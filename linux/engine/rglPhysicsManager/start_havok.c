// rglPhysicsManager::start_havok()  Linux 0xe5dcd0

/* rglPhysicsManager::start_havok() */

void __thiscall rglPhysicsManager::start_havok(rglPhysicsManager *this)

{
  hkMemoryRouter *phVar1;
  undefined8 *in_FS_OFFSET;
  FrameInfo local_18 [8];
  long local_10;
  
  local_10 = in_FS_OFFSET[5];
  MXCSR = MXCSR | 0x8000;
  hkMemorySystem::FrameInfo::FrameInfo(local_18,0x7d000,0x8000);
  phVar1 = (hkMemoryRouter *)
           hkMemoryInitUtil::initFreeListLargeBlock
                     (hkMallocAllocator::m_defaultMallocAllocator,local_18,0,5);
  *(hkMemoryRouter **)(this + 0x20) = phVar1;
  hkBaseSystem::init(phVar1,FUN_00e5bcd0,(void *)0x0);
  hkMonitorStream::resize((hkMonitorStream *)*in_FS_OFFSET,200000);
  if (local_10 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

