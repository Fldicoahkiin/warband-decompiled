// FUN_0077dd30  Windows 0x77dd30

void __thiscall FUN_0077dd30(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    *param_2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0xc4) + 0x10);
    param_2[1] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0xc4) + 0x70);
    param_2[2] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0xc4) + 0xd0);
    param_2[3] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0xc4) + 0x130);
  }
  return;
}

