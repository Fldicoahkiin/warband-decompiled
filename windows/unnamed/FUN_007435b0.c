// FUN_007435b0  Windows 0x7435b0

void __thiscall FUN_007435b0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x30) = *param_2;
  *(undefined4 *)(param_1 + 0x34) = param_2[1];
  *(undefined4 *)(param_1 + 0x38) = param_2[2];
  *(undefined4 *)(param_1 + 0x3c) = param_2[3];
  *(undefined4 *)(param_1 + 0x40) = *param_3;
  *(undefined4 *)(param_1 + 0x44) = param_3[1];
  *(undefined4 *)(param_1 + 0x48) = param_3[2];
  *(undefined4 *)(param_1 + 0x4c) = param_3[3];
  FUN_00646150(*(int *)(param_1 + 0x18) + 0xf0,param_2);
  FUN_00646150(iVar1 + 0xf0,param_3);
  fVar2 = (float10)FUN_00623ff0();
  *(float *)(param_1 + 0x50) = (float)fVar2;
  return;
}

