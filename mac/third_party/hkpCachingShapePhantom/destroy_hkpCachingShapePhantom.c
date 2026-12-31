// hkpCachingShapePhantom::~hkpCachingShapePhantom()  macOS 0x1007ea300

void FUN_1007ea300(undefined8 *param_1)

{
  undefined *puVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  undefined *local_50;
  undefined4 local_48;
  long local_30;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_1 = &PTR_FUN_100db9d70;
  local_48 = 0xffff0001;
  local_50 = PTR_vtable_100c10368 + 0x10;
  uVar4 = (ulong)*(int *)(param_1 + 0x35);
  if (0 < (long)uVar4) {
    lVar2 = uVar4 * 0x10;
    do {
      lVar2 = lVar2 + -0x10;
      (**(code **)(**(long **)(param_1[0x34] + lVar2) + 0x48))
                (*(long **)(param_1[0x34] + lVar2),&local_50);
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar3;
    } while (0 < (int)uVar3);
  }
  *(undefined4 *)(param_1 + 0x35) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1ac)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x34],*(int *)((long)param_1 + 0x1ac) << 4);
  }
  param_1[0x34] = 0;
  *(undefined4 *)((long)param_1 + 0x1ac) = 0x80000000;
  FUN_1007e0c70(param_1);
  if (*(long *)puVar1 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

