// hkpWorld::setGravity(hkVector4f const&)  Linux 0x1267090

/* hkpWorld::setGravity(hkVector4f const&) */

void __thiscall hkpWorld::setGravity(hkpWorld *this,hkVector4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x28) = uVar1;
  return;
}

