// FUN_004fdf80  Windows 0x4fdf80

int __thiscall FUN_004fdf80(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_004fdf10();
  iVar2 = FUN_00440ca0(*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),0x15,1);
  *(undefined4 *)(iVar2 + 0x16c) = 0;
  *(undefined4 *)(iVar2 + 0x168) = *param_2;
  *(undefined4 *)(*(int *)(iVar2 + 0x150) + 0xf8) = 0;
  if (*(int *)(param_1 + 0x164) != 0) {
    *(undefined4 *)(iVar2 + 0x14c) = *(undefined4 *)(*(int *)(param_1 + 0x164) + 0x14c);
    FUN_00452fb0((void *)(iVar2 + 0xa8),(undefined4 *)(*(int *)(param_1 + 0x164) + 0xa8));
    *(uint *)(iVar2 + 0xa4) = *(uint *)(*(int *)(param_1 + 0x164) + 0xa4) | 0x20000000;
    FUN_00452fb0((void *)(iVar2 + 4),(undefined4 *)(*(int *)(param_1 + 0x164) + 4));
    iVar1 = *(int *)(param_1 + 0x164);
    *(undefined4 *)(iVar2 + 0x138) = *(undefined4 *)(iVar1 + 0x138);
    *(undefined4 *)(iVar2 + 0x13c) = *(undefined4 *)(iVar1 + 0x13c);
    *(undefined4 *)(iVar2 + 0x140) = *(undefined4 *)(iVar1 + 0x140);
    *(undefined4 *)(iVar2 + 0x144) = *(undefined4 *)(iVar1 + 0x144);
    *(undefined4 *)(iVar2 + 0x148) = *(undefined4 *)(*(int *)(param_1 + 0x164) + 0x148);
    *(undefined4 *)(iVar2 + 0x158) = *(undefined4 *)(*(int *)(param_1 + 0x164) + 0x158);
    *(undefined4 *)(iVar2 + 0x154) = *(undefined4 *)(*(int *)(param_1 + 0x164) + 0x154);
    *(undefined4 *)(iVar2 + 0x15c) = *(undefined4 *)(*(int *)(param_1 + 0x164) + 0x15c);
    *(undefined4 *)(iVar2 + 0x160) = *(undefined4 *)(*(int *)(param_1 + 0x164) + 0x160);
  }
  return iVar2;
}

