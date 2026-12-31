// hkpWorldObject::lockProperty(unsigned int)  Linux 0x1276a90

/* hkpWorldObject::lockProperty(unsigned int) */

void hkpWorldObject::lockProperty(uint param_1)

{
  long lVar1;
  pthread_mutex_t *__mutex;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 in_register_0000003c;
  
  lVar1 = *(long *)(CONCAT44(in_register_0000003c,param_1) + 0x10);
  if ((lVar1 != 0) &&
     (__mutex = *(pthread_mutex_t **)(lVar1 + 0x130), __mutex != (pthread_mutex_t *)0x0)) {
    for (iVar4 = __mutex[1].__data.__lock; iVar4 != 0; iVar4 = iVar4 + -1) {
      iVar3 = pthread_mutex_trylock(__mutex);
      if (iVar3 == 0) {
        return;
      }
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
  }
  return;
}

