// TiXmlBase::ReadText(char const*, TiXmlString*, bool, char const*, bool, TiXmlEncoding)  macOS 0x1008f0970

byte * FUN_1008f0970(byte *param_1,undefined8 param_2,char param_3,char *param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  byte bVar7;
  long lVar8;
  uint *puVar9;
  bool bVar10;
  byte local_39;
  undefined4 local_38;
  uint local_34;
  
  FUN_100a66d16(param_2,"",0);
  if (param_3 == '\0') {
    if (param_1 != (byte *)0x0) {
      do {
        if (*param_1 == 0) {
          return (byte *)0x0;
        }
        cVar2 = FUN_1008f0c1e(param_1,param_4,0);
        if (cVar2 != '\0') goto LAB_1008f0bec;
        local_34 = 0;
        if (param_5 == 1) {
          local_38 = *(int *)(&DAT_100b4da70 + (ulong)*param_1 * 4);
          lVar5 = (long)local_38;
          if (lVar5 == 0) {
            iVar4 = 0;
            param_1 = (byte *)0x0;
          }
          else {
            if (local_38 == 1) goto LAB_1008f0b9e;
            bVar7 = *param_1;
            if (bVar7 != 0) {
              lVar8 = 1;
              do {
                *(byte *)((long)&local_38 + lVar8 + 3) = bVar7;
                bVar7 = param_1[lVar8];
                if (bVar7 == 0) break;
                bVar10 = lVar8 < lVar5;
                lVar8 = lVar8 + 1;
              } while (bVar10);
            }
            param_1 = param_1 + lVar5;
            iVar4 = local_38;
          }
        }
        else {
          local_38 = 1;
LAB_1008f0b9e:
          if (*param_1 == 0x26) {
            param_1 = (byte *)FUN_1008f0d1e(param_1,&local_34,&local_38,param_5);
            iVar4 = local_38;
          }
          else {
            local_34 = (uint)*param_1;
            param_1 = param_1 + 1;
            iVar4 = 1;
          }
        }
        FUN_100a66dc0(param_2,&local_34,(long)iVar4);
      } while (param_1 != (byte *)0x0);
    }
  }
  else {
    param_1 = (byte *)FUN_1008f0528(param_1,param_5);
    if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
      bVar10 = false;
      do {
        cVar2 = FUN_1008f0c1e(param_1,param_4,0);
        if (cVar2 != '\0') {
LAB_1008f0bec:
          if (*param_1 == 0) {
            return (byte *)0x0;
          }
          sVar6 = _strlen(param_4);
          param_1 = param_1 + sVar6;
          if (param_1 == (byte *)0x0) {
            return (byte *)0x0;
          }
          if (*param_1 == 0) {
            return (byte *)0x0;
          }
          return param_1;
        }
        bVar7 = *param_1;
        if (((ulong)bVar7 == 10) || (bVar7 == 0xd)) {
LAB_1008f0a1e:
          param_1 = param_1 + 1;
          bVar10 = true;
        }
        else {
          if ((char)bVar7 < '\0') {
            uVar3 = ___maskrune((uint)bVar7,0x4000);
          }
          else {
            uVar3 = *(uint *)(PTR___DefaultRuneLocale_100c10000 + (ulong)bVar7 * 4 + 0x3c) & 0x4000;
          }
          if (((uVar3 != 0) || (bVar7 == 10)) || (bVar7 == 0xd)) goto LAB_1008f0a1e;
          if (bVar10) {
            local_38 = CONCAT31(local_38._1_3_,0x20);
            FUN_100a66dc0(param_2,&local_38,1);
            bVar10 = false;
          }
          local_34 = 0;
          if (param_5 == 1) {
            local_38 = *(int *)(&DAT_100b4da70 + (ulong)*param_1 * 4);
            lVar5 = (long)local_38;
            if (lVar5 != 0) {
              if (local_38 == 1) goto LAB_1008f0ab2;
              bVar7 = *param_1;
              if (bVar7 != 0) {
                lVar8 = 1;
                do {
                  *(byte *)((long)&local_38 + lVar8 + 3) = bVar7;
                  bVar7 = param_1[lVar8];
                  if (bVar7 == 0) break;
                  bVar1 = lVar8 < lVar5;
                  lVar8 = lVar8 + 1;
                } while (bVar1);
              }
              param_1 = param_1 + lVar5;
              goto LAB_1008f0ad3;
            }
            param_1 = (byte *)0x0;
            iVar4 = 0;
LAB_1008f0afa:
            lVar5 = (long)iVar4;
            puVar9 = &local_34;
          }
          else {
            local_38 = 1;
LAB_1008f0ab2:
            bVar7 = *param_1;
            if (bVar7 == 0x26) {
              param_1 = (byte *)FUN_1008f0d1e(param_1,&local_34,&local_38,param_5);
LAB_1008f0ad3:
              iVar4 = local_38;
              if (local_38 != 1) goto LAB_1008f0afa;
              bVar7 = (byte)local_34;
            }
            else {
              local_34 = (uint)bVar7;
              param_1 = param_1 + 1;
            }
            lVar5 = 1;
            puVar9 = (uint *)&local_39;
            local_39 = bVar7;
          }
          FUN_100a66dc0(param_2,puVar9,lVar5);
          if (param_1 == (byte *)0x0) {
            return (byte *)0x0;
          }
        }
      } while (*param_1 != 0);
    }
  }
  return (byte *)0x0;
}

