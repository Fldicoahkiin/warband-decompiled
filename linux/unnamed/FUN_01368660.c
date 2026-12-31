// FUN_01368660  Linux 0x1368660

void FUN_01368660(hkStringPtr *param_1)

{
  hkStringPtr::~hkStringPtr(param_1 + 8);
  hkStringPtr::~hkStringPtr(param_1);
  return;
}

