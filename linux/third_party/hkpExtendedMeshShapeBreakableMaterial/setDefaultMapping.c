// hkpExtendedMeshShapeBreakableMaterial::setDefaultMapping()  Linux 0x128e530

/* hkpExtendedMeshShapeBreakableMaterial::setDefaultMapping() */

void __thiscall
hkpExtendedMeshShapeBreakableMaterial::setDefaultMapping
          (hkpExtendedMeshShapeBreakableMaterial *this)

{
  *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & 0xffffff0f | 0x40;
  return;
}

