// FUN_0067a020  Windows 0x67a020

void __thiscall FUN_0067a020(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float local_30 [11];
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  pfVar5 = local_30;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar5 = *param_3;
    param_3 = param_3 + 1;
    pfVar5 = pfVar5 + 1;
  }
  pfVar5 = *(float **)(param_2 + 8);
  local_30[0] = fVar2 * pfVar5[4] + fVar1 * *pfVar5 + fVar3 * pfVar5[8];
  local_30[1] = pfVar5[9] * fVar3 + pfVar5[1] * fVar1 + pfVar5[5] * fVar2;
  local_30[2] = fVar3 * pfVar5[10] + pfVar5[6] * fVar2 + pfVar5[2] * fVar1;
  local_30[3] = 0.0;
  (**(code **)**(undefined4 **)(param_1 + 8))(param_2,local_30);
  return;
}

