// hkgpMesh::ExternShape::~ExternShape()  Linux 0x13ea3f0

/* hkgpMesh::ExternShape::~ExternShape() */

void __thiscall hkgpMesh::ExternShape::~ExternShape(ExternShape *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__IConvexShape_019da150;
                    /* WARNING: Could not recover jumptable at 0x013ea429. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x18);
  return;
}

