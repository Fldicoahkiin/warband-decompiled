// FUN_1009de7aa  macOS 0x1009de7aa

undefined8 FUN_1009de7aa(void)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)_fmodf((float)DAT_101843d98 / 100000.0,0x41c00000);
  if (20.0 <= fVar1 || fVar1 < 4.0) {
    fVar1 = 0.11;
    fVar2 = 0.18;
  }
  else {
    fVar1 = 0.65;
    fVar2 = 0.68;
  }
  if (DAT_102822d78 == '\0') {
    fVar1 = SQRT(fVar1);
    fVar2 = SQRT(fVar2);
  }
  return CONCAT44(fVar2,fVar1);
}

