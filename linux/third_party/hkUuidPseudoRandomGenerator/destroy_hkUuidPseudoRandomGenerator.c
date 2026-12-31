// hkUuidPseudoRandomGenerator::~hkUuidPseudoRandomGenerator()  Linux 0x11223b0

/* hkUuidPseudoRandomGenerator::~hkUuidPseudoRandomGenerator() */

void __thiscall
hkUuidPseudoRandomGenerator::~hkUuidPseudoRandomGenerator(hkUuidPseudoRandomGenerator *this)

{
  code *pcVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__hkUuidPseudoRandomGenerator_0196d870;
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0x20));
  if (iVar2 == 0) {
    hkMT19937RandomGenerator::~hkMT19937RandomGenerator((hkMT19937RandomGenerator *)(this + 0x10));
    *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
               "~hkCriticalSection");
  perror("pthread_mutex_destroy(&m_mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

