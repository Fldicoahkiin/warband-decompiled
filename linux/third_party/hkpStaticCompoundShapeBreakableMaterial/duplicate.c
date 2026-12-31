// hkpStaticCompoundShapeBreakableMaterial::duplicate()  Linux 0x12959e0

/* hkpStaticCompoundShapeBreakableMaterial::duplicate() */

hkpStaticCompoundShapeBreakableMaterial * __thiscall
hkpStaticCompoundShapeBreakableMaterial::duplicate(hkpStaticCompoundShapeBreakableMaterial *this)

{
  hkpStaticCompoundShapeBreakableMaterial *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (hkpStaticCompoundShapeBreakableMaterial *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  hkpStaticCompoundShapeBreakableMaterial(this_00,this);
  return this_00;
}

