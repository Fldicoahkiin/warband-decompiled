// Mission::add_particle_systems(Agent&)  Windows 0x50fe90

void __thiscall FUN_0050fe90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = param_2;
  iVar2 = *(int *)(param_1 + 0xc6bc) * 0x15c;
  iVar3 = iVar2 + DAT_008b857c;
  local_30 = *(float *)(iVar3 + 0x140);
  local_2c = *(float *)(iVar3 + 0x144);
  local_28 = *(float *)(iVar3 + 0x148);
  local_10 = local_30 + *(float *)(iVar2 + 0x130 + DAT_008b857c) * 0.4;
  local_c = local_2c + *(float *)(iVar2 + 0x134 + DAT_008b857c) * 0.4;
  local_8 = local_28 + *(float *)(iVar3 + 0x138) * 0.4;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3dcccccd;
  if ((DAT_00861908 == 0) && (DAT_00a6f298 == 0)) {
    return;
  }
  if ((*(byte *)(*(int *)(param_1 + 0xb7fc) * 0x38b0 + 0x140 + *(int *)(DAT_008b82a0 + 0x14144)) & 1
      ) == 0) {
    if (*(int *)(param_1 + 0xc6b8) == 4) {
      iVar2 = 5;
    }
    else if (*(int *)(param_1 + 0xc6b4) == 0) {
      iVar2 = 4;
      local_18 = 0x3ecccccd;
    }
    else {
      if (*(int *)(param_1 + 0xc6b4) != 1) goto LAB_0051002f;
      iVar2 = 6;
    }
    local_34 = (&DAT_00a6f41c)[iVar2];
    if (-1 < local_34) {
      param_2 = 0;
      iVar2 = FUN_0050f4f0(&local_34,&local_20,&param_2);
      if (iVar2 != 0) {
        (**(code **)(**(int **)(iVar1 + 0x868) + 0x70))(iVar2);
        *(int *)(iVar1 + 0x79c) = iVar2;
        *(float *)(iVar2 + 0x3c) = local_10 * *(float *)(iVar2 + 0x3c);
        *(float *)(iVar2 + 0x44) = local_10 * *(float *)(iVar2 + 0x44);
        *(float *)(iVar2 + 0x4c) = local_c * *(float *)(iVar2 + 0x4c);
        *(float *)(iVar2 + 0x54) = local_c * *(float *)(iVar2 + 0x54);
        *(float *)(iVar2 + 0x5c) = local_8 * *(float *)(iVar2 + 0x5c);
        *(float *)(iVar2 + 100) = local_8 * *(float *)(iVar2 + 100);
      }
    }
  }
LAB_0051002f:
  if ((DAT_00861908 != 0) || (DAT_00a6f298 != 0)) {
    local_30 = 0.0;
    local_28 = 0.0;
    local_2c = 0.15;
    if (*(int *)(iVar1 + 0x28) == 1) {
      local_2c = 0.65;
    }
    local_34 = DAT_00a6f438;
    param_2 = 0;
    iVar2 = FUN_0050f4f0(&local_34,&local_30,&param_2);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xec) = *(undefined4 *)(param_1 + 0xc5e4);
      (**(code **)(**(int **)(iVar1 + 0x868) + 0x70))(iVar2);
      *(int *)(iVar1 + 0x7a0) = iVar2;
    }
    local_34 = DAT_00a6f43c;
    param_2 = 0;
    iVar2 = FUN_0050f4f0(&local_34,&local_30,&param_2);
    if (iVar2 != 0) {
      *(float *)(iVar2 + 0xec) = *(float *)(param_1 + 0xc5e4) + 0.05;
      (**(code **)(**(int **)(iVar1 + 0x868) + 0x70))(iVar2);
      *(int *)(iVar1 + 0x7a4) = iVar2;
    }
    local_2c = local_2c + 0.6;
    local_34 = DAT_00a6f440;
    param_2 = 0;
    iVar2 = FUN_0050f4f0(&local_34,&local_30,&param_2);
    if (iVar2 != 0) {
      *(float *)(iVar2 + 0xec) = *(float *)(param_1 + 0xc5e4) + 0.06;
      (**(code **)(**(int **)(iVar1 + 0x868) + 0x70))(iVar2);
      *(int *)(iVar1 + 0x7a8) = iVar2;
      return;
    }
  }
  return;
}

