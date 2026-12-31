// TiXmlBase::SkipWhiteSpace(char const*, TiXmlEncoding)  macOS 0x1008f0528

byte * FUN_1008f0528(byte *param_1,int param_2)

{
  byte *pbVar1;
  undefined *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte bVar5;
  
  puVar2 = PTR___DefaultRuneLocale_100c10000;
  if ((param_1 == (byte *)0x0) || (bVar5 = *param_1, bVar5 == 0)) {
    param_1 = (byte *)0x0;
  }
  else {
    if (param_2 == 1) {
      do {
        if (bVar5 == 0xef) {
          if (param_1[1] != 0xbf) {
            if ((param_1[1] == 0xbb) && (param_1[2] == 0xbf)) goto LAB_1008f05d0;
LAB_1008f05d6:
            uVar3 = ___maskrune((uint)bVar5,0x4000);
            goto LAB_1008f05e3;
          }
          if ((param_1[2] != 0xbf) && (param_1[2] != 0xbe)) goto LAB_1008f05d6;
LAB_1008f05d0:
          param_1 = param_1 + 3;
        }
        else {
          if (bVar5 == 0) {
            return param_1;
          }
          if ((char)bVar5 < '\0') goto LAB_1008f05d6;
          uVar3 = *(uint *)(puVar2 + (ulong)bVar5 * 4 + 0x3c) & 0x4000;
LAB_1008f05e3:
          pbVar1 = param_1 + 1;
          pbVar4 = pbVar1;
          if (uVar3 == 0) {
            pbVar4 = param_1;
          }
          if (bVar5 == 10) {
            pbVar4 = pbVar1;
          }
          param_1 = pbVar4;
          if (bVar5 == 0xd) {
            param_1 = pbVar1;
          }
          if (((uVar3 == 0) && (bVar5 != 10)) && (bVar5 != 0xd)) {
            return param_1;
          }
        }
        bVar5 = *param_1;
      } while( true );
    }
    do {
      if ((char)bVar5 < '\0') {
        uVar3 = ___maskrune((uint)bVar5,0x4000);
      }
      else {
        uVar3 = *(uint *)(puVar2 + (ulong)bVar5 * 4 + 0x3c) & 0x4000;
      }
      if (((uVar3 == 0) && (bVar5 != 0xd)) && (bVar5 != 10)) {
        return param_1;
      }
      bVar5 = param_1[1];
      param_1 = param_1 + 1;
    } while (bVar5 != 0);
  }
  return param_1;
}

