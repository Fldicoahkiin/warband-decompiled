// FUN_1007ea3f0  macOS 0x1007ea3f0

void FUN_1007ea3f0(undefined8 *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  undefined *local_50;
  undefined4 local_48;
  long local_30;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_1 = &PTR_FUN_100db9d70;
  local_48 = 0xffff0001;
  local_50 = PTR_vtable_100c10368 + 0x10;
  uVar5 = (ulong)*(int *)(param_1 + 0x35);
  if (0 < (long)uVar5) {
    lVar3 = uVar5 * 0x10;
    do {
      lVar3 = lVar3 + -0x10;
      (**(code **)(**(long **)(param_1[0x34] + lVar3) + 0x48))
                (*(long **)(param_1[0x34] + lVar3),&local_50);
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulong)uVar4;
    } while (0 < (int)uVar4);
  }
  *(undefined4 *)(param_1 + 0x35) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1ac)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x34],*(int *)((long)param_1 + 0x1ac) << 4);
  }
  param_1[0x34] = 0;
  *(undefined4 *)((long)param_1 + 0x1ac) = 0x80000000;
  FUN_1007e0c70(param_1);
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x1c0;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
  (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
            (*(long **)((long)pvVar2 + 0x58),param_1,uVar4);
  if (*(long *)puVar1 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

