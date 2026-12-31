// hkpStaticCompoundShapeBreakableMaterial::getSubShapeMaterialIndex(hkcdShape const*, unsigned int) const  Linux 0x12956d0

/* hkpStaticCompoundShapeBreakableMaterial::getSubShapeMaterialIndex(hkcdShape const*, unsigned int)
   const */

undefined2 __thiscall
hkpStaticCompoundShapeBreakableMaterial::getSubShapeMaterialIndex
          (hkpStaticCompoundShapeBreakableMaterial *this,hkcdShape *param_1,uint param_2)

{
  return *(undefined2 *)(*(long *)(param_1 + 0x40) + (long)(int)param_2 * 2);
}

