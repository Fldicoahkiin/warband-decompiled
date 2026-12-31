// hkpMotion::setAngularVelocity(hkVector4f const&)  Linux 0x1257240

/* hkpMotion::setAngularVelocity(hkVector4f const&) */

void __thiscall hkpMotion::setAngularVelocity(hkpMotion *this,hkVector4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0xf0) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0xf8) = uVar1;
  return;
}

