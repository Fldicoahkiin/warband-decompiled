// FUN_1009de832  macOS 0x1009de832

undefined8 FUN_1009de832(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (float)_fmodf((float)DAT_101843d98 / 100000.0,0x41c00000);
  fVar2 = 0.035;
  fVar3 = 0.04;
  if ((fVar1 < 20.0) && (4.0 <= fVar1)) {
    fVar3 = (*(float *)(param_1 + 0x144b0) + *(float *)(param_1 + 0x144b0) +
            *(float *)(param_1 + 0x144ac) + *(float *)(param_1 + 0x144ac) + 1.0) * 0.08;
    fVar2 = fVar3 + 0.24;
    fVar3 = fVar3 + 0.28;
  }
  return CONCAT44(fVar3,fVar2);
}

