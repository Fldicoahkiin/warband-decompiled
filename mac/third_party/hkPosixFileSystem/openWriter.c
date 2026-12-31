// hkPosixFileSystem::openWriter(char const*, hkFileSystem::OpenFlags)  macOS 0x1007fc310

void FUN_1007fc310(undefined8 param_1,char *param_2,uint param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  char local_1038 [4096];
  undefined1 local_38;
  long local_30;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  local_38 = 0;
  _strncpy(local_1038,param_2,0x1000);
  FUN_1007fc850(local_1038);
  uVar2 = FUN_10080c710(local_1038,(param_3 & 2) * 0x200 + 0x201,0x1a4);
  FUN_1007f4be0(param_1,uVar2,param_3);
  if (*(long *)puVar1 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

