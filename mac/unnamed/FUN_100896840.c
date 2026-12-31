// FUN_100896840  macOS 0x100896840

undefined4 FUN_100896840(long *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 local_230 [2];
  undefined1 local_228 [520];
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar3 = 0xffffffff;
  if ((int)param_1[10] != 0) {
    uVar3 = 0;
    lVar4 = (**(code **)(*param_1 + 200))(param_1,0,local_228);
    local_230[0] = DAT_1012c0e90;
    iVar2 = FUN_1007a58e0(lVar4 + 0x20,lVar4 + 0x30,lVar4 + 0x40,local_230);
    if (iVar2 != 0) {
      uVar3 = (**(code **)(*param_1 + 0xc0))(param_1,0);
    }
  }
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar3;
}

