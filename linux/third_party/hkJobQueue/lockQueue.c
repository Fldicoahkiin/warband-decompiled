// hkJobQueue::lockQueue(char*)  Linux 0x1383640

/* hkJobQueue::lockQueue(char*) */

undefined8 hkJobQueue::lockQueue(char *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  for (iVar3 = *(int *)(param_1 + 0x28); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar2 = pthread_mutex_trylock((pthread_mutex_t *)param_1);
    if (iVar2 == 0) goto LAB_0138367d;
  }
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)param_1);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
LAB_0138367d:
  return *(undefined8 *)(param_1 + 0x30);
}

