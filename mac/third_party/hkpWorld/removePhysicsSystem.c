// hkpWorld::removePhysicsSystem(hkpPhysicsSystem const*)  macOS 0x1007bf8d0

void FUN_1007bf8d0(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 local_30 [8];
  long local_28;
  
  iVar1 = *(int *)(param_2 + 0x28);
  if (0 < iVar1) {
    lVar3 = 0;
    do {
      lVar2 = *(long *)(*(long *)(param_2 + 0x20) + lVar3 * 8);
      if ((lVar2 != 0) && (*(long *)(lVar2 + 0x10) != 0)) {
        FUN_1007beac0(param_1);
        iVar1 = *(int *)(param_2 + 0x28);
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < iVar1);
  }
  if (0 < *(int *)(param_2 + 0x38)) {
    lVar3 = 0;
    do {
      lVar2 = *(long *)(*(long *)(param_2 + 0x30) + lVar3 * 8);
      if (lVar2 != 0) {
        if (*(int *)(param_1 + 0xe8) == 0) {
          FUN_1007bec30(param_1);
        }
        else {
          local_30[0] = 0xc;
          local_28 = lVar2;
          FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_30);
        }
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < *(int *)(param_2 + 0x38));
  }
  iVar1 = *(int *)(param_2 + 0x18);
  lVar2 = 0;
  lVar3 = *(long *)(param_2 + 0x10);
  if (0 < iVar1) {
    do {
      if (*(long *)(lVar3 + lVar2 * 8) == 0) {
        lVar4 = 0;
        if ((int)lVar2 != -1) goto LAB_1007bf9d5;
        break;
      }
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < iVar1);
  }
  FUN_1007bb920(param_1);
LAB_1007bf9f2:
  iVar1 = *(int *)(param_2 + 0x48);
  if (0 < iVar1) {
    lVar3 = *(long *)(param_2 + 0x40);
    lVar2 = 0;
    do {
      if (*(long *)(lVar3 + lVar2 * 8) == 0) {
        lVar4 = 0;
        if ((int)lVar2 != -1) {
          while( true ) {
            if (*(long *)(lVar3 + lVar4 * 8) != 0) {
              FUN_1007bf5e0(param_1);
              iVar1 = *(int *)(param_2 + 0x48);
            }
            lVar4 = lVar4 + 1;
            if (iVar1 <= (int)lVar4) break;
            lVar3 = *(long *)(param_2 + 0x40);
          }
          return;
        }
        break;
      }
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < iVar1);
  }
  FUN_1007bb480(param_1,*(undefined8 *)(param_2 + 0x40));
  return;
LAB_1007bf9d5:
  while( true ) {
    if (*(long *)(lVar3 + lVar4 * 8) != 0) {
      FUN_1007bc8d0(param_1);
      iVar1 = *(int *)(param_2 + 0x18);
    }
    lVar4 = lVar4 + 1;
    if (iVar1 <= (int)lVar4) break;
    lVar3 = *(long *)(param_2 + 0x10);
  }
  goto LAB_1007bf9f2;
}

