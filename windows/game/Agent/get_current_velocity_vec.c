// Agent::get_current_velocity_vec() const  Windows 0x4a6e10

void __thiscall FUN_004a6e10(int param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float local_4;
  
  uVar1 = *(uint *)(param_1 + 0x114);
  if ((int)uVar1 < 0) {
    fVar5 = *(float *)(param_1 + 700);
    fVar4 = *(float *)(param_1 + 0x2c0);
  }
  else {
    iVar2 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4);
    iVar3 = (uVar1 & 0xf) * 0x6200;
    fVar5 = *(float *)(iVar2 + 700 + iVar3);
    fVar4 = *(float *)(iVar2 + 0x2c0 + iVar3);
  }
  if (*(int *)(param_1 + 0x868) == 0) {
    *param_2 = fVar5;
    param_2[1] = fVar4;
    param_2[2] = 0.0;
    param_2[3] = local_4;
    return;
  }
  *param_2 = fVar4 * *(float *)(param_1 + 0x94) + fVar5 * *(float *)(param_1 + 0x84) +
             *(float *)(param_1 + 0xa4) * 0.0;
  param_2[1] = *(float *)(param_1 + 0xa8) * 0.0 +
               *(float *)(param_1 + 0x98) * fVar4 + *(float *)(param_1 + 0x88) * fVar5;
  param_2[2] = *(float *)(param_1 + 0x8c) * fVar5 + *(float *)(param_1 + 0x9c) * fVar4 +
               *(float *)(param_1 + 0xac) * 0.0;
  return;
}

