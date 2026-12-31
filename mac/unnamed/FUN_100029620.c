// FUN_100029620  macOS 0x100029620

float FUN_100029620(long param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
  lVar1 = *(long *)(param_1 + 0x30);
  fVar3 = *(float *)(lVar1 + 0x238) * *(float *)(lVar1 + 0x238) +
          *(float *)(lVar1 + 0x234) * *(float *)(lVar1 + 0x234) +
          *(float *)(lVar1 + 0x230) * *(float *)(lVar1 + 0x230);
  fVar2 = 0.0;
  if (0.0 < fVar3) {
    fVar2 = SQRT(fVar3);
  }
  return (fVar2 / 1609.3) * 3600.0;
}

