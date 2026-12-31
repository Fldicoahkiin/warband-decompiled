// hkPosixFileSystem::stat(char const*, hkFileSystem::Entry&)  Linux 0x10fc7c0

/* hkPosixFileSystem::stat(char const*, hkFileSystem::Entry&) */

undefined8 __thiscall hkPosixFileSystem::stat(hkPosixFileSystem *this,char *param_1,Entry *param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  stat sStack_10b8;
  char local_1028 [4096];
  undefined1 local_28;
  long local_20;
  
  local_28 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  strncpy(local_1028,param_1,0x1000);
  FUN_010fc4a0(local_1028);
  iVar1 = __xstat(1,local_1028,&sStack_10b8);
  uVar3 = 1;
  if (iVar1 == 0) {
    cVar2 = '\x02';
    if ((sStack_10b8.st_mode & 0xf000) != 0x4000) {
      cVar2 = ((sStack_10b8.st_mode & 0xf000) != 0x8000) * '\x03' + '\x01';
    }
    hkFileSystem::Entry::setAll
              (param_2,this,local_1028,cVar2,
               sStack_10b8.st_mtim.tv_sec * 1000000000 + sStack_10b8.st_mtim.tv_nsec,
               sStack_10b8.st_size);
    uVar3 = 0;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

