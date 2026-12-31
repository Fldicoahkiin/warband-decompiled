// FUN_005bba30  Windows 0x5bba30

void __fastcall FUN_005bba30(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iStack_4;
  
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_0046ba10(3);
  }
  iVar2 = *(int *)(param_1 + 0x144);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + -4);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_00452ed0();
    }
    FUN_00625b52(iVar2 + -4);
  }
  iVar1 = *(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c);
  iVar2 = iVar1 >> 0x1f;
  if (iVar1 / 0xa0 + iVar2 != iVar2) {
    uVar3 = 0;
    do {
      FUN_005964f0();
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c)) / 0xa0));
  }
  iVar1 = *(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c);
  iVar2 = iVar1 >> 0x1f;
  if (iVar1 / 0xa0 + iVar2 != iVar2) {
    uVar3 = 0;
    do {
      FUN_005964f0();
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c)) / 0xa0));
  }
  iVar1 = *(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c);
  iVar2 = iVar1 >> 0x1f;
  iStack_4 = param_1;
  if (iVar1 / 0xa0 + iVar2 != iVar2) {
    iStack_4 = 0;
    uVar3 = 0;
    do {
      FUN_005964f0();
      iStack_4 = iStack_4 + 0xa0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c)) / 0xa0));
  }
  if (*(int *)(param_1 + 0x2c0) != 0) {
    FUN_005975f0(*(int *)(param_1 + 0x2c0),*(undefined4 *)(param_1 + 0x2c4),param_1 + 700,iStack_4);
    FUN_00624159(*(undefined4 *)(param_1 + 0x2c0));
  }
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined4 *)(param_1 + 0x2c4) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  iVar2 = *(int *)(param_1 + 0x2b0);
  if (iVar2 != 0) {
    iStack_4 = *(int *)(param_1 + 0x2b4);
    for (; iVar2 != iStack_4; iVar2 = iVar2 + 0x90) {
      FUN_00452ed0();
    }
    FUN_00624159(*(undefined4 *)(param_1 + 0x2b0));
  }
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  iVar2 = *(int *)(param_1 + 0x2a0);
  if (iVar2 != 0) {
    iStack_4 = *(int *)(param_1 + 0x2a4);
    for (; iVar2 != iStack_4; iVar2 = iVar2 + 0x90) {
      FUN_00452ed0();
    }
    FUN_00624159(*(undefined4 *)(param_1 + 0x2a0));
  }
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  if (*(int *)(param_1 + 0x17c) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x17c));
  }
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  if (*(int *)(param_1 + 0x16c) != 0) {
    FUN_0050c650(*(int *)(param_1 + 0x16c),*(undefined4 *)(param_1 + 0x170),param_1 + 0x168,iStack_4
                );
    FUN_00624159(*(undefined4 *)(param_1 + 0x16c));
  }
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  if (*(int *)(param_1 + 0x15c) != 0) {
    FUN_0050c650(*(int *)(param_1 + 0x15c),*(undefined4 *)(param_1 + 0x160),param_1 + 0x158,iStack_4
                );
    FUN_00624159(*(undefined4 *)(param_1 + 0x15c));
  }
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  if (*(int *)(param_1 + 0x14c) != 0) {
    FUN_0050c650(*(int *)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x150),param_1 + 0x148,iStack_4
                );
    FUN_00624159(*(undefined4 *)(param_1 + 0x14c));
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

