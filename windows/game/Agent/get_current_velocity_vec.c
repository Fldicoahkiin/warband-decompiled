// Agent::get_current_velocity_vec() const  Windows 0x4a6e10

float * __thiscall FUN_004a6e10(void *this,float *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float local_4;
  
  uVar1 = *(uint *)((int)this + 0x114);
  if ((int)uVar1 < 0) {
    fVar5 = *(float *)((int)this + 700);
    fVar4 = *(float *)((int)this + 0x2c0);
  }
  else {
    iVar2 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4);
    iVar3 = (uVar1 & 0xf) * 0x6200;
    fVar5 = *(float *)(iVar2 + 700 + iVar3);
    fVar4 = *(float *)(iVar2 + 0x2c0 + iVar3);
  }
  if (*(int *)((int)this + 0x868) == 0) {
    *param_1 = fVar5;
    param_1[1] = fVar4;
    param_1[2] = 0.0;
    param_1[3] = local_4;
    return param_1;
  }
  *param_1 = fVar4 * *(float *)((int)this + 0x94) + fVar5 * *(float *)((int)this + 0x84) +
             *(float *)((int)this + 0xa4) * 0.0;
  param_1[1] = *(float *)((int)this + 0xa8) * 0.0 +
               *(float *)((int)this + 0x98) * fVar4 + *(float *)((int)this + 0x88) * fVar5;
  param_1[2] = *(float *)((int)this + 0x8c) * fVar5 + *(float *)((int)this + 0x9c) * fVar4 +
               *(float *)((int)this + 0xac) * 0.0;
  return param_1;
}

