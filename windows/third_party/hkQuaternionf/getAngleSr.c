// hkQuaternionf::getAngleSr() const  Windows 0x653510

float10 __fastcall FUN_00653510(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (1.0 <= ABS(ABS(*(float *)(param_1 + 0xc)))) {
    fVar1 = 0.0;
    if (ABS(*(float *)(param_1 + 0xc)) <= 0.0) {
      fVar1 = 3.1415927;
    }
    return (float10)(fVar1 + fVar1);
  }
  fVar2 = (float10)FUN_00628330();
  return (float10)((float)fVar2 + (float)fVar2);
}

