// Network_buffer::append_float(float const&, int const&, float const&, float const&)  Windows 0x46dc90

void __thiscall FUN_0046dc90(int param_1,float *param_2,int *param_3,float *param_4,float *param_5)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 fVar4;
  
  piVar2 = param_3;
  param_3 = (int *)(*param_3 + *(int *)(param_1 + 0x5ec));
  FUN_0046d550();
  iVar1 = *piVar2;
  if (iVar1 == 0x20) {
    param_3 = (int *)0x20;
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,param_2,&param_3);
    *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + *piVar2;
    return;
  }
  param_2 = (float *)((*param_2 - *param_4) / *param_5);
  fVar3 = (float10)FUN_00626f90((double)(float)param_2);
  param_3 = (int *)(float)fVar3;
  param_3 = (int *)FUN_00624870();
  fVar4 = (float10)(float)param_2 - extraout_ST0;
  fVar3 = (float10)0.5;
  if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
    param_3 = (int *)((int)param_3 + 1);
  }
  param_2 = (float *)iVar1;
  FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,&param_3,&param_2);
  *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + *piVar2;
  return;
}

