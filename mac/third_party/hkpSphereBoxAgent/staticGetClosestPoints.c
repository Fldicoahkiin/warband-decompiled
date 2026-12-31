// hkpSphereBoxAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  macOS 0x1008c0740

void FUN_1008c0740(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  void *pvVar4;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtSphereBox";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  cVar3 = FUN_1008c0cc0(param_1,param_2,param_3,&local_48);
  if (cVar3 != '\0') {
    local_78 = local_38;
    uStack_74 = uStack_34;
    uStack_70 = uStack_30;
    uStack_6c = uStack_2c;
    local_88 = local_48;
    uStack_80 = uStack_40;
    local_68 = local_38;
    uStack_64 = uStack_34;
    uStack_60 = uStack_30;
    uStack_5c = uStack_2c;
    local_58 = param_1;
    local_50 = param_2;
    (**(code **)(*param_4 + 0x10))(param_4,&local_88);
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

