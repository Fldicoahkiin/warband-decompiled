// hkPosixFileSystem::stat(char const*, hkFileSystem::Entry&)  macOS 0x1007fc490

undefined8 FUN_1007fc490(undefined8 param_1,char *param_2,undefined8 param_3)

{
  __uint32_t *p_Var1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  char cVar5;
  stat local_10a8 [29];
  undefined1 local_30;
  long local_28;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  local_30 = 0;
  p_Var1 = &local_10a8[0].st_gen;
  _strncpy((char *)p_Var1,param_2,0x1000);
  FUN_1007fc850(p_Var1);
  iVar3 = _stat((char *)p_Var1,local_10a8);
  uVar4 = 1;
  if (iVar3 == 0) {
    cVar5 = '\x02';
    if (((ushort)local_10a8[0].st_ino & 0xf000) != 0x4000) {
      cVar5 = (((ushort)local_10a8[0].st_ino & 0xf000) != 0x8000) * '\x03' + '\x01';
    }
    FUN_1007f4ab0(param_3,param_1,&local_10a8[0].st_gen,cVar5,
                  local_10a8[0].st_atimespec.tv_nsec * 1000000000 +
                  local_10a8[0].st_mtimespec.tv_sec,local_10a8[0].st_ctimespec.tv_nsec);
    uVar4 = 0;
  }
  if (*(long *)puVar2 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}

