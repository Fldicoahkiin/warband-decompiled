// hkpCharacterProxy::setLinearVelocity(hkVector4f const&)  Linux 0x131aad0

/* hkpCharacterProxy::setLinearVelocity(hkVector4f const&) */

void __thiscall hkpCharacterProxy::setLinearVelocity(hkpCharacterProxy *this,hkVector4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x68) = uVar1;
  return;
}

