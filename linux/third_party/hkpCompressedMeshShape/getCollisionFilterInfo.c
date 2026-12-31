// hkpCompressedMeshShape::getCollisionFilterInfo(unsigned int) const  Linux 0x122c280

/* hkpCompressedMeshShape::getCollisionFilterInfo(unsigned int) const */

undefined4 __thiscall
hkpCompressedMeshShape::getCollisionFilterInfo(hkpCompressedMeshShape *this,uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)getMaterial(this,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return *(undefined4 *)(this + 0xf0);
  }
  return *puVar1;
}

