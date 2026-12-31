// hkpExtendedMeshShape::getCollisionFilterInfo(unsigned int) const  Linux 0x1234350

/* hkpExtendedMeshShape::getCollisionFilterInfo(unsigned int) const */

undefined4 __thiscall
hkpExtendedMeshShape::getCollisionFilterInfo(hkpExtendedMeshShape *this,uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)getMeshMaterial(this,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return *(undefined4 *)(this + 0x124);
  }
  return *puVar1;
}

