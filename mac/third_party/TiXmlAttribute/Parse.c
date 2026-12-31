// TiXmlAttribute::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  macOS 0x1008f0346

byte * FUN_1008f0346(long param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4)

{
  uint uVar1;
  byte *pbVar2;
  char *pcVar3;
  long lVar4;
  byte bVar5;
  byte local_31;
  
  pbVar2 = (byte *)FUN_1008f0528(param_2,param_4);
  if (pbVar2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if (*pbVar2 == 0) {
    return (byte *)0x0;
  }
  if (param_3 != (undefined8 *)0x0) {
    FUN_1008f062e(param_3,pbVar2,param_4);
    *(undefined8 *)(param_1 + 8) = *param_3;
  }
  pcVar3 = (char *)FUN_1008f07f2(pbVar2,param_1 + 0x20);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    pbVar2 = (byte *)FUN_1008f0528(pcVar3,param_4);
    if ((pbVar2 == (byte *)0x0) || (*pbVar2 != 0x3d)) {
      lVar4 = *(long *)(param_1 + 0x18);
      if (lVar4 == 0) {
        return (byte *)0x0;
      }
      goto LAB_1008f0415;
    }
    pbVar2 = (byte *)FUN_1008f0528(pbVar2 + 1,param_4);
    if (pbVar2 != (byte *)0x0) {
      bVar5 = *pbVar2;
      if (bVar5 == 0x27) {
        pcVar3 = "\'";
LAB_1008f0452:
        pbVar2 = (byte *)FUN_1008f0970(pbVar2 + 1,param_1 + 0x28,0,pcVar3,param_4);
        return pbVar2;
      }
      if (bVar5 == 0x22) {
        pcVar3 = "\"";
        goto LAB_1008f0452;
      }
      if (bVar5 != 0) {
        FUN_100a66d16(param_1 + 0x28,"",0);
        bVar5 = *pbVar2;
        do {
          if (bVar5 == 0) {
            return pbVar2;
          }
          if ((char)bVar5 < '\0') {
            uVar1 = ___maskrune((uint)bVar5,0x4000);
          }
          else {
            uVar1 = *(uint *)(PTR___DefaultRuneLocale_100c10000 + (ulong)bVar5 * 4 + 0x3c) & 0x4000;
          }
          if (uVar1 != 0) {
            return pbVar2;
          }
          if (bVar5 == 10) {
            return pbVar2;
          }
          if (bVar5 == 0xd) {
            return pbVar2;
          }
          bVar5 = *pbVar2;
          if ((char)bVar5 < '/') {
            if ((bVar5 == 0x22) || (bVar5 == 0x27)) break;
          }
          else {
            if (bVar5 == 0x2f) {
              return pbVar2;
            }
            if (bVar5 == 0x3e) {
              return pbVar2;
            }
          }
          local_31 = bVar5;
          FUN_100a66dc0(param_1 + 0x28,&local_31,1);
          bVar5 = pbVar2[1];
          pbVar2 = pbVar2 + 1;
        } while( true );
      }
    }
  }
  lVar4 = *(long *)(param_1 + 0x18);
  if (lVar4 == 0) {
    return (byte *)0x0;
  }
LAB_1008f0415:
  FUN_1008f08c2(lVar4,6,pbVar2,param_3,param_4);
  return (byte *)0x0;
}

