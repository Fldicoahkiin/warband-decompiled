// FUN_004ac370  Windows 0x4ac370

void __thiscall FUN_004ac370(int param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x61c0);
  *(float *)(param_1 + 0x78) = (fVar1 - *param_2) + *(float *)(param_1 + 0x78);
  *(float *)(param_1 + 0x61c0) = *param_2;
  FUN_004a5420(*(undefined4 *)(param_1 + 0x61b8),*(undefined4 *)(param_1 + 0x61bc),fVar1,
               *(undefined4 *)(param_1 + 0x61c4));
  return;
}

