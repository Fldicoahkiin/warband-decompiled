// FUN_00540c40  Windows 0x540c40

int __thiscall FUN_00540c40(int param_1,int param_2,int param_3)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  int iVar4;
  float10 extraout_ST0;
  float10 fVar5;
  
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  iVar4 = param_3 * 0x10 + param_2 * 0x1b0 + DAT_008b858c;
  iVar1 = *(int *)(iVar4 + 0x144);
  fVar3 = (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
           (float)(*(int *)(param_1 + 0x14364) - *(int *)(param_1 + 0x14360)) +
          (float)*(int *)(param_1 + 0x14360)) * 0.01 * (float)(*(int *)(iVar4 + 0x148) - iVar1);
  FUN_00626f90((double)fVar3);
  iVar4 = FUN_00624870();
  fVar5 = (float10)fVar3 - extraout_ST0;
  fVar2 = (float10)0.5;
  if ((NAN(fVar5) || NAN(fVar2)) || fVar5 < fVar2 == (fVar5 == fVar2)) {
    iVar1 = iVar1 + 1;
  }
  return iVar1 + iVar4;
}

