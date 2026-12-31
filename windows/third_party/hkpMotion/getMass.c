// hkpMotion::getMass() const  Windows 0x6b91d0

float10 __fastcall FUN_006b91d0(int param_1)

{
  if ((float10)*(float *)(param_1 + 0xcc) == (float10)0) {
    return (float10)0;
  }
  return (float10)(float)((float10)1 / (float10)*(float *)(param_1 + 0xcc));
}

