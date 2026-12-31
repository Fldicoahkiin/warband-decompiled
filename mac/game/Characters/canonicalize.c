// hkXmlParser::Characters::canonicalize(char const*)  macOS 0x1008637b0

bool FUN_1008637b0(long param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong *puVar10;
  bool bVar11;
  byte *local_28;
  int local_20;
  uint local_1c;
  
  local_28 = (byte *)0x0;
  local_20 = 0;
  local_1c = 0x80000000;
  puVar10 = (ulong *)(param_1 + 0x10);
  iVar3 = FUN_100816ca0(puVar10);
  iVar6 = iVar3 + 1;
  pbVar4 = (byte *)0x0;
  if (-1 < iVar3) {
    iVar3 = 0;
    if (-1 < iVar6) {
      iVar3 = iVar6;
    }
    FUN_1007fb270(&DAT_103b87f50,&local_28,iVar3,1);
    pbVar4 = local_28;
  }
  pbVar9 = (byte *)(*puVar10 & 0xfffffffffffffffe);
  bVar11 = true;
  pbVar8 = pbVar4;
  do {
    bVar5 = *pbVar9;
    if (param_2 == (byte *)0x0) {
      if (bVar11) {
        bVar11 = true;
        while( true ) {
          if (bVar5 == 0) goto LAB_10086395a;
          pbVar9 = pbVar9 + 1;
          if ((0x20 < bVar5) || ((0x100002600U >> ((ulong)bVar5 & 0x3f) & 1) == 0)) break;
          bVar5 = *pbVar9;
        }
      }
      else {
        if (bVar5 == 0) goto LAB_10086395a;
        pbVar9 = pbVar9 + 1;
        if ((bVar5 < 0x21) && ((0x100002600U >> ((ulong)bVar5 & 0x3f) & 1) != 0)) {
          bVar2 = 0x20;
          bVar11 = true;
          goto LAB_100863830;
        }
      }
LAB_100863950:
      bVar2 = bVar5;
      bVar11 = false;
    }
    else {
      if (bVar11) {
        bVar11 = true;
        while (bVar5 != 0) {
          pbVar9 = pbVar9 + 1;
          pbVar7 = param_2;
          if ((0x20 < bVar5) || ((0x100002600U >> ((ulong)bVar5 & 0x3f) & 1) == 0)) {
            do {
              bVar2 = *pbVar7;
              if (bVar2 == 0) goto LAB_100863950;
              pbVar7 = pbVar7 + 1;
            } while (bVar2 != bVar5);
          }
          bVar5 = *pbVar9;
        }
LAB_10086395a:
        if ((pbVar8 == pbVar4) || (!bVar11)) {
          *pbVar8 = 0;
        }
        else {
          pbVar8[-1] = 0;
        }
        bVar11 = (int)pbVar8 - (int)pbVar4 == -1;
        if (!bVar11) {
          local_20 = iVar6;
          FUN_100816c60(puVar10,local_28);
        }
        local_20 = 0;
        if (-1 < (int)local_1c) {
          (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_28,local_1c & 0x3fffffff);
        }
        return bVar11;
      }
      if (bVar5 == 0) goto LAB_10086395a;
      pbVar9 = pbVar9 + 1;
      bVar11 = true;
      bVar2 = 0x20;
      pbVar7 = param_2;
      if ((0x20 < bVar5) || ((0x100002600U >> ((ulong)bVar5 & 0x3f) & 1) == 0)) {
        do {
          bVar1 = *pbVar7;
          if (bVar1 == 0) goto LAB_100863950;
          pbVar7 = pbVar7 + 1;
        } while (bVar1 != bVar5);
      }
    }
LAB_100863830:
    *pbVar8 = bVar2;
    pbVar8 = pbVar8 + 1;
  } while( true );
}

