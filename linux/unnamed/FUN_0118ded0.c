// FUN_0118ded0  Linux 0x118ded0

void FUN_0118ded0(void)

{
  code *pcVar1;
  int iVar2;
  long in_FS_OFFSET;
  hkErrStream ahStack_238 [32];
  char acStack_218 [520];
  long lStack_10;
  
  lStack_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream(ahStack_238,acStack_218,0x200);
  hkOstream::operator<<
            ((hkOstream *)ahStack_238,
             "the object being versioned should not be present in a 4.5.0 b1 file");
  iVar2 = hkErrorFwd::messageError
                    (0x50c1bb4a,acStack_218,"Deprecated/Compat/updates/hkCompat_hk450b1_hk450r1.cpp"
                     ,0x38);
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

