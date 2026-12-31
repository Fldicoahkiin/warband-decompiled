// FUN_005892f0  Windows 0x5892f0

undefined4 __fastcall FUN_005892f0(int param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = *(float *)(param_1 + 0x130) - *(float *)(param_1 + 800);
  fVar2 = *(float *)(param_1 + 0x134) - *(float *)(param_1 + 0x324);
  fVar3 = (float10)FUN_00623ff0(fVar2 * fVar2 + fVar1 * fVar1);
  if ((float)fVar3 == 0.0) {
    return 1;
  }
  return 0;
}

