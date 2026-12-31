// FUN_004fcca0  Windows 0x4fcca0

void __thiscall FUN_004fcca0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = *(undefined4 *)(param_1 + 0x68);
  param_2[1] = *(undefined4 *)(param_1 + 0x6c);
  uVar1 = *(undefined4 *)(param_1 + 0x74);
  param_2[2] = *(undefined4 *)(param_1 + 0x70);
  param_2[3] = uVar1;
  return;
}

