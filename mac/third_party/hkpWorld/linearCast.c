// hkpWorld::linearCast(hkpCollidable const*, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*) const  macOS 0x1007c1a90

void FUN_1007c1a90(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  undefined **local_f8 [9];
  undefined4 local_ac;
  undefined4 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtworldLinCast";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  local_f8[0] = &PTR_FUN_100dcb430;
  local_ac = 0;
  local_48 = 0x34000000;
  lVar4 = *(long *)(param_1 + 0xc0) + 0x10;
  if (*(long *)(param_1 + 0xc0) == 0) {
    lVar4 = 0;
  }
  FUN_100899180(local_f8,*(undefined8 *)(param_1 + 0x88),param_2,param_3,lVar4,
                *(long *)(param_1 + 0xb8),*(undefined8 *)(*(long *)(param_1 + 0xb8) + 0x90),0,
                param_4,param_5);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

