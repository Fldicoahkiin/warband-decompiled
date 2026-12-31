// hkpConvexShape::getSize() const  Linux 0xe61ef0

/* hkpConvexShape::getSize() const */

undefined8 hkpConvexShape::getSize(void)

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
                    /* try { // try from 00e61f25 to 00e61f42 has its CatchHandler @ 00e61f73 */
  hkOstream::operator<<((hkOstream *)ahStack_238,"Not implemented");
  iVar2 = hkErrorFwd::messageError
                    (-0x6810cca4,local_218,
                     "/home/taleworlds/Develop/MBExp/../WarbandPrograms/hk2014_2_0_r1/Source/Physics2012/Collide/Shape/Convex/hkpConvexShape.h"
                     ,0x53);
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

