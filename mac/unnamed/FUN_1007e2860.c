// FUN_1007e2860  macOS 0x1007e2860

void FUN_1007e2860(long param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    if (1 < iVar1) {
      hkAlgorithm::quickSortRecursive<hkpEntity*,bool(*)(hkpEntity_const*,hkpEntity_const*)>
                (*(hkpEntity ***)(param_1 + 0x48),0,iVar1 + -1,FUN_1007e2850);
      iVar1 = *(int *)(param_1 + 0x50);
    }
    lVar2 = 0;
    if (0 < iVar1) {
      do {
        (**(code **)(*(long *)(param_1 + -0x20) + 0x28))
                  (param_1 + -0x20,*(undefined8 *)(*(long *)(param_1 + 0x48) + lVar2 * 8));
        lVar2 = lVar2 + 1;
        iVar1 = *(int *)(param_1 + 0x50);
      } while ((int)lVar2 < iVar1);
    }
    FUN_1007f8e30(*(undefined8 *)(param_1 + 0x48),iVar1,8);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}

