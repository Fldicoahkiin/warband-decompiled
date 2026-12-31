// hkStorageSkinnedMeshShape::getBoneSet(hkHandle<unsigned short, (unsigned short)65535, hkSkinnedMeshShape::BoneSetIdDiscriminant>, hkSkinnedMeshShape::BoneSet&) const  Linux 0x11daec0

/* hkStorageSkinnedMeshShape::getBoneSet(hkHandle<unsigned short, (unsigned short)65535,
   hkSkinnedMeshShape::BoneSetIdDiscriminant>, hkSkinnedMeshShape::BoneSet&) const */

void __thiscall
hkStorageSkinnedMeshShape::getBoneSet
          (hkStorageSkinnedMeshShape *this,ushort param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(*(long *)(this + 0x20) + (ulong)param_2 * 4);
  return;
}

