// FUN_010fc450  Linux 0x10fc450

void FUN_010fc450(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0196c310;
  if ((DIR *)param_1[5] != (DIR *)0x0) {
    closedir((DIR *)param_1[5]);
    param_1[5] = 0;
  }
  hkStringPtr::~hkStringPtr((hkStringPtr *)(param_1 + 4));
  hkStringPtr::~hkStringPtr((hkStringPtr *)(param_1 + 3));
  *param_1 = &PTR__hkBaseObject_0196b1b0;
  return;
}

