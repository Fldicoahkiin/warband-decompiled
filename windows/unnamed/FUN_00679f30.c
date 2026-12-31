// FUN_00679f30  Windows 0x679f30

void __thiscall FUN_00679f30(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float local_44;
  float local_40 [5];
  float local_2c;
  
  local_44 = param_2[0xc];
  fVar1 = *(float *)(param_1 + 0x24);
  pfVar3 = param_2;
  pfVar4 = local_40;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  if (0.0 < fVar1) {
    local_44 = -local_44;
  }
  local_40[1] = local_44 + local_40[1];
  local_2c = local_44 + local_2c;
  FUN_006787e0(local_40,param_3,1,param_2[0xd],param_4);
  return;
}

