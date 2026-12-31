// hkTypeManager::addClass(char const*)  macOS 0x100851b00

int * FUN_100851b00(long param_1,ulong param_2)

{
  Dummy *pDVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  ulonglong uVar9;
  
  pDVar1 = (Dummy *)(param_1 + 0x68);
  piVar5 = (int *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                            ((ulong)pDVar1,param_2);
  if (piVar5 == (int *)0x0) {
    piVar5 = *(int **)(param_1 + 0x90);
    if (piVar5 == (int *)0x0) {
      piVar5 = *(int **)(param_1 + 0xd0);
      if (piVar5 < *(int **)(param_1 + 0xd8)) {
        *(long *)(param_1 + 0xf8) = *(long *)(param_1 + 0xf8) + -1;
        *(long *)(param_1 + 0xd0) = *(long *)(param_1 + 0x98) + (long)piVar5;
      }
      else {
        piVar5 = (int *)FUN_10080dd60(param_1 + 0x90);
      }
    }
    else {
      *(long *)(param_1 + 0xf8) = *(long *)(param_1 + 0xf8) + -1;
      *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)piVar5;
    }
    *piVar5 = 6;
    piVar5[2] = 0;
    piVar5[3] = 0;
    uVar6 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey((ulong)pDVar1);
    cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar1);
    if (cVar3 == '\0') {
      uVar7 = FUN_10080c3f0(param_2,&DAT_103b87f60);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert((ulong)pDVar1,uVar7);
    }
    else {
      uVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey(pDVar1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue(pDVar1,uVar6);
    }
    *(ulong *)(piVar5 + 4) = uVar7;
    uVar4 = 0;
    piVar8 = piVar5;
    do {
      iVar2 = *piVar8;
      uVar4 = iVar2 * -0x61c8864f ^ (uVar4 << 1 | (uint)((int)uVar4 < 0));
      if (iVar2 == 9) {
        uVar4 = uVar4 ^ piVar8[4];
      }
      else if (iVar2 == 6) {
        uVar4 = uVar4 ^ (uint)piVar8;
      }
      piVar8 = *(int **)(piVar8 + 2);
    } while (piVar8 != (int *)0x0);
    uVar9 = 0x7af1f32a;
    if (uVar4 != 0xffffffff) {
      uVar9 = (ulong)uVar4;
    }
    hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
    ::insert(param_1 + 0x80,uVar9);
  }
  return piVar5;
}

