// hkpMultiSphereShape::getCollisionSpheres(hkSphere*) const  Linux 0x12370a0

/* hkpMultiSphereShape::getCollisionSpheres(hkSphere*) const */

hkSphere * __thiscall
hkpMultiSphereShape::getCollisionSpheres(hkpMultiSphereShape *this,hkSphere *param_1)

{
  undefined8 uVar1;
  hkSphere *phVar2;
  long lVar3;
  int iVar4;
  
  iVar4 = 0;
  phVar2 = param_1;
  if (0 < *(int *)(this + 0x18)) {
    do {
      lVar3 = (long)iVar4;
      iVar4 = iVar4 + 1;
      uVar1 = *(undefined8 *)(this + (lVar3 + 2) * 0x10 + 8);
      *(undefined8 *)param_1 = *(undefined8 *)(this + (lVar3 + 2) * 0x10);
      *(undefined8 *)(param_1 + 8) = uVar1;
      param_1 = param_1 + 0x10;
    } while (iVar4 < *(int *)(this + 0x18));
  }
  return phVar2;
}

