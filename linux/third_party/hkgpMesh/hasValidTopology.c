// hkgpMesh::hasValidTopology(bool) const  Linux 0x13e2840

/* hkgpMesh::hasValidTopology(bool) const */

bool __thiscall hkgpMesh::hasValidTopology(hkgpMesh *this,bool param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  hkOstream *phVar5;
  long in_FS_OFFSET;
  hkErrStream ahStack_248 [32];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
          ::checkTopology((hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
                           *)this,true);
  if ((iVar3 != 0) && (param_1)) {
    hkErrStream::hkErrStream(ahStack_248,local_228,0x200);
    phVar5 = (hkOstream *)hkOstream::operator<<((hkOstream *)ahStack_248,"Invalid mesh topology (");
    phVar5 = (hkOstream *)hkOstream::operator<<(phVar5,iVar3);
    hkOstream::operator<<(phVar5,")");
    iVar4 = hkErrorFwd::messageError
                      (0x4c5c2afa,local_228,"GeometryProcessing/Mesh/hkgpMesh.cpp",0x98a);
    if (iVar4 != 0) {
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return (bool)uVar2;
    }
    hkErrStream::~hkErrStream(ahStack_248);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3 == 0;
}

