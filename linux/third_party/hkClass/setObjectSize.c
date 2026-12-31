// hkClass::setObjectSize(int)  Linux 0x10f3fc0

/* hkClass::setObjectSize(int) */

void __thiscall hkClass::setObjectSize(hkClass *this,int param_1)

{
  *(int *)(this + 0x10) = param_1;
  return;
}

