// FUN_100759e20  macOS 0x100759e20

void FUN_100759e20(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  void *pvVar4;
  undefined4 local_d0 [2];
  long local_c8 [2];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtSCS::castRayWithCollector";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  local_b8 = *param_2;
  uStack_b0 = param_2[1];
  local_a8 = *(undefined4 *)(param_2 + 2);
  uStack_a4 = *(undefined4 *)((long)param_2 + 0x14);
  uStack_a0 = *(undefined4 *)(param_2 + 3);
  uStack_9c = *(undefined4 *)((long)param_2 + 0x1c);
  local_98 = *(undefined4 *)(param_2 + 4);
  uStack_94 = *(undefined4 *)((long)param_2 + 0x24);
  uStack_90 = *(undefined4 *)(param_2 + 5);
  uStack_8c = *(undefined4 *)((long)param_2 + 0x2c);
  local_88 = *(undefined4 *)(param_2 + 6);
  uStack_84 = *(undefined4 *)((long)param_2 + 0x34);
  uStack_80 = *(undefined4 *)(param_2 + 7);
  uStack_7c = *(undefined4 *)((long)param_2 + 0x3c);
  local_78 = 0;
  local_d0[0] = 0x3f800000;
  local_c8[0] = param_1;
  local_50 = param_3;
  local_48 = param_4;
  FUN_10075a9a0(param_1 + 0x60,param_2,param_2 + 2,local_c8,local_d0);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  if (*(long *)puVar3 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

