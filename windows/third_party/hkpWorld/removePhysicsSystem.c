// hkpWorld::removePhysicsSystem(hkpPhysicsSystem const*)  Windows 0x6ab6a0

void __thiscall FUN_006ab6a0(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param_2;
  iVar4 = 0;
  if (0 < *(int *)(param_2 + 0x18)) {
    do {
      if (*(int *)(*(int *)(iVar1 + 0x14) + iVar4 * 4) != 0) {
        FUN_006ab450(&param_2,*(undefined4 *)(*(int *)(iVar1 + 0x14) + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar1 + 0x18));
  }
  iVar4 = 0;
  if (0 < *(int *)(iVar1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(iVar1 + 0x20) + iVar4 * 4) != 0) {
        FUN_006ab520(*(undefined4 *)(*(int *)(iVar1 + 0x20) + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar1 + 0x24));
  }
  iVar4 = *(int *)(iVar1 + 0xc);
  iVar2 = 0;
  if (iVar4 < 1) {
LAB_006ab72a:
    FUN_006a9d80(*(undefined4 *)(iVar1 + 8),iVar4);
  }
  else {
    piVar3 = *(int **)(iVar1 + 8);
    do {
      if (*piVar3 == 0) {
        if (iVar2 == -1) goto LAB_006ab72a;
        iVar2 = 0;
        if (0 < iVar4) {
          do {
            if (*(int *)(*(int *)(iVar1 + 8) + iVar2 * 4) != 0) {
              FUN_006a5390(param_1,(undefined1 *)&param_2,*(int **)(*(int *)(iVar1 + 8) + iVar2 * 4)
                          );
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < *(int *)(iVar1 + 0xc));
        }
        goto LAB_006ab761;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar4);
    FUN_006a9d80(*(undefined4 *)(iVar1 + 8),iVar4);
  }
LAB_006ab761:
  iVar4 = *(int *)(iVar1 + 0x30);
  iVar2 = 0;
  if (0 < iVar4) {
    piVar3 = *(int **)(iVar1 + 0x2c);
    while (*piVar3 != 0) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (iVar4 <= iVar2) {
        FUN_006aa8f0(*(undefined4 *)(iVar1 + 0x2c),iVar4);
        return;
      }
    }
    if (iVar2 != -1) {
      iVar2 = 0;
      if (0 < iVar4) {
        do {
          if (*(int *)(*(int *)(iVar1 + 0x2c) + iVar2 * 4) != 0) {
            FUN_006a5470(*(undefined4 *)(*(int *)(iVar1 + 0x2c) + iVar2 * 4));
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(iVar1 + 0x30));
      }
      return;
    }
  }
  FUN_006aa8f0(*(undefined4 *)(iVar1 + 0x2c),iVar4);
  return;
}

