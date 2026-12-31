// FUN_100812c00  macOS 0x100812c00

void FUN_100812c00(ulonglong param_1,hkMemoryAllocator *param_2)

{
  int *piVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  int iVar9;
  
  uVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault((ulonglong)param_2,param_1);
  while( true ) {
    if ((uVar5 & 1) != 0) {
      return;
    }
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
              (param_2,0x103b87f60,param_1);
    lVar6 = FUN_10080e550(&DAT_103b8a260,"hasVtable");
    uVar2 = *(ushort *)(lVar6 + 0x1e);
    lVar6 = FUN_10080e280(param_1);
    uVar7 = param_1;
    while (pcVar3 = (char *)(uVar7 + uVar2), lVar6 != 0) {
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      uVar7 = FUN_10080e280(uVar7);
      lVar6 = FUN_10080e280(uVar7);
    }
    if (*pcVar3 != '\0') {
      lVar6 = FUN_10080e550(&DAT_103b8a260,"numImplementedInterfaces");
      piVar1 = (int *)(uVar7 + *(ushort *)(lVar6 + 0x1e));
      *piVar1 = *piVar1 + 1;
    }
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    iVar4 = FUN_10080e530(param_1);
    iVar9 = 0;
    if (0 < iVar4) {
      do {
        lVar6 = FUN_10080e540(param_1,iVar9);
        if (*(long *)(lVar6 + 8) != 0) {
          uVar8 = FUN_1007fcca0(lVar6);
          FUN_100812c00(uVar8,param_2);
        }
        iVar9 = iVar9 + 1;
        iVar4 = FUN_10080e530(param_1);
      } while (iVar9 < iVar4);
    }
    lVar6 = FUN_10080e280(param_1);
    if (lVar6 == 0) break;
    param_1 = FUN_10080e280(param_1);
    uVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault((ulonglong)param_2,param_1);
  }
  return;
}

