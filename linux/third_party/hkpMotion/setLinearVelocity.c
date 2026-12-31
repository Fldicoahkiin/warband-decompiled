// hkpMotion::setLinearVelocity(hkVector4f const&)  Linux 0x1257230

/* hkpMotion::setLinearVelocity(hkVector4f const&) */

void __thiscall hkpMotion::setLinearVelocity(hkpMotion *this,hkVector4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0xe0) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0xe8) = uVar1;
  return;
}

