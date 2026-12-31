// hkpConvexListAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  macOS 0x1008b80d0

void FUN_1008b80d0(undefined8 param_1,long *param_2,undefined8 param_3,long *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined **local_e8;
  undefined8 uStack_e0;
  long *local_d8;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  long *local_b0;
  undefined **local_a8;
  undefined4 local_a0;
  undefined **local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  long local_78;
  undefined **local_40;
  char local_38;
  
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar4 = "LtCvxList";
    puVar4[2] = "StcheckHull";
    uVar1 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar1;
    *(undefined8 **)((long)pvVar3 + 8) = puVar4 + 3;
  }
  local_38 = '\0';
  local_40 = &PTR_FUN_100dca3c0;
  FUN_1008b6be0(&local_40);
  FUN_1008cdb10(param_1,param_2,param_3,&local_40);
  if (local_38 == '\0') {
    local_a0 = 0x7f7fffee;
    local_a8 = &PTR_FUN_100dca370;
    FUN_100887240(&local_a8);
    FUN_1008cd630(param_1,param_2,param_3,&local_a8);
    if (local_78 == 0) goto LAB_1008b81cf;
    if (*(float *)(*param_2 + 0x28) <= fStack_7c && fStack_7c != *(float *)(*param_2 + 0x28)) {
      local_e8 = local_98;
      uStack_e0 = uStack_90;
      local_d8 = (long *)CONCAT44(uStack_84,local_88);
      local_c8 = local_88;
      uStack_c4 = uStack_84;
      uStack_c0 = uStack_80;
      fStack_bc = fStack_7c;
      local_b8 = param_1;
      local_b0 = param_2;
      (**(code **)(*param_4 + 0x10))(param_4,&local_e8);
      goto LAB_1008b81cf;
    }
    pvVar3 = _pthread_getspecific(DAT_103b87b40);
    puVar4 = *(undefined8 **)((long)pvVar3 + 8);
    if (puVar4 < *(undefined8 **)((long)pvVar3 + 0x18)) {
      *puVar4 = "Stchildren";
      uVar1 = rdtsc();
      uVar2 = (undefined4)uVar1;
      goto LAB_1008b8196;
    }
  }
  else {
    pvVar3 = _pthread_getspecific(DAT_103b87b40);
    puVar4 = *(undefined8 **)((long)pvVar3 + 8);
    if (puVar4 < *(undefined8 **)((long)pvVar3 + 0x18)) {
      *puVar4 = "Stchildren";
      uVar1 = rdtsc();
      uVar2 = (undefined4)uVar1;
LAB_1008b8196:
      *(undefined4 *)(puVar4 + 1) = uVar2;
      *(undefined8 **)((long)pvVar3 + 8) = puVar4 + 2;
    }
  }
  uStack_e0 = CONCAT44(uStack_e0._4_4_,0x7f7fffee);
  local_e8 = &PTR_FUN_100dcd500;
  local_d8 = param_4;
  FUN_1008b2480(param_2,param_1,param_3,&local_e8);
LAB_1008b81cf:
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar4 = "lt";
    uVar1 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar1;
    *(undefined8 **)((long)pvVar3 + 8) = puVar4 + 2;
  }
  return;
}

