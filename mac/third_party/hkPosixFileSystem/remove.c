// hkPosixFileSystem::remove(char const*)  macOS 0x1007fc3b0

uint FUN_1007fc3b0(undefined8 param_1,char *param_2)

{
  undefined *puVar1;
  uint uVar2;
  char local_1020 [4096];
  undefined1 local_20;
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  local_20 = 0;
  _strncpy(local_1020,param_2,0x1000);
  FUN_1007fc850(local_1020);
  uVar2 = _unlink(local_1020);
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar2 >> 0x1f;
}

