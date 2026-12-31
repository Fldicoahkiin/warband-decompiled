// FUN_0118f810  Linux 0x118f810

void FUN_0118f810(void)

{
  code *pcVar1;
  int iVar2;
  long in_FS_OFFSET;
  hkErrStream ahStack_238 [32];
  char acStack_218 [520];
  long lStack_10;
  
  lStack_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream(ahStack_238,acStack_218,0x200);
  hkOstream::operator<<((hkOstream *)ahStack_238,"This function should never be called.");
  iVar2 = hkErrorFwd::messageError
                    (0x29d6a3f5,acStack_218,"Deprecated/Compat/updates/hkCompat_hk461r1_hk500b1.cpp"
                     ,0x103);
  if (iVar2 != 0) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  hkErrStream::~hkErrStream(ahStack_238);
  if (lStack_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

