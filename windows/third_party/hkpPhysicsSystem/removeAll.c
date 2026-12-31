// hkpPhysicsSystem::removeAll()  Windows 0x6ad9a0

void __fastcall FUN_006ad9a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(param_1 + 8) + iVar2 * 4) != 0) {
        FUN_00644830();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) != 0) {
        FUN_00644830();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4) != 0) {
        FUN_00644830();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x20) + iVar2 * 4) != 0) {
        FUN_00644830();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

