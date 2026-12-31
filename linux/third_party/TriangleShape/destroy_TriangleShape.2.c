// hkgpMesh::TriangleShape::~TriangleShape()  Linux 0x13ea440

/* hkgpMesh::TriangleShape::~TriangleShape() */

void __thiscall hkgpMesh::TriangleShape::~TriangleShape(TriangleShape *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__IConvexShape_019da150;
                    /* WARNING: Could not recover jumptable at 0x013ea479. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x10);
  return;
}

