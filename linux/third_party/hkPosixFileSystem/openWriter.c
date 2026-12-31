// hkPosixFileSystem::openWriter(char const*, hkFileSystem::OpenFlags)  Linux 0x10fc620

/* hkPosixFileSystem::openWriter(char const*, hkFileSystem::OpenFlags) */

void __thiscall hkPosixFileSystem::openWriter(hkPosixFileSystem *this,char *param_1,uint param_3)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  char acStack_1028 [4096];
  undefined1 local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_28 = 0;
  strncpy(acStack_1028,param_1,0x1000);
  FUN_010fc4a0(acStack_1028);
  uVar1 = hkPosixStreamWriter::open
                    (acStack_1028,(-(uint)((param_3 & 2) == 0) & 0xfffffe00) + 0x241,0x1a4);
  hkFileSystem::_handleFlags((hkFileSystem *)this,uVar1,param_3);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

