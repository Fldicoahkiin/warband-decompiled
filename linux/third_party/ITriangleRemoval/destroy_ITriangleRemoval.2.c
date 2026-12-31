// hkgpIndexedMesh::ITriangleRemoval::~ITriangleRemoval()  Linux 0x13d7ba0

/* hkgpIndexedMesh::ITriangleRemoval::~ITriangleRemoval() */

void __thiscall hkgpIndexedMesh::ITriangleRemoval::~ITriangleRemoval(ITriangleRemoval *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__IVertexRemoval_019d9f90;
                    /* WARNING: Could not recover jumptable at 0x013d7bd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

