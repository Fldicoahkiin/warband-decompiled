// hkThread::getMyThreadId()  Linux 0x111dae0

/* hkThread::getMyThreadId() */

void hkThread::getMyThreadId(void)

{
  pthread_self();
  return;
}

