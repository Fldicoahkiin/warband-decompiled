// TiXmlDeclaration::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  macOS 0x1008f1fa6

byte * FUN_1008f1fa6(long *param_1,undefined8 param_2,long *param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  size_t sVar7;
  long *plVar8;
  byte *pbVar9;
  undefined **local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  pcVar4 = (char *)FUN_1008f0528(param_2,param_4);
  if (param_1 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = 0;
    plVar8 = param_1;
    do {
      lVar5 = (**(code **)(*plVar8 + 0x20))(plVar8);
      if (lVar5 != 0) {
        lVar6 = (**(code **)(*plVar8 + 0x20))(plVar8);
        break;
      }
      plVar8 = (long *)plVar8[3];
    } while (plVar8 != (long *)0x0);
  }
  if (((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) ||
     (cVar2 = FUN_1008f0c1e(pcVar4,"<?xml",1), cVar2 == '\0')) {
    if (lVar6 != 0) {
      FUN_1008f08c2(lVar6,0xb,0,0,param_4);
    }
  }
  else {
    if (param_3 != (long *)0x0) {
      FUN_1008f062e(param_3,pcVar4,param_4);
      param_1[1] = *param_3;
    }
    pbVar9 = (byte *)(pcVar4 + 5);
    FUN_100a66d16(param_1 + 10,"",0);
    FUN_100a66d16(param_1 + 0xb,"",0);
    FUN_100a66d16(param_1 + 0xc,"",0);
    do {
      if (*pbVar9 == 0) {
        return (byte *)0x0;
      }
      if (*pbVar9 == 0x3e) {
        return pbVar9 + 1;
      }
      pbVar9 = (byte *)FUN_1008f0528(pbVar9,param_4);
      cVar2 = FUN_1008f0c1e(pbVar9,"version",1);
      if (cVar2 == '\0') {
        cVar2 = FUN_1008f0c1e(pbVar9,"encoding",1);
        if (cVar2 != '\0') {
          local_68 = 0xffffffffffffffff;
          local_60 = 0;
          local_70 = &PTR_FUN_100dcfa60;
          local_50 = &DAT_103886bc8;
          puStack_48 = &DAT_103886bc8;
          local_58 = 0;
          local_38 = 0;
          local_40 = 0;
          pbVar9 = (byte *)FUN_1008f0346(&local_70,pbVar9,param_3,param_4);
          pcVar4 = (char *)(puStack_48 + 2);
          sVar7 = _strlen(pcVar4);
          FUN_100a66d16(param_1 + 0xb,pcVar4,sVar7);
          goto LAB_1008f2300;
        }
        cVar2 = FUN_1008f0c1e(pbVar9,"standalone",1);
        if (cVar2 != '\0') {
          local_68 = 0xffffffffffffffff;
          local_60 = 0;
          local_70 = &PTR_FUN_100dcfa60;
          local_50 = &DAT_103886bc8;
          puStack_48 = &DAT_103886bc8;
          local_58 = 0;
          local_38 = 0;
          local_40 = 0;
          pbVar9 = (byte *)FUN_1008f0346(&local_70,pbVar9,param_3,param_4);
          pcVar4 = (char *)(puStack_48 + 2);
          sVar7 = _strlen(pcVar4);
          FUN_100a66d16(param_1 + 0xc,pcVar4,sVar7);
          goto LAB_1008f2300;
        }
        if (pbVar9 == (byte *)0x0) {
          return (byte *)0x0;
        }
        while( true ) {
          bVar1 = *pbVar9;
          if (((ulong)bVar1 == 0) || (bVar1 == 0x3e)) break;
          if ((char)bVar1 < '\0') {
            uVar3 = ___maskrune((uint)bVar1,0x4000);
          }
          else {
            uVar3 = *(uint *)(PTR___DefaultRuneLocale_100c10000 + (ulong)bVar1 * 4 + 0x3c) & 0x4000;
          }
          if (((uVar3 != 0) || (bVar1 == 10)) || (bVar1 == 0xd)) break;
          pbVar9 = pbVar9 + 1;
        }
      }
      else {
        local_68 = 0xffffffffffffffff;
        local_60 = 0;
        local_70 = &PTR_FUN_100dcfa60;
        local_50 = &DAT_103886bc8;
        puStack_48 = &DAT_103886bc8;
        local_58 = 0;
        local_38 = 0;
        local_40 = 0;
        pbVar9 = (byte *)FUN_1008f0346(&local_70,pbVar9,param_3,param_4);
        pcVar4 = (char *)(puStack_48 + 2);
        sVar7 = _strlen(pcVar4);
        FUN_100a66d16(param_1 + 10,pcVar4,sVar7);
LAB_1008f2300:
        local_70 = &PTR_FUN_100dcfa60;
        if ((puStack_48 != &DAT_103886bc8) && (puStack_48 != (undefined8 *)0x0)) {
          operator_delete__(puStack_48);
        }
        if ((local_50 != &DAT_103886bc8) && (local_50 != (undefined8 *)0x0)) {
          operator_delete__(local_50);
        }
      }
    } while (pbVar9 != (byte *)0x0);
  }
  return (byte *)0x0;
}

