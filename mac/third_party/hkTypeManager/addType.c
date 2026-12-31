// hkTypeManager::_addType(hkTypeManager::Type const&)  macOS 0x1008513f0

int * FUN_1008513f0(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  ulonglong uVar11;
  long *plVar12;
  
  uVar6 = 0;
  piVar10 = param_2;
  do {
    iVar1 = *piVar10;
    uVar6 = iVar1 * -0x61c8864f ^ (uVar6 << 1 | (uint)((int)uVar6 < 0));
    if (iVar1 == 9) {
      uVar6 = uVar6 ^ piVar10[4];
    }
    else if (iVar1 == 6) {
      uVar6 = uVar6 ^ (uint)piVar10;
    }
    piVar10 = *(int **)(piVar10 + 2);
  } while (piVar10 != (int *)0x0);
  plVar12 = (long *)(param_1 + 0x80);
  uVar11 = 0x7af1f32a;
  if (uVar6 != 0xffffffff) {
    uVar11 = (ulong)uVar6;
  }
  lVar9 = hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
          ::findKey((ulonglong)plVar12);
  iVar1 = *(int *)(param_1 + 0x8c);
  if ((int)lVar9 <= iVar1) {
    lVar3 = *plVar12;
    iVar2 = *param_2;
    if (iVar2 == 9) {
      do {
        piVar10 = *(int **)(lVar3 + 8 + (long)(int)lVar9 * 0x10);
        if (((*piVar10 == 9) && (*(long *)(param_2 + 2) == *(long *)(piVar10 + 2))) &&
           (param_2[4] == piVar10[4])) {
          return piVar10;
        }
        iVar2 = (int)lVar9 + 1;
        while( true ) {
          do {
            iVar7 = iVar2;
            iVar2 = 0;
          } while (iVar1 < iVar7);
          lVar9 = (long)iVar7;
          uVar4 = *(ulonglong *)(lVar3 + lVar9 * 0x10);
          if (uVar4 == 0xffffffffffffffff) break;
          if (uVar4 == uVar11) goto LAB_1008514f5;
          iVar2 = iVar7 + 1;
        }
        lVar9 = (long)(iVar1 + 1);
LAB_1008514f5:
      } while ((int)lVar9 <= iVar1);
    }
    else if (iVar2 == 6) {
      do {
        piVar10 = *(int **)(lVar3 + 8 + (long)(int)lVar9 * 0x10);
        if (((*piVar10 == 6) && (*(long *)(param_2 + 2) == *(long *)(piVar10 + 2))) &&
           (*(long *)(param_2 + 4) == *(long *)(piVar10 + 4))) {
          return piVar10;
        }
        iVar2 = (int)lVar9 + 1;
        while( true ) {
          do {
            iVar7 = iVar2;
            iVar2 = 0;
          } while (iVar1 < iVar7);
          lVar9 = (long)iVar7;
          uVar4 = *(ulonglong *)(lVar3 + lVar9 * 0x10);
          if (uVar4 == 0xffffffffffffffff) break;
          if (uVar4 == uVar11) goto LAB_100851585;
          iVar2 = iVar7 + 1;
        }
        lVar9 = (long)(iVar1 + 1);
LAB_100851585:
      } while ((int)lVar9 <= iVar1);
    }
    else {
      do {
        piVar10 = *(int **)(lVar3 + 8 + (long)(int)lVar9 * 0x10);
        if ((iVar2 == *piVar10) && (*(long *)(param_2 + 2) == *(long *)(piVar10 + 2))) {
          return piVar10;
        }
        iVar7 = (int)lVar9 + 1;
        while( true ) {
          do {
            iVar8 = iVar7;
            iVar7 = 0;
          } while (iVar1 < iVar8);
          lVar9 = (long)iVar8;
          uVar4 = *(ulonglong *)(lVar3 + lVar9 * 0x10);
          if (uVar4 == 0xffffffffffffffff) break;
          if (uVar4 == uVar11) goto LAB_1008515f5;
          iVar7 = iVar8 + 1;
        }
        lVar9 = (long)(iVar1 + 1);
LAB_1008515f5:
      } while ((int)lVar9 <= iVar1);
    }
  }
  piVar10 = *(int **)(param_1 + 0x90);
  if (piVar10 == (int *)0x0) {
    piVar10 = *(int **)(param_1 + 0xd0);
    if (piVar10 < *(int **)(param_1 + 0xd8)) {
      *(long *)(param_1 + 0xf8) = *(long *)(param_1 + 0xf8) + -1;
      *(long *)(param_1 + 0xd0) = *(long *)(param_1 + 0x98) + (long)piVar10;
    }
    else {
      piVar10 = (int *)FUN_10080dd60(param_1 + 0x90);
    }
  }
  else {
    *(long *)(param_1 + 0xf8) = *(long *)(param_1 + 0xf8) + -1;
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)piVar10;
  }
  *(undefined8 *)(piVar10 + 4) = *(undefined8 *)(param_2 + 4);
  uVar5 = *(undefined8 *)param_2;
  *(undefined8 *)(piVar10 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)piVar10 = uVar5;
  hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
  ::insert((ulonglong)plVar12,uVar11);
  return piVar10;
}

