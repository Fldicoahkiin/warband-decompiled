// hkpCapsuleShape::getCollisionSpheres(hkSphere*) const  Linux 0x11f5010

/* hkpCapsuleShape::getCollisionSpheres(hkSphere*) const */

hkSphere * __thiscall hkpCapsuleShape::getCollisionSpheres(hkpCapsuleShape *this,hkSphere *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  return param_1;
}

