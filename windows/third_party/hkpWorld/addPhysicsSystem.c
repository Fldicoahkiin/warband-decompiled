// hkpWorld::addPhysicsSystem(hkpPhysicsSystem const*)  Windows 0x6ab550

void FUN_006ab550(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (0 < iVar3) {
    iVar1 = 0;
    if (0 < iVar3) {
      piVar2 = *(int **)(param_1 + 8);
      do {
        if (*piVar2 == 0) {
          if (iVar1 != -1) {
            iVar1 = 0;
            if (0 < iVar3) {
              do {
                if (*(int *)(*(int *)(param_1 + 8) + iVar1 * 4) != 0) {
                  FUN_006a5240(*(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4),
                               *(char *)(param_1 + 0x40) != '\0');
                }
                iVar1 = iVar1 + 1;
              } while (iVar1 < *(int *)(param_1 + 0xc));
            }
            goto LAB_006ab5ca;
          }
          break;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar1 < iVar3);
    }
    FUN_006a9730(*(undefined4 *)(param_1 + 8),iVar3,*(char *)(param_1 + 0x40) != '\0');
  }
LAB_006ab5ca:
  iVar3 = *(int *)(param_1 + 0x30);
  if (0 < iVar3) {
    iVar1 = 0;
    if (iVar3 < 1) {
LAB_006ab600:
      FUN_006aa570(*(undefined4 *)(param_1 + 0x2c),iVar3);
    }
    else {
      piVar2 = *(int **)(param_1 + 0x2c);
      do {
        if (*piVar2 == 0) {
          if (iVar1 == -1) goto LAB_006ab600;
          iVar1 = 0;
          if (0 < iVar3) {
            do {
              if (*(int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4) != 0) {
                FUN_006a67a0(*(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar1 * 4));
              }
              iVar1 = iVar1 + 1;
            } while (iVar1 < *(int *)(param_1 + 0x30));
          }
          goto LAB_006ab630;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar1 < iVar3);
      FUN_006aa570(*(undefined4 *)(param_1 + 0x2c),iVar3);
    }
  }
LAB_006ab630:
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x20) + iVar3 * 4) != 0) {
        FUN_006aa120(*(undefined4 *)(*(int *)(param_1 + 0x20) + iVar3 * 4));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x24));
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      if ((*(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4) != 0) &&
         ((iVar1 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4), *(int *)(iVar1 + 0x14) != 0 ||
          (*(int *)(iVar1 + 0x18) != 0)))) {
        FUN_006ab2f0(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x18));
  }
  return;
}

