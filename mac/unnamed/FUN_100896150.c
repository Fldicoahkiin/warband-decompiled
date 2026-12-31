// FUN_100896150  macOS 0x100896150

undefined8 FUN_100896150(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined1 uVar4;
  void *pvVar5;
  long lVar6;
  undefined1 local_128 [16];
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 local_f8;
  undefined1 local_d8 [80];
  undefined4 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_30;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TtrcMopp";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  local_88 = 0;
  local_70 = 0;
  local_78 = 0;
  local_80 = 0;
  local_108 = *(undefined8 *)(param_1 + 0x28);
  local_100 = *(undefined4 *)(param_1 + 0x30);
  local_118 = *(undefined4 *)(param_1 + 0x40);
  uStack_114 = *(undefined4 *)(param_1 + 0x44);
  uStack_110 = *(undefined4 *)(param_1 + 0x48);
  uStack_10c = *(undefined4 *)(param_1 + 0x4c);
  local_f8 = 2;
  lVar6 = 0;
  if (*(long *)(param_1 + 0x58) != 0) {
    lVar6 = *(long *)(param_1 + 0x58) + 0x18;
  }
  local_fc = local_100;
  uVar4 = FUN_100757070(local_d8,lVar6,local_128,param_2,param_3);
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  if (*(long *)puVar3 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return CONCAT71((int7)((ulong)*(long *)puVar3 >> 8),uVar4);
}

