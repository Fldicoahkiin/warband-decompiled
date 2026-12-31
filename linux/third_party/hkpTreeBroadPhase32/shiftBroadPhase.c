// hkpTreeBroadPhase32::shiftBroadPhase(hkVector4f const&, hkVector4f&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x1307410

/* hkpTreeBroadPhase32::shiftBroadPhase(hkVector4f const&, hkVector4f&,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void hkpTreeBroadPhase32::shiftBroadPhase(hkVector4f *param_1,hkVector4f *param_2,hkArray *param_3)

{
  long in_FS_OFFSET;
  hkErrStream ahStack_238 [32];
  char local_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream(ahStack_238,local_218,0x200);
  hkOstream::operator<<
            ((hkOstream *)ahStack_238,"shiftBroadPhase is not supported by the tree broadphase");
  hkErrorFwd::messageWarning
            (-0x5d4fd6a1,local_218,
             "../../Physics2012/Internal/BroadPhase/TreeBroadPhase/hkpTreeBroadPhase.cpp",1000);
  hkErrStream::~hkErrStream(ahStack_238);
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

