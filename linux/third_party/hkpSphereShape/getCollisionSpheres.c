// hkpSphereShape::getCollisionSpheres(hkSphere*) const  Linux 0x1219500

/* hkpSphereShape::getCollisionSpheres(hkSphere*) const */

hkSphere * __thiscall hkpSphereShape::getCollisionSpheres(hkpSphereShape *this,hkSphere *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return param_1;
}

