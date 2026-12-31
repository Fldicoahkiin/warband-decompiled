// Missile::get_velocity_vec() const  Windows 0x4e3280

float * __thiscall FUN_004e3280(void *this,float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  pfVar1 = (float *)(*(int *)((int)this + 0x10) * 0x10 + 0xdc + (int)this);
  iVar6 = *(int *)((int)this + 0x14) * 0x10;
  fVar2 = *(float *)((int)this + iVar6 + 0xe0);
  fVar3 = pfVar1[1];
  fVar4 = *(float *)((int)this + iVar6 + 0xe4);
  fVar5 = pfVar1[2];
  *param_1 = (*(float *)(iVar6 + 0xdc + (int)this) - *pfVar1) * 50.0;
  param_1[1] = (fVar2 - fVar3) * 50.0;
  param_1[2] = (fVar4 - fVar5) * 50.0;
  return param_1;
}

