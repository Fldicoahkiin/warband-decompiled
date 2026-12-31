// FUN_100882550  macOS 0x100882550

void FUN_100882550(long param_1,long *param_2,long *param_3,long *param_4,long param_5)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  undefined **local_60;
  char local_58;
  long local_50;
  undefined4 local_48;
  long local_40;
  long *local_38;
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "LthkpBvAgent";
    puVar1[2] = "StcheckBvShape";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 3;
  }
  lVar2 = *param_2;
  local_40 = param_2[2];
  local_50 = *(long *)(lVar2 + 0x18);
  local_48 = 0xffffffff;
  local_58 = '\0';
  local_60 = &PTR_FUN_100dca3c0;
  local_38 = param_2;
  FUN_1008b6be0(&local_60);
  (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
            (*(long **)(param_1 + 0x18),&local_50,param_3,param_4,&local_60);
  if (local_58 == '\0') {
    plVar5 = *(long **)(param_1 + 0x20);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x48))(plVar5,*(undefined8 *)(param_5 + 8));
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  else {
    pvVar4 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar4 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
      *puVar1 = "Stchild";
      uVar3 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
    }
    local_50 = *(long *)(lVar2 + 0x28);
    local_48 = 0;
    plVar5 = *(long **)(param_1 + 0x20);
    if (plVar5 == (long *)0x0) {
      lVar2 = *param_4;
      if ((int)param_4[5] == 0) {
        lVar6 = lVar2 + 0x2b0;
      }
      else {
        lVar6 = lVar2 + 0x779;
      }
      plVar5 = (long *)(**(code **)(lVar2 + 0xc48 +
                                   (ulong)*(byte *)((ulong)*(byte *)(*param_3 + 0xc) +
                                                   (ulong)*(byte *)(local_50 + 0xc) * 0x23 + lVar6)
                                   * 0x28))
                                 (&local_50,param_3,param_4,*(undefined8 *)(param_1 + 0x10));
      *(long **)(param_1 + 0x20) = plVar5;
    }
    (**(code **)(*plVar5 + 0x40))(plVar5,&local_50,param_3,param_4,param_5);
  }
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "lt";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  return;
}

