// FUN_1005049a0  macOS 0x1005049a0

void FUN_1005049a0(long *param_1,ulonglong param_2,ulonglong param_3,long param_4)

{
  hkMemoryAllocator *phVar1;
  long *plVar2;
  ulonglong *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  int local_48;
  
  phVar1 = (hkMemoryAllocator *)(param_1 + 5);
  iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault((ulonglong)phVar1,param_2);
  local_48 = -1;
  if (param_3 != 0) {
    local_48 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
               ::getWithDefault((ulonglong)phVar1,param_3);
  }
  plVar2 = param_1 + 3;
  if (iVar4 != -1) {
    lVar9 = param_1[3];
    if (local_48 == -1) {
      iVar10 = iVar4;
      do {
        **(ulonglong **)(lVar9 + (long)iVar10 * 0x10) = param_3;
        lVar9 = *plVar2;
        iVar10 = *(int *)(lVar9 + 8 + (long)iVar10 * 0x10);
      } while (iVar10 != -1);
    }
    else {
      iVar10 = iVar4;
      do {
        puVar3 = *(ulonglong **)(lVar9 + (long)iVar10 * 0x10);
        *puVar3 = param_3;
        uVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::getWithDefault((ulonglong)phVar1,param_3);
        uVar11 = *(uint *)(param_1 + 7);
        if ((long)(int)uVar11 == -1) {
          uVar11 = *(uint *)(param_1 + 4);
          uVar6 = uVar11;
          if (uVar11 == (*(uint *)((long)param_1 + 0x24) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,plVar2,0x10);
            uVar6 = *(uint *)(param_1 + 4);
          }
          *(uint *)(param_1 + 4) = uVar6 + 1;
          lVar9 = param_1[3];
        }
        else {
          lVar9 = param_1[3];
          *(undefined4 *)(param_1 + 7) = *(undefined4 *)(lVar9 + 8 + (long)(int)uVar11 * 0x10);
        }
        *(ulonglong **)(lVar9 + (long)(int)uVar11 * 0x10) = puVar3;
        *(undefined4 *)(lVar9 + 8 + (long)(int)uVar11 * 0x10) = uVar5;
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  (phVar1,0x103b87f60,param_3);
        lVar9 = *plVar2;
        iVar10 = *(int *)(lVar9 + 8 + (long)iVar10 * 0x10);
      } while (iVar10 != -1);
    }
  }
  if ((local_48 == -1) && (param_3 != 0)) {
    if (iVar4 != -1) {
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::findKey
                ((ulonglong)phVar1);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::remove
                ((Dummy *)phVar1);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                (phVar1,0x103b87f60,param_3);
    }
  }
  else {
    iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            findKey((ulonglong)phVar1);
    iVar4 = *(int *)(param_1[5] + 8 + (long)iVar4 * 0x10);
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::remove
              ((Dummy *)phVar1);
    if (iVar4 != -1) {
      iVar10 = iVar4;
      do {
        lVar9 = (long)iVar10;
        iVar10 = *(int *)(*plVar2 + 8 + lVar9 * 0x10);
      } while (iVar10 != -1);
      *(int *)(*plVar2 + 8 + lVar9 * 0x10) = (int)param_1[7];
      *(int *)(param_1 + 7) = iVar4;
    }
  }
  lVar9 = param_1[2];
  lVar7 = 8;
  if (0 < *(int *)(lVar9 + 0x80)) {
    iVar4 = 0;
    do {
      if (*(ulonglong *)(*(long *)(lVar9 + 0x78) + lVar7) == param_2) {
        *(ulonglong *)(*(long *)(lVar9 + 0x78) + lVar7) = param_3;
        lVar9 = param_1[2];
      }
      lVar7 = lVar7 + 0x10;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(lVar9 + 0x80));
  }
  (**(code **)(*param_1 + 0x50))(param_1,param_2);
  if (param_4 == 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x48);
  uVar8 = FUN_10080e230();
                    /* WARNING: Could not recover jumptable at 0x000100504c80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_3,uVar8);
  return;
}

