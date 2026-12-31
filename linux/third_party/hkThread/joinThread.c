// hkThread::joinThread()  Linux 0x111d920

/* hkThread::joinThread() */

void __thiscall hkThread::joinThread(hkThread *this)

{
  code *pcVar1;
  int iVar2;
  
  if (*(pthread_t *)this != 0) {
    iVar2 = pthread_join(*(pthread_t *)this,(void **)0x0);
    if (iVar2 != 0) {
      __printf_chk(1,"%s:%d:%s\n","Thread/Thread/Posix/hkPosixThread.cpp",0x29,"joinThread");
      perror("pthread_join((pthread_t)m_thread, HK_NULL)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    *(undefined8 *)this = 0;
  }
  return;
}

