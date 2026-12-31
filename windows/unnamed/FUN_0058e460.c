// FUN_0058e460  Windows 0x58e460

float10 FUN_0058e460(float param_1)

{
  float fVar1;
  
  fVar1 = param_1 * 700.0 + 140.0;
  if (fVar1 < 0.0) {
    return (float10)0.0;
  }
  if (840.0 <= fVar1) {
    fVar1 = 840.0;
  }
  return (float10)fVar1;
}

