// hkPosixFileSystem::mkdir(char const*)  Linux 0x10fc6e0

/* hkPosixFileSystem::mkdir(char const*) */

uint __thiscall hkPosixFileSystem::mkdir(hkPosixFileSystem *this,char *param_1)

{
  uint uVar1;
  long in_FS_OFFSET;
  char acStack_1018 [4096];
  undefined1 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_18 = 0;
  strncpy(acStack_1018,param_1,0x1000);
  FUN_010fc4a0(acStack_1018);
  uVar1 = ::mkdir(acStack_1018,0x1ed);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1 >> 0x1f;
}

