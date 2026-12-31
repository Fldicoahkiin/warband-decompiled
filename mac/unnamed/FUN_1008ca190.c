// FUN_1008ca190  macOS 0x1008ca190

int FUN_1008ca190(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  undefined4 local_230 [2];
  undefined1 local_228 [520];
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar5 = -1;
  if (*(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xe0) != 0) {
    plVar4 = (long *)(param_1 + -0x18);
    iVar5 = (uint)(*(int *)(param_1 + 0xe0) == 0) << 0x1f;
    lVar3 = (**(code **)(*plVar4 + 0xd8))(plVar4,iVar5,local_228);
    if (*(char *)(lVar3 + 0xc) == '\x02') {
      local_230[0] = DAT_1012c0e90;
      iVar2 = FUN_1007a58e0(lVar3 + 0x20,lVar3 + 0x30,lVar3 + 0x40,local_230);
      if (iVar2 != 0) {
        iVar5 = (**(code **)(*plVar4 + 0xd0))(plVar4,iVar5);
      }
    }
  }
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar5;
}

