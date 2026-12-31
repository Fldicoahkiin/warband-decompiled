// hkpListShapeBreakableMaterial::duplicate()  Linux 0x12917d0

/* hkpListShapeBreakableMaterial::duplicate() */

hkpListShapeBreakableMaterial * __thiscall
hkpListShapeBreakableMaterial::duplicate(hkpListShapeBreakableMaterial *this)

{
  hkpListShapeBreakableMaterial *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (hkpListShapeBreakableMaterial *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  hkpListShapeBreakableMaterial(this_00,this);
  return this_00;
}

