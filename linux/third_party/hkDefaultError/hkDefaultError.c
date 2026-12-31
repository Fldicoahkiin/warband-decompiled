// hkDefaultError::hkDefaultError(void (*)(char const*, void*), void*)  Linux 0x10f6720

/* hkDefaultError::hkDefaultError(void (*)(char const*, void*), void*) */

void __thiscall
hkDefaultError::hkDefaultError
          (hkDefaultError *this,_func_void_char_ptr_void_ptr *param_1,void *param_2)

{
  code *pcVar1;
  int iVar2;
  long in_FS_OFFSET;
  pthread_mutexattr_t apStack_18 [2];
  long local_10;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkDefaultError_0196b850;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(_func_void_char_ptr_void_ptr **)(this + 0x30) = param_1;
  *(void **)(this + 0x38) = param_2;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  iVar2 = pthread_mutexattr_init(apStack_18);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_mutexattr_settype(apStack_18,1);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_mutex_init((pthread_mutex_t *)(this + 0x48),apStack_18);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_mutexattr_destroy(apStack_18);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                 "hkCriticalSection");
    perror("pthread_mutexattr_destroy(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

