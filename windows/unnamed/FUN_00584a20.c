// FUN_00584a20  Windows 0x584a20

void __thiscall
FUN_00584a20(int param_1,float param_2,undefined4 *param_3,float *param_4,undefined4 param_5)

{
  int iVar1;
  
  FUN_00452fb0(param_2);
  FUN_00452fb0(param_5);
  param_2 = 0.0;
  *(undefined4 *)(param_1 + 0x1580 + *(int *)(param_1 + 0x37c) * 4) = *param_3;
  *(undefined1 *)(param_1 + 0x15c0 + *(int *)(param_1 + 0x37c)) = 1;
  iVar1 = *(int *)(param_1 + 0x37c);
  if (0 < iVar1) {
    param_2 = *(float *)(param_1 + 0x15cc + iVar1 * 4);
  }
  *(float *)(param_1 + 0x15d0 + iVar1 * 4) = *param_4 + param_2;
  *(int *)(param_1 + 0x37c) = *(int *)(param_1 + 0x37c) + 1;
  return;
}

