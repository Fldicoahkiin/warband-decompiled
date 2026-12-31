// FUN_00667100  Windows 0x667100

void __thiscall FUN_00667100(int param_1,float *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int *local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  int local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 local_50 [76];
  
  local_80[0] = *param_2 - *(float *)(param_1 + 0x20);
  pfVar2 = param_2;
  pfVar3 = local_80;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  local_80[1] = param_2[1] - *(float *)(param_1 + 0x24);
  local_80[2] = param_2[2] - *(float *)(param_1 + 0x28);
  local_80[3] = param_2[3] - *(float *)(param_1 + 0x2c);
  local_70 = param_2[4] - *(float *)(param_1 + 0x20);
  local_6c = param_2[5] - *(float *)(param_1 + 0x24);
  local_68 = param_2[6] - *(float *)(param_1 + 0x28);
  local_64 = param_2[7] - *(float *)(param_1 + 0x2c);
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_94 = 0;
  local_c0 = 0x3f800000;
  local_ac = 0x3f800000;
  local_98 = 0x3f800000;
  local_90 = *(undefined4 *)(param_1 + 0x20);
  local_8c = *(undefined4 *)(param_1 + 0x24);
  local_88 = *(undefined4 *)(param_1 + 0x28);
  local_84 = *(undefined4 *)(param_1 + 0x2c);
  FUN_00644f70(*(undefined4 *)(param_3 + 8),&local_c0);
  local_d0 = *(int **)(param_1 + 0x18);
  local_c8 = local_50;
  local_c4 = param_3;
  local_cc = 0;
  (**(code **)(*local_d0 + 0x24))(local_80,&local_d0,param_4);
  return;
}

