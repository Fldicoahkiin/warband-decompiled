// FUN_01341550  Linux 0x1341550

void FUN_01341550(hkStringPtr *param_1)

{
  hkStringPtr::~hkStringPtr(param_1 + 8);
  hkStringPtr::~hkStringPtr(param_1);
  return;
}

