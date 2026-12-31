// hkClassAccessor::hkClassAccessor(hkVariant&)  Linux 0x1380890

/* hkClassAccessor::hkClassAccessor(hkVariant&) */

void __thiscall hkClassAccessor::hkClassAccessor(hkClassAccessor *this,hkVariant *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  return;
}

