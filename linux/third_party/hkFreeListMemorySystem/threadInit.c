// hkFreeListMemorySystem::threadInit(hkMemoryRouter&, char const*, hkFlags<hkMemorySystem::FlagBits, int>)  Linux 0x110d1d0

/* hkFreeListMemorySystem::threadInit(hkMemoryRouter&, char const*,
   hkFlags<hkMemorySystem::FlagBits, int>) */

void __thiscall
hkFreeListMemorySystem::threadInit
          (hkFreeListMemorySystem *this,hkLifoAllocator *param_1,undefined8 param_2,uint param_4)

{
  pthread_mutex_t *__mutex;
  hkFreeListMemorySystem hVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  hkMemoryAllocator *phVar5;
  hkThreadMemory *this_00;
  hkMemoryAllocator *phVar6;
  long in_FS_OFFSET;
  long local_270;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_4 & 1) != 0) {
    __mutex = (pthread_mutex_t *)(this + 0x7990);
    for (iVar4 = *(int *)(this + 0x79b8); iVar4 != 0; iVar4 = iVar4 + -1) {
      iVar3 = pthread_mutex_trylock(__mutex);
      if (iVar3 == 0) goto LAB_0110d2e9;
    }
    iVar4 = pthread_mutex_lock(__mutex);
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                   "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
LAB_0110d2e9:
    iVar4 = 0;
    do {
      local_270 = (long)iVar4;
      if (this[local_270 * 0x1d0 + 0x758] == (hkFreeListMemorySystem)0x0) {
        this[local_270 * 0x1d0 + 0x758] = (hkFreeListMemorySystem)0x1;
        goto LAB_0110d31d;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x40);
    local_270 = 0x40;
LAB_0110d31d:
    iVar3 = pthread_mutex_unlock(__mutex);
    if (iVar3 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                   "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (iVar4 == 0x40) {
      hkErrStream::hkErrStream(local_268,local_248,0x200);
      hkOstream::operator<<((hkOstream *)local_268,"Too many threads");
      iVar4 = hkErrorFwd::messageError
                        (-0xfcbab02,local_248,"Memory/System/FreeList/hkFreeListMemorySystem.cpp",
                         100);
      if (iVar4 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      hkErrStream::~hkErrStream(local_268);
    }
    this_00 = (hkThreadMemory *)(this + local_270 * 0x1d0 + 0x590);
    *(undefined8 *)(this_00 + 0x1c0) = param_2;
    hkThreadMemory::setMemory(this_00,*(hkMemoryAllocator **)(this + 0x18),8);
    *(undefined8 *)(param_1 + 0x50) = 0;
    if (((byte)this[0x79c0] & 4) == 0) {
      this_00 = *(hkThreadMemory **)(this + 0x18);
    }
    *(hkFreeListMemorySystem **)(param_1 + 0x60) = this + 0x28;
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(hkThreadMemory **)(param_1 + 0x58) = this_00;
    *(long *)(param_1 + 0x70) = local_270;
  }
  if ((param_4 & 2) != 0) {
    phVar5 = *(hkMemoryAllocator **)(this + 0x18);
    if ((*(uint *)(this + 0x79c0) & 4) != 0) {
      phVar5 = (hkMemoryAllocator *)
               (this + (long)(int)*(undefined8 *)(param_1 + 0x70) * 0x1d0 + 0x590);
    }
    if ((*(uint *)(this + 0x79c0) & 2) == 0) {
      phVar6 = phVar5;
    }
    else {
      phVar6 = (hkMemoryAllocator *)(this + 0x120);
    }
    hkLifoAllocator::init(param_1,phVar6,phVar5,phVar5,*(int *)(this + 0x14));
    hVar1 = this[0x79c0];
    *(hkFreeListMemorySystem **)(param_1 + 0x68) = this + 0x120;
    if (((byte)hVar1 & 1) != 0) {
      phVar5 = (hkMemoryAllocator *)param_1;
    }
    *(hkMemoryAllocator **)(param_1 + 0x50) = phVar5;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

