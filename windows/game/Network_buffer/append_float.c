// Network_buffer::append_float(float const&, int const&, float const&, float const&)  Windows 0x46dc90

int __thiscall FUN_0046dc90(void *this,float *param_1,int *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 fVar6;
  
  piVar3 = param_2;
  param_2 = (int *)(*param_2 + *(int *)((int)this + 0x5ec));
  FUN_0046d550();
  pfVar1 = (float *)*piVar3;
  if (pfVar1 == (float *)0x20) {
    param_2 = (int *)0x20;
    uVar4 = FUN_0046d6b0(*(undefined4 *)((int)this + 0x5e8),(int)this + 0x5f0,param_1,&param_2);
    *(int *)((int)this + 0x5ec) = *(int *)((int)this + 0x5ec) + *piVar3;
    return uVar4;
  }
  param_1 = (float *)((*param_1 - *param_3) / *param_4);
  fVar5 = (float10)FUN_00626f90((double)(float)param_1);
  param_2 = (int *)(float)fVar5;
  param_2 = (int *)FUN_00624870();
  fVar6 = (float10)(float)param_1 - extraout_ST0;
  fVar5 = (float10)0.5;
  if ((NAN(fVar6) || NAN(fVar5)) || fVar6 < fVar5 == (fVar6 == fVar5)) {
    param_2 = (int *)((int)param_2 + 1);
  }
  param_1 = pfVar1;
  FUN_0046d6b0(*(undefined4 *)((int)this + 0x5e8),(int)this + 0x5f0,&param_2,&param_1);
  iVar2 = *piVar3;
  *(int *)((int)this + 0x5ec) = *(int *)((int)this + 0x5ec) + iVar2;
  return iVar2;
}

