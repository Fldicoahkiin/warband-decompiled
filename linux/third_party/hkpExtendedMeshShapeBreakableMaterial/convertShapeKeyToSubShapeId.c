// hkpExtendedMeshShapeBreakableMaterial::convertShapeKeyToSubShapeId(unsigned int) const  Linux 0x128e610

/* hkpExtendedMeshShapeBreakableMaterial::convertShapeKeyToSubShapeId(unsigned int) const */

uint __thiscall
hkpExtendedMeshShapeBreakableMaterial::convertShapeKeyToSubShapeId
          (hkpExtendedMeshShapeBreakableMaterial *this,uint param_1)

{
  return -1 << ((byte)this[0x11] & 0x1f) & param_1;
}

