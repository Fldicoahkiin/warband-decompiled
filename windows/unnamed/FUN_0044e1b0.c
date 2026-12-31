// FUN_0044e1b0  Windows 0x44e1b0

float * __thiscall FUN_0044e1b0(void *this,float *param_1,int *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float local_34 [4];
  float local_24;
  
  iVar7 = *param_2 * 200 + *(int *)((int)this + 0x50);
  if (*(int *)(iVar7 + 0x4c) == 0) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    return param_1;
  }
  local_34[0] = *(float *)(*(int *)(iVar7 + 0x8c) + 8);
  param_2 = (int *)((float)(*(int *)(*(int *)(iVar7 + 0x8c) + 0xc) - (int)local_34[0]) *
                    *(float *)(iVar7 + 0x18) + (float)(int)local_34[0]);
  FUN_0044de50((int *)((int)this + 0x2c),local_34,&param_2);
  fVar6 = 1.0 - local_34[0];
  pfVar1 = (float *)(*(int *)(*(int *)(iVar7 + 0x4c) + 0xb4) + *(int *)((int)this + 0x2c) * 0x10);
  fVar2 = pfVar1[1];
  fVar3 = pfVar1[2];
  fVar4 = pfVar1[5];
  fVar5 = pfVar1[6];
  *param_1 = pfVar1[4] * local_34[0] + fVar6 * *pfVar1;
  param_1[1] = fVar2 * fVar6 + fVar4 * local_34[0];
  param_1[2] = local_34[0] * fVar5 + fVar6 * fVar3;
  param_1[3] = local_24;
  return param_1;
}

