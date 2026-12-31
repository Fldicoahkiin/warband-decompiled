// FUN_0117f520  Linux 0x117f520

undefined8 FUN_0117f520(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  hkErrStream ahStack_238 [32];
  char acStack_218 [520];
  long lStack_10;
  
  lStack_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream(ahStack_238,acStack_218,0x200);
  hkOstream::operator<<((hkOstream *)ahStack_238,"Should never be called");
  iVar2 = hkErrorFwd::messageError
                    (0x13e06964,acStack_218,
                     "Deprecated/Compat/updates/hkCompat_hk201325r1_hk201330r1.cpp",0x20);
  if (iVar2 != 0) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  hkErrStream::~hkErrStream(ahStack_238);
  if (lStack_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}

