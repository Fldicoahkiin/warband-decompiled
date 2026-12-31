// hkpGskBaseAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x1008cdb10

void FUN_1008cdb10(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  undefined1 local_218 [12];
  float local_20c;
  undefined1 local_208 [8];
  ushort local_200;
  byte local_1fe;
  float local_1f8 [16];
  uint local_1b8;
  uint uStack_1b4;
  uint local_1b0;
  uint local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined1 local_198 [192];
  undefined1 local_d8 [160];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "TtGsk";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  plVar2 = (long *)*param_1;
  plVar3 = (long *)*param_2;
  FUN_100804800(local_1f8,(float *)param_1[2],(float *)param_2[2]);
  if (*(char *)((long)plVar3 + 0xc) == '\x02') {
    FUN_100768e20();
  }
  else {
    FUN_1007690a0(local_208,plVar2,plVar3,local_1f8);
  }
  local_1a8 = 1;
  local_1b8 = (uint)(byte)local_200;
  uStack_1b4 = (uint)(local_200 >> 8);
  local_1b0 = local_1fe & 0xf;
  local_1ac = (uint)(local_1fe >> 4);
  local_1a4 = 0;
  (**(code **)(*plVar2 + 0x58))(plVar2,local_208,(byte)local_200,local_198);
  (**(code **)(*plVar3 + 0x58))(plVar3,local_208 + (long)(int)local_1b8 * 2,uStack_1b4,local_d8);
  iVar5 = FUN_1007850e0(&local_1b8,plVar2,plVar3,local_1f8,local_218);
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "Et";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  if ((iVar5 != 0) || ((local_20c - *(float *)(plVar2 + 3)) - *(float *)(plVar3 + 3) < 0.0)) {
    (**(code **)(*param_4 + 0x10))(param_4,param_1,param_2);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

