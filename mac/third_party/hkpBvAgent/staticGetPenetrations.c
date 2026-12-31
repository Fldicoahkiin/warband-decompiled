// hkpBvAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x100881f30

void FUN_100881f30(long *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  long lVar3;
  code *pcVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined **local_60;
  char local_58;
  long local_50;
  undefined4 local_48;
  long local_40;
  long *local_38;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "LthkpBvAgent";
    puVar2[2] = "StcheckBvShape";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 3;
  }
  lVar3 = *param_1;
  local_40 = param_1[2];
  local_50 = *(long *)(lVar3 + 0x18);
  local_48 = 0xffffffff;
  bVar1 = *(byte *)(*param_2 + 0xc);
  pcVar4 = *(code **)(*param_3 + 0xc50 +
                     (ulong)*(byte *)((ulong)bVar1 + 0x2b0 +
                                     (ulong)*(byte *)(local_50 + 0xc) * 0x23 + *param_3) * 0x28);
  local_58 = '\0';
  local_60 = &PTR_FUN_100dca3c0;
  local_38 = param_1;
  FUN_1008b6be0(&local_60);
  (*pcVar4)(&local_50,param_2,param_3,&local_60);
  if (local_58 != '\0') {
    pvVar6 = _pthread_getspecific(DAT_103b87b40);
    puVar2 = *(undefined8 **)((long)pvVar6 + 8);
    if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
      *puVar2 = "Stchild";
      uVar5 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar5;
      *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
    }
    local_50 = *(long *)(lVar3 + 0x28);
    local_48 = 0;
    (**(code **)(*param_3 + 0xc50 +
                (ulong)*(byte *)((ulong)bVar1 + 0x2b0 +
                                (ulong)*(byte *)(local_50 + 0xc) * 0x23 + *param_3) * 0x28))
              (&local_50,param_2,param_3,param_4);
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "lt";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  return;
}

