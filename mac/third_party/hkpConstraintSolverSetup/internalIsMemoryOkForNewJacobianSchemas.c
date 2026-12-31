// hkpConstraintSolverSetup::internalIsMemoryOkForNewJacobianSchemas(hkpConstraintSolverResources&, hkpConstraintInstance**, int)  macOS 0x1007d80c0

undefined8 FUN_1007d80c0(long param_1,long *param_2,int param_3)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long local_28 [4];
  long local_8;
  
  local_8 = *(long *)PTR____stack_chk_guard_100c10798;
  local_28[0] = *(long *)(param_1 + 0x50);
  local_28[1] = *(long *)(param_1 + 0x70);
  local_28[2] = *(long *)(param_1 + 0x90);
  uVar3 = *(ulong *)(param_1 + 0xb8);
  if (0 < param_3) {
    plVar1 = param_2 + param_3;
    do {
      lVar2 = *(long *)(*param_2 + 0x60);
      uVar3 = uVar3 + (ulong)*(uint *)(lVar2 + 0x2c) * 4;
      local_28[*(byte *)(param_1 + 0xa0 + (ulong)*(byte *)(*param_2 + 0x38))] =
           local_28[*(byte *)(param_1 + 0xa0 + (ulong)*(byte *)(*param_2 + 0x38))] +
           (ulong)*(uint *)(lVar2 + 0x28);
      param_2 = param_2 + 1;
    } while (param_2 < plVar1);
  }
  if (*(ulong *)(param_1 + 0xb0) < uVar3) {
    uVar4 = 0;
  }
  else if (*(ulong *)(param_1 + 0x48) < local_28[0] + 4U) {
    uVar4 = 0;
  }
  else if (*(ulong *)(param_1 + 0x68) < local_28[1] + 4U) {
    uVar4 = 0;
  }
  else {
    uVar4 = CONCAT71((int7)(local_28[2] + 4U >> 8),local_28[2] + 4U <= *(ulong *)(param_1 + 0x88));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_8) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}

