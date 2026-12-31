// hkpExtendedMeshShapeBreakableMaterial::duplicate()  Linux 0x128e880

/* hkpExtendedMeshShapeBreakableMaterial::duplicate() */

hkpExtendedMeshShapeBreakableMaterial * __thiscall
hkpExtendedMeshShapeBreakableMaterial::duplicate(hkpExtendedMeshShapeBreakableMaterial *this)

{
  hkpExtendedMeshShapeBreakableMaterial *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (hkpExtendedMeshShapeBreakableMaterial *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  hkpExtendedMeshShapeBreakableMaterial(this_00,this);
  return this_00;
}

