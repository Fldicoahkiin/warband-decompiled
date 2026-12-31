// hkgpIndexedMesh::EdgeBarrier::~EdgeBarrier()  Linux 0x13fe550

/* hkgpIndexedMesh::EdgeBarrier::~EdgeBarrier() */

void __thiscall hkgpIndexedMesh::EdgeBarrier::~EdgeBarrier(EdgeBarrier *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__EdgeBarrier_019da610;
                    /* WARNING: Could not recover jumptable at 0x013fe589. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

