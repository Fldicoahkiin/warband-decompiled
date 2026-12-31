// hkpStaticCompoundShapeBreakableMaterial::convertShapeKeyToSubShapeId(unsigned int) const  Linux 0x1295700

/* hkpStaticCompoundShapeBreakableMaterial::convertShapeKeyToSubShapeId(unsigned int) const */

uint __thiscall
hkpStaticCompoundShapeBreakableMaterial::convertShapeKeyToSubShapeId
          (hkpStaticCompoundShapeBreakableMaterial *this,uint param_1)

{
  return param_1 >> ((byte)this[0x11] & 0x1f);
}

