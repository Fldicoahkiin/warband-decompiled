// hkpBreakableMaterial::setDefaultMapping()  Linux 0x129a210

/* hkpBreakableMaterial::setDefaultMapping() */

void __thiscall hkpBreakableMaterial::setDefaultMapping(hkpBreakableMaterial *this)

{
  *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & 0xffffff0f;
  return;
}

