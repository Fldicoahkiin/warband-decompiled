// hkReferencedObject::lockAll()  Linux 0x10fd6b0

/* hkReferencedObject::lockAll() */

void hkReferencedObject::lockAll(void)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined8 *in_FS_OFFSET;
  
  lVar3 = hkSingleton<hkReferencedObjectLock>::s_instance;
  lVar1 = *(long *)*in_FS_OFFSET;
  if (*(int *)(lVar1 + 0x78) == 0x23df4554) {
    *(int *)(hkSingleton<hkReferencedObjectLock>::s_instance + 0x10) =
         *(int *)(hkSingleton<hkReferencedObjectLock>::s_instance + 0x10) + 1;
    return;
  }
  __mutex = (pthread_mutex_t *)(hkSingleton<hkReferencedObjectLock>::s_instance + 0x20);
  for (iVar5 = *(int *)(hkSingleton<hkReferencedObjectLock>::s_instance + 0x48); iVar5 != 0;
      iVar5 = iVar5 + -1) {
    iVar4 = pthread_mutex_trylock(__mutex);
    if (iVar4 == 0) goto LAB_010fd71d;
  }
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_010fd71d:
  *(undefined4 *)(lVar3 + 0x10) = 1;
  *(undefined4 *)(lVar1 + 0x78) = 0x23df4554;
  return;
}

