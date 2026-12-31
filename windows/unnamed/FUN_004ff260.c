// FUN_004ff260  Windows 0x4ff260

void __thiscall FUN_004ff260(int param_1,float *param_2)

{
  float fVar1;
  float10 fVar2;
  uint uVar3;
  uint uVar4;
  float10 extraout_ST0;
  float10 fVar5;
  
  fVar1 = *param_2;
  FUN_00626f90((double)(fVar1 * 100.0));
  uVar3 = FUN_00624870();
  fVar5 = (float10)(fVar1 * 100.0) - extraout_ST0;
  fVar2 = (float10)0.5;
  if ((NAN(fVar5) || NAN(fVar2)) || fVar5 < fVar2 == (fVar5 == fVar2)) {
    uVar3 = uVar3 + 1;
  }
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  else if (99 < (int)uVar3) {
    uVar3 = 99;
  }
  uVar4 = DAT_0085f3e0 - 1;
  if (uVar4 < uVar3) {
    uVar3 = uVar4;
  }
  *(uint *)(param_1 + 0x10) = ~(uVar4 * 0x200000) & *(uint *)(param_1 + 0x10) | uVar3 << 0x15;
  return;
}

