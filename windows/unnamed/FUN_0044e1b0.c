// FUN_0044e1b0  Windows 0x44e1b0

void __thiscall FUN_0044e1b0(int param_1,float *param_2,int *param_3)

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
  
  iVar7 = *param_3 * 200 + *(int *)(param_1 + 0x50);
  if (*(int *)(iVar7 + 0x4c) == 0) {
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    return;
  }
  local_34[0] = *(float *)(*(int *)(iVar7 + 0x8c) + 8);
  param_3 = (int *)((float)(*(int *)(*(int *)(iVar7 + 0x8c) + 0xc) - (int)local_34[0]) *
                    *(float *)(iVar7 + 0x18) + (float)(int)local_34[0]);
  FUN_0044de50((int *)(param_1 + 0x2c),local_34,&param_3);
  fVar6 = 1.0 - local_34[0];
  pfVar1 = (float *)(*(int *)(*(int *)(iVar7 + 0x4c) + 0xb4) + *(int *)(param_1 + 0x2c) * 0x10);
  fVar2 = pfVar1[1];
  fVar3 = pfVar1[2];
  fVar4 = pfVar1[5];
  fVar5 = pfVar1[6];
  *param_2 = pfVar1[4] * local_34[0] + fVar6 * *pfVar1;
  param_2[1] = fVar2 * fVar6 + fVar4 * local_34[0];
  param_2[2] = local_34[0] * fVar5 + fVar6 * fVar3;
  param_2[3] = local_24;
  return;
}

