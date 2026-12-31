// hkpListShapeBreakableMaterial::getSubShapeMaterialIndex(hkcdShape const*, unsigned int) const  Linux 0x1291550

/* hkpListShapeBreakableMaterial::getSubShapeMaterialIndex(hkcdShape const*, unsigned int) const */

undefined2 __thiscall
hkpListShapeBreakableMaterial::getSubShapeMaterialIndex
          (hkpListShapeBreakableMaterial *this,hkcdShape *param_1,uint param_2)

{
  if (param_1[0xc] == (hkcdShape)0x9) {
    param_1 = *(hkcdShape **)(param_1 + 0x58);
  }
  return *(undefined2 *)((long)(int)param_2 * 0x20 + *(long *)(param_1 + 0x28) + 0xc);
}

