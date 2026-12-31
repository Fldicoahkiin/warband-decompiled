// hkPosixFileSystem::openReader(char const*, hkFileSystem::OpenFlags)  macOS 0x1007fc290

void FUN_1007fc290(undefined8 param_1,char *param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  char local_1030 [4096];
  undefined1 local_30;
  long local_28;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  local_30 = 0;
  _strncpy(local_1030,param_2,0x1000);
  FUN_1007fc850(local_1030);
  uVar2 = FUN_1007fb9f0(local_1030);
  FUN_1007f4b40(param_1,uVar2,param_3);
  if (*(long *)puVar1 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

