// hkpGskfAgent::processCollisionNoTim(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, int, hkpProcessCollisionOutput&)  macOS 0x1008ac600

void FUN_1008ac600(long param_1,long param_2,long param_3,undefined8 param_4,undefined4 param_5,
                  undefined8 param_6)

{
  undefined *puVar1;
  undefined1 local_d0 [16];
  undefined1 local_c0 [8];
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_88 [96];
  long local_28;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  local_a8 = 0;
  local_98 = *(undefined8 *)(param_1 + 0x10);
  local_b8 = param_2;
  local_b0 = param_3;
  local_a0 = param_4;
  FUN_100804800(local_88,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_3 + 0x10));
  FUN_100748740(&local_b8,local_c0,local_d0,param_1 + 0x18,param_1 + 0x40,param_1 + 0x30,param_5,
                param_6);
  if (*(long *)puVar1 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

