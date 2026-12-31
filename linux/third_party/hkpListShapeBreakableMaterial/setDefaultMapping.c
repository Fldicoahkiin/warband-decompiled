// hkpListShapeBreakableMaterial::setDefaultMapping()  Linux 0x1291540

/* hkpListShapeBreakableMaterial::setDefaultMapping() */

void __thiscall
hkpListShapeBreakableMaterial::setDefaultMapping(hkpListShapeBreakableMaterial *this)

{
  *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & 0xffffff0f | 0x30;
  return;
}

