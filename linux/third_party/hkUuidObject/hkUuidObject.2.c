// hkUuidObject::hkUuidObject(hkUuidObject const&)  Linux 0x1122300

/* hkUuidObject::hkUuidObject(hkUuidObject const&) */

void __thiscall hkUuidObject::hkUuidObject(hkUuidObject *this,hkUuidObject *param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkUuidObject_0196d810;
  *(undefined8 *)(this + 0xc) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(this + 0x14) = *(undefined8 *)(param_1 + 0x14);
  return;
}

