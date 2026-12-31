// hkpSimpleBreakableMaterial::setDefaultMapping()  Linux 0x1295cf0

/* hkpSimpleBreakableMaterial::setDefaultMapping() */

void __thiscall hkpSimpleBreakableMaterial::setDefaultMapping(hkpSimpleBreakableMaterial *this)

{
  *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & 0xffffff0f | 0x10;
  return;
}

