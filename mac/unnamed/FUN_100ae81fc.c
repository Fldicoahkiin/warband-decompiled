// FUN_100ae81fc  macOS 0x100ae81fc

void FUN_100ae81fc(long param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  long lVar2;
  long *plVar3;
  char local_58 [18];
  undefined1 local_46;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar2 = 0;
  do {
    local_58[0] = '0';
    local_58[1] = 'x';
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 == (long *)0x0) {
      plVar3 = (long *)(param_1 + 8);
    }
    _strncpy(local_58 + 2,(char *)((long)plVar3 + lVar2),0x10);
    local_46 = 0;
    uVar1 = _strtoull(local_58,(char **)0x0,0x10);
    *param_2 = uVar1;
    lVar2 = lVar2 + 0x10;
    param_2 = param_2 + 1;
  } while (lVar2 != 0x40);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

