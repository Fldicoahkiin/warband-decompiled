// hkReferencedObjectLock::~hkReferencedObjectLock()  Linux 0x10fd9a0

/* hkReferencedObjectLock::~hkReferencedObjectLock() */

void __thiscall hkReferencedObjectLock::~hkReferencedObjectLock(hkReferencedObjectLock *this)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  short sVar2;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkReferencedObjectLock_0196c670;
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0x20));
  if (iVar1 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                 "~hkCriticalSection");
    perror("pthread_mutex_destroy(&m_mutex)");
    UNRECOVERED_JUMPTABLE = (code *)swi(3);
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar2 = 0x50;
  if (*(short *)(this + 10) != -1) {
    sVar2 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x010fda33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar2,UNRECOVERED_JUMPTABLE);
  return;
}

