// TiXmlBase::GetEntity(char const*, char*, int*, TiXmlEncoding)  macOS 0x1008f0d1e

byte * FUN_1008f0d1e(byte *param_1,byte *param_2,int *param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  long lVar4;
  char cVar5;
  ulong uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  
  *param_3 = 0;
  if (param_1[1] == 0x23) {
    if (param_1[2] == 0x78) {
      if ((param_1[3] != 0) && (pcVar3 = _strchr((char *)(param_1 + 3),0x3b), pcVar3 != (char *)0x0)
         ) {
        uVar7 = 0;
        if (*pcVar3 == '\0') {
          return (byte *)0x0;
        }
        lVar10 = (long)pcVar3 - (long)param_1;
        cVar5 = pcVar3[-1];
        if (cVar5 != 'x') {
          pcVar3 = pcVar3 + -2;
          iVar1 = 1;
          uVar7 = 0;
          do {
            iVar9 = -0x30;
            if (((9 < (byte)(cVar5 - 0x30U)) && (iVar9 = -0x57, 5 < (byte)(cVar5 + 0x9fU))) &&
               (iVar9 = -0x37, 5 < (byte)(cVar5 + 0xbfU))) goto LAB_1008f0ef1;
            uVar7 = uVar7 + (cVar5 + iVar9) * iVar1;
            iVar1 = iVar1 << 4;
            cVar5 = *pcVar3;
            pcVar3 = pcVar3 + -1;
          } while (cVar5 != 'x');
        }
LAB_1008f0ed4:
        if (param_4 == 1) {
          if (uVar7 < 0x80) {
            *param_3 = 1;
            lVar4 = 1;
          }
          else {
            if (uVar7 < 0x800) {
              *param_3 = 2;
            }
            else {
              if (uVar7 < 0x10000) {
                *param_3 = 3;
              }
              else {
                if (0x1fffff < uVar7) {
                  *param_3 = 0;
                  goto LAB_1008f0f6e;
                }
                *param_3 = 4;
                param_2[3] = (byte)uVar7 & 0x3f | 0x80;
                uVar7 = uVar7 >> 6;
              }
              param_2[2] = (byte)uVar7 & 0x3f | 0x80;
              uVar7 = uVar7 >> 6;
            }
            param_2[1] = (byte)uVar7 & 0x3f | 0x80;
            uVar7 = uVar7 >> 6;
            lVar4 = (long)*param_3;
          }
          *param_2 = (byte)uVar7 | (byte)*(undefined4 *)(&DAT_100b4de70 + lVar4 * 4);
        }
        else {
          *param_2 = (byte)uVar7;
          *param_3 = 1;
        }
LAB_1008f0f6e:
        return param_1 + lVar10 + 1;
      }
    }
    else {
      if (param_1[2] == 0) goto LAB_1008f0d5e;
      pcVar3 = _strchr((char *)(param_1 + 2),0x3b);
      if (pcVar3 != (char *)0x0) {
        uVar7 = 0;
        if (*pcVar3 == '\0') {
          return (byte *)0x0;
        }
        lVar10 = (long)pcVar3 - (long)param_1;
        cVar5 = pcVar3[-1];
        if (cVar5 != '#') {
          pcVar3 = pcVar3 + -2;
          iVar1 = 1;
          uVar7 = 0;
          do {
            if (9 < (byte)(cVar5 - 0x30U)) goto LAB_1008f0ef1;
            uVar7 = uVar7 + (cVar5 + -0x30) * iVar1;
            iVar1 = iVar1 * 10;
            cVar5 = *pcVar3;
            pcVar3 = pcVar3 + -1;
          } while (cVar5 != '#');
        }
        goto LAB_1008f0ed4;
      }
    }
LAB_1008f0ef1:
    pbVar8 = (byte *)0x0;
  }
  else {
LAB_1008f0d5e:
    pbVar8 = param_1 + 1;
    pbVar12 = &DAT_100dcfa0c;
    uVar11 = 0xffffffffffffffff;
    do {
      pcVar3 = *(char **)(pbVar12 + -0xc);
      uVar6 = (ulong)*(uint *)(pbVar12 + -4);
      iVar1 = _strncmp(pcVar3,(char *)param_1,uVar6);
      if (iVar1 == 0) {
        sVar2 = _strlen(pcVar3);
        if (sVar2 != uVar6) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("GetEntity","/Users/admin/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x209,
                        "strlen( entity[i].str ) == entity[i].strLength");
        }
        *param_2 = *pbVar12;
        *param_3 = 1;
        return param_1 + uVar6;
      }
      pbVar12 = pbVar12 + 0x10;
      uVar11 = uVar11 + 1;
    } while (uVar11 < 4);
    *param_2 = *param_1;
  }
  return pbVar8;
}

