// hkgpMesh::IConvexOverlap::IConvexShape::getMaxIndex() const  Linux 0x13f69f0

/* hkgpMesh::IConvexOverlap::IConvexShape::getMaxIndex() const */

undefined8 hkgpMesh::IConvexOverlap::IConvexShape::getMaxIndex(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  hkErrStream ahStack_238 [32];
  char local_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream(ahStack_238,local_218,0x200);
  hkOstream::operator<<((hkOstream *)ahStack_238,"Not implemented");
  iVar2 = hkErrorFwd::messageError
                    (-0x30582034,local_218,
                     "../../Common/Internal/GeometryProcessing/Mesh/hkgpMesh.h",0x10c);
  if (iVar2 != 0) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  hkErrStream::~hkErrStream(ahStack_238);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

