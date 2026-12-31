// FUN_011bde40  Linux 0x11bde40

void FUN_011bde40(void)

{
  long in_FS_OFFSET;
  hkErrStream ahStack_238 [32];
  char acStack_218 [520];
  long lStack_10;
  
  lStack_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream(ahStack_238,acStack_218,0x200);
  hkOstream::operator<<
            ((hkOstream *)ahStack_238,
             "hkpBvCompressedMeshShape instances previous to version 2 had compression artifacts and must be reexported"
            );
  hkErrorFwd::messageWarning(0x7bdf87fa,acStack_218,"Patches/2011_3/hkpPatches_2011_3.cpp",0x1f);
  hkErrStream::~hkErrStream(ahStack_238);
  if (lStack_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

