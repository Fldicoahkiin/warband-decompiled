// hkUuidObject::hkUuidObject(hkUuid const&)  Linux 0x11222d0

/* hkUuidObject::hkUuidObject(hkUuid const&) */

void __thiscall hkUuidObject::hkUuidObject(hkUuidObject *this,hkUuid *param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkUuidObject_0196d810;
  *(undefined8 *)(this + 0xc) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x14) = *(undefined8 *)(param_1 + 8);
  return;
}

