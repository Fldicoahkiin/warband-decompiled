// TiXmlBase::ReadText(char const*, TiXmlString*, bool, char const*, bool, TiXmlEncoding)  Linux 0x10ebc30

/* TiXmlBase::ReadText(char const*, TiXmlString*, bool, char const*, bool, TiXmlEncoding) */

byte * TiXmlBase::ReadText(byte *param_1,TiXmlString *param_2,char param_3,char *param_4,
                          undefined1 param_5,int param_6)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  byte bVar6;
  ulong uVar7;
  long in_FS_OFFSET;
  char local_62;
  byte local_61;
  uint local_60;
  uint local_5c;
  byte local_58 [16];
  byte local_48 [8];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  TiXmlString::assign(param_2,"",0);
  if ((param_3 == '\0') || (condenseWhiteSpace == '\0')) {
    if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
      do {
        cVar2 = StringEqual(param_1,param_4,param_5,param_6);
        if (cVar2 != '\0') goto LAB_010ebd21;
        local_58[0] = 0;
        local_58[1] = 0;
        local_58[2] = 0;
        local_58[3] = 0;
        if (param_6 == 1) {
          local_60 = *(uint *)(utf8ByteTable + (ulong)*param_1 * 4);
          uVar7 = (ulong)(int)local_60;
          if (4 < local_60) goto LAB_010ebf75;
          if (local_60 == 1) goto LAB_010ebcd9;
          if (local_60 == 0) {
            TiXmlString::append(param_2,(char *)local_58,0);
            break;
          }
          bVar6 = *param_1;
          lVar5 = 0;
          if (bVar6 != 0) {
            do {
              local_58[lVar5] = bVar6;
              lVar5 = lVar5 + 1;
              bVar6 = param_1[lVar5];
              if (bVar6 == 0) break;
            } while ((int)lVar5 < (int)local_60);
          }
          param_1 = param_1 + uVar7;
        }
        else {
          local_60 = 1;
LAB_010ebcd9:
          bVar6 = *param_1;
          if (bVar6 == 0x26) {
            param_1 = (byte *)GetEntity(param_1,local_58,&local_60,param_6);
            uVar7 = (ulong)(int)local_60;
          }
          else {
            uVar7 = (ulong)(int)local_60;
            param_1 = param_1 + 1;
            local_58[0] = bVar6;
          }
        }
        TiXmlString::append(param_2,(char *)local_58,uVar7);
        if ((param_1 == (byte *)0x0) || (*param_1 == 0)) break;
      } while( true );
    }
  }
  else {
    param_1 = (byte *)SkipWhiteSpace(param_1,param_6);
    if (param_1 != (byte *)0x0) {
      bVar1 = false;
      bVar6 = *param_1;
      while (bVar6 != 0) {
        cVar2 = StringEqual(param_1,param_4,param_5,param_6);
        if (cVar2 != '\0') goto LAB_010ebd21;
        bVar6 = *param_1;
        if ((bVar6 == 0xd) || ((bVar6 == 10 || (iVar3 = isspace((uint)bVar6), iVar3 != 0)))) {
          param_1 = param_1 + 1;
          bVar1 = true;
        }
        else {
          if (bVar1) {
            local_62 = ' ';
            TiXmlString::append(param_2,&local_62,1);
          }
          local_48[0] = 0;
          local_48[1] = 0;
          local_48[2] = 0;
          local_48[3] = 0;
          if (param_6 == 1) {
            local_5c = *(uint *)(utf8ByteTable + (ulong)*param_1 * 4);
            if (4 < local_5c) {
LAB_010ebf75:
                    /* WARNING: Subroutine does not return */
              __assert_fail("*length >= 0 && *length < 5",
                            "/home/taleworlds/Develop/MBExp/Program/src/../../rgl/../tinyxml/tinyxml.h"
                            ,0x14d,
                            "static const char* TiXmlBase::GetChar(const char*, char*, int*, TiXmlEncoding)"
                           );
            }
            if (local_5c == 1) goto LAB_010ebe68;
            if (local_5c == 0) {
              uVar7 = 0;
              param_1 = (byte *)0x0;
            }
            else {
              bVar6 = *param_1;
              lVar5 = 0;
              if (bVar6 != 0) {
                do {
                  local_48[lVar5] = bVar6;
                  lVar5 = lVar5 + 1;
                  bVar6 = param_1[lVar5];
                  if (bVar6 == 0) break;
                } while ((int)lVar5 < (int)local_5c);
              }
              uVar7 = (ulong)(int)local_5c;
              param_1 = param_1 + uVar7;
            }
LAB_010ebf2b:
            TiXmlString::append(param_2,(char *)local_48,uVar7);
          }
          else {
            local_5c = 1;
LAB_010ebe68:
            bVar6 = *param_1;
            if (bVar6 == 0x26) {
              param_1 = (byte *)GetEntity(param_1,local_48,&local_5c,param_6);
              uVar7 = (ulong)(int)local_5c;
              if (local_5c != 1) goto LAB_010ebf2b;
            }
            else {
              param_1 = param_1 + 1;
              local_48[0] = bVar6;
            }
            local_61 = local_48[0];
            TiXmlString::append(param_2,(char *)&local_61,1);
          }
          bVar1 = false;
        }
        if (param_1 == (byte *)0x0) break;
        bVar6 = *param_1;
      }
    }
  }
LAB_010ebc90:
  param_1 = (byte *)0x0;
LAB_010ebc92:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
LAB_010ebd21:
  if (*param_1 != 0) {
    sVar4 = strlen(param_4);
    param_1 = param_1 + sVar4;
    if ((param_1 != (byte *)0x0) && (*param_1 != 0)) goto LAB_010ebc92;
  }
  goto LAB_010ebc90;
}

