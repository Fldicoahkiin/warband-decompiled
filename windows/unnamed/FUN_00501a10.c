// FUN_00501a10  Windows 0x501a10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00501a10(float param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = _DAT_00861964 * 4.0 + 1.25;
  fVar1 = (param_1 + 15.0) / 15.0;
  if (fVar1 < 0.2) {
    return (float10)(fVar2 * 0.2);
  }
  if (NAN(fVar1) || 2.5 < fVar1 == (fVar1 == 2.5)) {
    return (float10)(fVar1 * fVar2);
  }
  return (float10)(fVar2 * 2.5);
}

