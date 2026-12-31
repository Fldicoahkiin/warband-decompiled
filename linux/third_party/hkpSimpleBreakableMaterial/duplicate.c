// hkpSimpleBreakableMaterial::duplicate()  Linux 0x1295db0

/* hkpSimpleBreakableMaterial::duplicate() */

hkpSimpleBreakableMaterial * __thiscall
hkpSimpleBreakableMaterial::duplicate(hkpSimpleBreakableMaterial *this)

{
  hkpSimpleBreakableMaterial *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (hkpSimpleBreakableMaterial *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  hkpSimpleBreakableMaterial(this_00,this);
  return this_00;
}

