// hkpListShapeBreakableMaterial::getShapeKeyMaterial(hkcdShape const*, unsigned int) const  Linux 0x1291570

/* hkpListShapeBreakableMaterial::getShapeKeyMaterial(hkcdShape const*, unsigned int) const */

undefined8 __thiscall
hkpListShapeBreakableMaterial::getShapeKeyMaterial
          (hkpListShapeBreakableMaterial *this,hkcdShape *param_1,uint param_2)

{
  if (param_1[0xc] == (hkcdShape)0x9) {
    param_1 = *(hkcdShape **)(param_1 + 0x58);
  }
  return *(undefined8 *)
          (*(long *)(this + 0x20) +
          (long)*(short *)((long)(int)param_2 * 0x20 + *(long *)(param_1 + 0x28) + 0xc) * 8);
}

