// hkpStaticCompoundShapeBreakableMaterial::getShapeKeyMaterial(hkcdShape const*, unsigned int) const  Linux 0x12956e0

/* hkpStaticCompoundShapeBreakableMaterial::getShapeKeyMaterial(hkcdShape const*, unsigned int)
   const */

undefined8 __thiscall
hkpStaticCompoundShapeBreakableMaterial::getShapeKeyMaterial
          (hkpStaticCompoundShapeBreakableMaterial *this,hkcdShape *param_1,uint param_2)

{
  return *(undefined8 *)
          (*(long *)(this + 0x20) +
          (long)*(short *)(*(long *)(param_1 + 0x40) +
                          (long)(int)(param_2 >> ((byte)this[0x11] & 0x1f)) * 2) * 8);
}

