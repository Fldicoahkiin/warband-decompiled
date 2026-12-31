// hkpCharacterProxy::hkpCharacterProxy(hkpCharacterProxyCinfo const&)  Linux 0x131aa10

/* hkpCharacterProxy::hkpCharacterProxy(hkpCharacterProxyCinfo const&) */

void __thiscall
hkpCharacterProxy::hkpCharacterProxy(hkpCharacterProxy *this,hkpCharacterProxyCinfo *param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__hkpCharacterProxy_019cf210;
  *(undefined ***)(this + 0x10) = &PTR__hkpCharacterProxy_019cf268;
  *(undefined ***)(this + 0x18) = &PTR__hkpCharacterProxy_019cf2b0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0x80000000;
  updateFromCinfo(this,param_1);
  return;
}

