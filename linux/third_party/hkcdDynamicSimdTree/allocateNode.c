// hkcdDynamicSimdTree::allocateNode(bool)  Linux 0x1168fe0

/* hkcdDynamicSimdTree::allocateNode(bool) */

ulong __thiscall hkcdDynamicSimdTree::allocateNode(hkcdDynamicSimdTree *this,bool param_1)

{
  uint *puVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  uint uVar10;
  long in_FS_OFFSET;
  hkErrStream ahStack_258 [32];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1) {
    for (iVar4 = *(int *)(this + 0x280); iVar4 != 0; iVar4 = iVar4 + -1) {
      iVar5 = pthread_mutex_trylock((pthread_mutex_t *)(this + 600));
      if (iVar5 == 0) goto LAB_0116900f;
    }
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)(this + 600));
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                   "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      pcVar3 = (code *)swi(3);
      uVar6 = (*pcVar3)();
      return uVar6;
    }
  }
LAB_0116900f:
  iVar4 = *(int *)(this + 0x130);
  *(int *)(this + 0x288) = *(int *)(this + 0x288) + 1;
  if (iVar4 == 0) {
    uVar10 = *(uint *)(this + 0x10);
    lVar2 = *(long *)(this + 8);
    lVar8 = lVar2;
    uVar7 = uVar10;
    if (uVar10 == (*(uint *)(this + 0x14) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 8,0x70);
      lVar8 = *(long *)(this + 8);
      uVar7 = *(uint *)(this + 0x10);
    }
    *(uint *)(this + 0x10) = uVar7 + 1;
    puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar7 * 0x70);
    *(undefined4 *)((long)puVar9 + 0x6c) = 0;
    *(undefined4 *)(puVar9 + 0xd) = 0;
    *(undefined4 *)((long)puVar9 + 100) = 0;
    *(undefined4 *)(puVar9 + 0xc) = 0;
    *puVar9 = 0x7f7fffee7f7fffee;
    puVar9[1] = 0x7f7fffee7f7fffee;
    puVar9[4] = 0x7f7fffee7f7fffee;
    puVar9[5] = 0x7f7fffee7f7fffee;
    puVar9[8] = 0x7f7fffee7f7fffee;
    puVar9[9] = 0x7f7fffee7f7fffee;
    puVar9[2] = 0xff7fffeeff7fffee;
    puVar9[3] = 0xff7fffeeff7fffee;
    puVar9[6] = 0xff7fffeeff7fffee;
    puVar9[7] = 0xff7fffeeff7fffee;
    puVar9[10] = 0xff7fffeeff7fffee;
    puVar9[0xb] = 0xff7fffeeff7fffee;
    uVar7 = *(uint *)(this + 0x240);
    if (uVar7 == (*(uint *)(this + 0x244) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x238,4);
      uVar7 = *(uint *)(this + 0x240);
    }
    *(uint *)(this + 0x240) = uVar7 + 1;
    puVar1 = (uint *)(*(long *)(this + 0x238) + (long)(int)uVar7 * 4);
    *puVar1 = *puVar1 & 0xc0000000;
    *(undefined1 *)((long)puVar1 + 3) = 0;
    if (!param_1) goto LAB_01169040;
    if (lVar2 != *(long *)(this + 8)) {
      hkErrStream::hkErrStream(ahStack_258,local_238,0x200);
      hkOstream::operator<<
                ((hkOstream *)ahStack_258,
                 "Nodes array has been reallocated, this will break the data-structure in multithreaded."
                );
      iVar4 = hkErrorFwd::messageError
                        (-0x243cb42,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x661);
      if (iVar4 != 0) {
        pcVar3 = (code *)swi(3);
        uVar6 = (*pcVar3)();
        return uVar6;
      }
      hkErrStream::~hkErrStream(ahStack_258);
    }
  }
  else {
    uVar10 = *(uint *)(*(long *)(this + 0x128) + -4 + (long)iVar4 * 4);
    *(int *)(this + 0x130) = iVar4 + -1;
    if (!param_1) goto LAB_01169040;
  }
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)(this + 600));
  if (iVar4 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                 "leave");
    perror("pthread_mutex_unlock(&m_mutex)");
    pcVar3 = (code *)swi(3);
    uVar6 = (*pcVar3)();
    return uVar6;
  }
LAB_01169040:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (ulong)uVar10;
}

