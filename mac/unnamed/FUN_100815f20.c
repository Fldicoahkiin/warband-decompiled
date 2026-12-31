// FUN_100815f20  macOS 0x100815f20

int FUN_100815f20(long *param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_238 [512];
  long local_38;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar3 = param_2;
  iVar4 = 0;
  while (iVar3 != 0) {
    iVar4 = iVar3;
    if (0x200 < iVar3) {
      iVar4 = 0x200;
    }
    iVar2 = (**(code **)(*param_1 + 0x30))(param_1,local_238,iVar4);
    iVar4 = iVar3;
    if (iVar2 == 0) break;
    iVar3 = iVar3 - iVar2;
    iVar4 = iVar3;
  }
  if (*(long *)puVar1 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_2 - iVar4;
}

