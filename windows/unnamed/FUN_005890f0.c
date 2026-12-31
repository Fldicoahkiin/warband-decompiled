// FUN_005890f0  Windows 0x5890f0

void __thiscall
FUN_005890f0(undefined1 *param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  float10 fVar2;
  
  *(undefined4 *)(param_1 + 0x120) = param_2;
  *param_1 = 1;
  *(float *)(param_1 + 0x118) = param_4;
  *(undefined4 *)(param_1 + 0x11c) = param_5;
  fVar2 = (float10)FUN_0062a2a0();
  fVar1 = (float)fVar2 * -param_4;
  *(float *)(param_1 + 0x108) = param_3 * fVar1;
  param_4 = (float)fVar2 * param_4;
  *(float *)(param_1 + 0x10c) = param_3 * param_4;
  *(float *)(param_1 + 0x114) = fVar1;
  *(float *)(param_1 + 0x110) = param_4;
  FUN_00417b70();
  return;
}

