// hkReferenceCountError(hkReferencedObject const*, char const*)  Linux 0x10f6df0

/* hkReferenceCountError(hkReferencedObject const*, char const*) */

void hkReferenceCountError(hkReferencedObject *param_1,char *param_2)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;
  hkOstream *phVar4;
  long in_FS_OFFSET;
  hkErrStream ahStack_248 [32];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream(ahStack_248,local_228,0x200);
  uVar1 = *(ushort *)(param_1 + 8);
  phVar4 = (hkOstream *)
           hkOstream::operator<<((hkOstream *)ahStack_248,"Reference count error on object ");
  phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,param_1);
  phVar4 = (hkOstream *)hkOstream::operator<<(phVar4," with ref count of ");
  phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,(uint)uVar1);
  phVar4 = (hkOstream *)hkOstream::operator<<(phVar4," in ");
  phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,param_2);
  phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,".\n");
  phVar4 = (hkOstream *)
           hkOstream::operator<<(phVar4," * Are you calling delete instead of removeReference?\n");
  phVar4 = (hkOstream *)
           hkOstream::operator<<(phVar4," * Have you called removeReference too many times?\n");
  phVar4 = (hkOstream *)
           hkOstream::operator<<
                     (phVar4,
                      " * In a multithreaded environment, what is the hkReferencedObject lock mode you use (see setLockMode())?\n"
                     );
  phVar4 = (hkOstream *)hkOstream::operator<<(phVar4," * Is this a valid object?\n");
  hkOstream::operator<<(phVar4," * Do you have more than 32768 references? (unlikely)\n");
  iVar3 = hkErrorFwd::messageError(0x2c66f2d8,local_228,"System/Error/hkError.cpp",0x26);
  if (iVar3 != 0) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  hkErrStream::~hkErrStream(ahStack_248);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

