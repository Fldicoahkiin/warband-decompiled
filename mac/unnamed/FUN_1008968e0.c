// FUN_1008968e0  macOS 0x1008968e0

undefined4 FUN_1008968e0(long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  undefined4 local_230 [2];
  undefined1 local_228 [520];
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar3 = 0xffffffff;
  if (*(int *)(param_1 + 0x38) != 0) {
    plVar5 = (long *)(param_1 + -0x18);
    uVar3 = 0;
    lVar4 = (**(code **)(*plVar5 + 200))(plVar5,0,local_228);
    local_230[0] = DAT_1012c0e90;
    iVar2 = FUN_1007a58e0(lVar4 + 0x20,lVar4 + 0x30,lVar4 + 0x40,local_230);
    if (iVar2 != 0) {
      uVar3 = (**(code **)(*plVar5 + 0xc0))(plVar5,0);
    }
  }
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar3;
}

