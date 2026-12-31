// hkpStaticCompoundShapeBreakableMaterial::setDefaultMapping()  Linux 0x12956c0

/* hkpStaticCompoundShapeBreakableMaterial::setDefaultMapping() */

void __thiscall
hkpStaticCompoundShapeBreakableMaterial::setDefaultMapping
          (hkpStaticCompoundShapeBreakableMaterial *this)

{
  *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & 0xffffff0f | 0x20;
  return;
}

