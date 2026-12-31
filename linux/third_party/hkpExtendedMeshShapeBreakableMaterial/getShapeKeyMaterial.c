// hkpExtendedMeshShapeBreakableMaterial::getShapeKeyMaterial(hkcdShape const*, unsigned int) const  Linux 0x128e5a0

/* hkpExtendedMeshShapeBreakableMaterial::getShapeKeyMaterial(hkcdShape const*, unsigned int) const
    */

undefined8 __thiscall
hkpExtendedMeshShapeBreakableMaterial::getShapeKeyMaterial
          (hkpExtendedMeshShapeBreakableMaterial *this,hkcdShape *param_1,uint param_2)

{
  ulong uVar1;
  
  if (param_1[0xc] == (hkcdShape)0x9) {
    param_1 = *(hkcdShape **)(param_1 + 0x58);
  }
  uVar1 = (ulong)((param_2 & 0x7fffffff) >> (0x20U - (char)*(undefined4 *)(param_1 + 0xe8) & 0x1f));
  if ((int)param_2 < 0) {
    return *(undefined8 *)
            (*(long *)(this + 0x20) +
            (long)*(short *)(uVar1 * 0x50 + *(long *)(param_1 + 0x100) + 2) * 8);
  }
  return *(undefined8 *)
          (*(long *)(this + 0x20) +
          (long)*(short *)(uVar1 * 0x90 + *(long *)(param_1 + 0xf0) + 2) * 8);
}

