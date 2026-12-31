// hkpGskBaseAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  macOS 0x1008cdcd0

void FUN_1008cdcd0(long param_1,undefined8 *param_2,undefined8 *param_3,long param_4,long *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float local_98 [16];
  float *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtGsk";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  FUN_100804800(local_98,(float *)param_2[2],(float *)param_3[2]);
  local_48 = *param_2;
  local_40 = *param_3;
  local_50 = param_2[2];
  local_38 = *(undefined4 *)(param_4 + 0x10);
  local_58 = local_98;
  iVar3 = FUN_100785f80(&local_58,param_1 + 0x18,&local_a8,&local_b8);
  if (iVar3 == 0) {
    local_d8 = local_b8;
    uStack_d0 = uStack_b0;
    local_108 = local_a8;
    uStack_104 = uStack_a4;
    uStack_100 = uStack_a0;
    uStack_fc = uStack_9c;
    local_118 = local_b8;
    uStack_110 = uStack_b0;
    local_f8 = local_a8;
    uStack_f4 = uStack_a4;
    uStack_f0 = uStack_a0;
    uStack_ec = uStack_9c;
    local_e8 = param_2;
    local_e0 = param_3;
    (**(code **)(*param_5 + 0x10))(param_5,&local_118);
  }
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  return;
}

