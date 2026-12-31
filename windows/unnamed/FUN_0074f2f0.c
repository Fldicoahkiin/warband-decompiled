// FUN_0074f2f0  Windows 0x74f2f0

void __thiscall FUN_0074f2f0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_38 = *(int *)(param_1 + 0x18) + 0xe0;
  FUN_006d9f90(param_2,&local_38,1,0,param_3 + 0xd0);
  iVar1 = *(int *)(param_1 + 0x18);
  local_24 = *(float *)(iVar1 + 0x14c);
  local_30 = local_24 * (*(float *)(iVar1 + 0x140) - *(float *)(iVar1 + 0x130));
  local_2c = (*(float *)(iVar1 + 0x144) - *(float *)(iVar1 + 0x134)) * local_24;
  local_28 = (*(float *)(iVar1 + 0x148) - *(float *)(iVar1 + 0x138)) * local_24;
  local_24 = local_24 * (*(float *)(iVar1 + 0x14c) - *(float *)(iVar1 + 0x13c));
  local_34 = *(float *)(iVar1 + 0x14c);
  local_20 = local_34 * *(float *)(iVar1 + 0x180);
  local_1c = *(float *)(iVar1 + 0x184) * local_34;
  local_18 = *(float *)(iVar1 + 0x188) * local_34;
  local_14 = local_34 * *(float *)(iVar1 + 0x18c);
  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_3 + 0x100) = *(undefined4 *)(iVar1 + 0x180);
  *(undefined4 *)(param_3 + 0x104) = *(undefined4 *)(iVar1 + 0x184);
  *(undefined4 *)(param_3 + 0x108) = *(undefined4 *)(iVar1 + 0x188);
  *(undefined4 *)(param_3 + 0x10c) = *(undefined4 *)(iVar1 + 0x18c);
  FUN_006d7de0(param_3 + 0xd0);
  FUN_00646270(param_3 + 0x120,&local_20);
  *(float *)(param_3 + 0x160) = local_30;
  *(float *)(param_3 + 0x164) = local_2c;
  *(float *)(param_3 + 0x168) = local_28;
  *(float *)(param_3 + 0x16c) = local_24;
  return;
}

