// hkgpIndexedMesh::IEdgeCollapse::~IEdgeCollapse()  Linux 0x13d7bf0

/* hkgpIndexedMesh::IEdgeCollapse::~IEdgeCollapse() */

void __thiscall hkgpIndexedMesh::IEdgeCollapse::~IEdgeCollapse(IEdgeCollapse *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__IVertexRemoval_019d9f90;
                    /* WARNING: Could not recover jumptable at 0x013d7c29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

