// FUN_013bf4e0  Linux 0x13bf4e0

void FUN_013bf4e0(uint *param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  hkOstream *phVar4;
  long in_FS_OFFSET;
  hkErrStream ahStack_238 [32];
  char local_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream(ahStack_238,local_218,0x200);
  uVar1 = *param_1;
  phVar4 = (hkOstream *)
           hkOstream::operator<<((hkOstream *)ahStack_238,"No mass properties available (");
  phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,uVar1);
  hkOstream::operator<<
            (phVar4,") hkgpConvexHull::buildMassProperties need to be called before this operation."
            );
  iVar3 = hkErrorFwd::messageError
                    (0x79f9d887,local_218,
                     "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                     ,0x16e);
  if (iVar3 != 0) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  hkErrStream::~hkErrStream(ahStack_238);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

