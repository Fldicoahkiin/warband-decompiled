// FUN_004427f0  Windows 0x4427f0

void __thiscall FUN_004427f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *this;
  int iVar3;
  
  iVar1 = param_2;
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
    FUN_0046b610(1);
    FUN_0046b610(1);
  }
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  this = (void *)(param_1 + 0xb0);
  iVar3 = param_2 - param_1;
  param_2 = 3;
  do {
    FUN_00452fb0(this,(undefined4 *)((int)this + iVar3));
    this = (void *)((int)this + 0x90);
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  FUN_00452fb0((void *)(param_1 + 0x260),(undefined4 *)(iVar1 + 0x260));
  *(undefined4 *)(param_1 + 0x340) = *(undefined4 *)(iVar1 + 0x340);
  *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(iVar1 + 0x2f0);
  *(undefined4 *)(param_1 + 0x2f4) = *(undefined4 *)(iVar1 + 0x2f4);
  *(undefined4 *)(param_1 + 0x2f8) = *(undefined4 *)(iVar1 + 0x2f8);
  *(undefined4 *)(param_1 + 0x2fc) = *(undefined4 *)(iVar1 + 0x2fc);
  *(undefined4 *)(param_1 + 0x300) = *(undefined4 *)(iVar1 + 0x300);
  *(undefined4 *)(param_1 + 0x304) = *(undefined4 *)(iVar1 + 0x304);
  *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(iVar1 + 0x308);
  *(undefined4 *)(param_1 + 0x30c) = *(undefined4 *)(iVar1 + 0x30c);
  *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(iVar1 + 0x310);
  *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(iVar1 + 0x314);
  *(undefined4 *)(param_1 + 0x318) = *(undefined4 *)(iVar1 + 0x318);
  *(undefined4 *)(param_1 + 0x31c) = *(undefined4 *)(iVar1 + 0x31c);
  *(undefined4 *)(param_1 + 800) = *(undefined4 *)(iVar1 + 800);
  *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(iVar1 + 0x324);
  *(undefined4 *)(param_1 + 0x328) = *(undefined4 *)(iVar1 + 0x328);
  *(undefined4 *)(param_1 + 0x32c) = *(undefined4 *)(iVar1 + 0x32c);
  *(undefined4 *)(param_1 + 0x330) = *(undefined4 *)(iVar1 + 0x330);
  *(undefined4 *)(param_1 + 0x334) = *(undefined4 *)(iVar1 + 0x334);
  *(undefined4 *)(param_1 + 0x338) = *(undefined4 *)(iVar1 + 0x338);
  *(undefined4 *)(param_1 + 0x33c) = *(undefined4 *)(iVar1 + 0x33c);
  *(undefined1 *)(param_1 + 0x34c) = 0;
  if ((DAT_008b8270 != 0) && ((*(uint *)(param_1 + 0xa0) & 0x20000000) != 0)) {
    uVar2 = FUN_00441fb0((void *)(param_1 + 0x260));
    *(undefined4 *)(param_1 + 0x348) = uVar2;
  }
  FUN_0043c150();
  if (DAT_008613dd == '\0') {
    return;
  }
  FUN_0046b630();
  return;
}

