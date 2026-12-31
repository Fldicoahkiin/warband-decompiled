// hkpWorldRayCaster::castRay(hkpBroadPhase const&, hkpWorldRayCastInput const&, hkpCollisionFilter const*, char const*, hkpRayHitCollector&)  macOS 0x1008c4b00

void FUN_1008c4b00(long param_1,long *param_2,undefined4 *param_3,long param_4,undefined8 param_5,
                  undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined8 local_40;
  
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtRayCstCached";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  *(undefined4 **)(param_1 + 8) = param_3;
  *(undefined8 *)(param_1 + 0x18) = param_6;
  *(undefined4 *)(param_1 + 0x20) = 0;
  lVar4 = param_4 + 0x28;
  if (param_4 == 0) {
    lVar4 = 0;
  }
  *(long *)(param_1 + 0x10) = lVar4;
  if (*(char *)(param_3 + 8) == '\0') {
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  else {
    lVar4 = param_4 + 0x20;
    if (param_4 == 0) {
      lVar4 = 0;
    }
    *(long *)(param_1 + 0x58) = lVar4;
  }
  local_58 = 1;
  local_48 = 0x10;
  local_68 = *param_3;
  uStack_64 = param_3[1];
  uStack_60 = param_3[2];
  uStack_5c = param_3[3];
  local_50 = param_3 + 4;
  local_40 = param_5;
  (**(code **)(*param_2 + 0xd8))(param_2,&local_68,param_1,0);
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  return;
}

