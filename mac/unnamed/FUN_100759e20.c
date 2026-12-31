// FUN_100759e20  macOS 0x100759e20

void FUN_100759e20(long param_1,float *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  void *pvVar4;
  float local_d0 [2];
  long local_c8 [2];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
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
  local_b8 = *(undefined8 *)param_2;
  uStack_b0 = *(undefined8 *)(param_2 + 2);
  local_a8 = *(undefined8 *)(param_2 + 4);
  uStack_a0 = *(undefined8 *)(param_2 + 6);
  local_98 = *(undefined8 *)(param_2 + 8);
  uStack_90 = *(undefined8 *)(param_2 + 10);
  local_88 = *(undefined8 *)(param_2 + 0xc);
  uStack_80 = *(undefined8 *)(param_2 + 0xe);
  local_78 = 0;
  local_d0[0] = 1.0;
  local_c8[0] = param_1;
  local_50 = param_3;
  local_48 = param_4;
  FUN_10075a9a0((DefaultTreeStorage6 *)(param_1 + 0x60),param_2,param_2 + 4,local_c8,local_d0);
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

