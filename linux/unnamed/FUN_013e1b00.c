// FUN_013e1b00  Linux 0x13e1b00

void FUN_013e1b00(void)

{
  long in_FS_OFFSET;
  hkErrStream ahStack_238 [32];
  char local_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream(ahStack_238,local_218,0x200);
  hkOstream::operator<<((hkOstream *)ahStack_238,"Infinite cycle detected during triangulation");
  hkErrorFwd::messageWarning
            (0xd26e67e,local_218,
             "../../Common/Internal/GeometryProcessing/Triangulator/hkgpTriangulator.inl",0x8ec);
  hkErrStream::~hkErrStream(ahStack_238);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

