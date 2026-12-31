// hkpConvexListAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x1008b7fa0

void FUN_1008b7fa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined **local_58;
  char local_50;
  undefined **local_48;
  undefined1 local_40;
  undefined8 local_38;
  
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "LtCvxList";
    puVar1[2] = "StcheckHull";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 3;
  }
  local_50 = '\0';
  local_58 = &PTR_FUN_100dca3c0;
  FUN_1008b6be0(&local_58);
  FUN_1008cdb10(param_1,param_2,param_3,&local_58);
  if (local_50 != '\0') {
    pvVar3 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar3 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
      *puVar1 = "Stchildren";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
    }
    local_40 = 0;
    local_48 = &PTR_FUN_100dcd5a0;
    local_38 = param_4;
    FUN_1008b22f0(param_2,param_1,param_3,&local_48);
  }
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "lt";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  return;
}

