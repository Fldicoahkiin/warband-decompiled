// hkGeometryUtils::IVertices::~IVertices()  Linux 0x12a5e10

/* hkGeometryUtils::IVertices::~IVertices() */

void __thiscall hkGeometryUtils::IVertices::~IVertices(IVertices *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__IVertices_019ce010;
                    /* WARNING: Could not recover jumptable at 0x012a5e49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

