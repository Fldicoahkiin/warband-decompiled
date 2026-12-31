// hkpBvAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x100882720

void FUN_100882720(long param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
                  undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  long local_88;
  undefined4 local_80;
  long local_78;
  long *local_70;
  undefined **local_68;
  undefined4 local_60;
  char local_5c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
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
  local_78 = param_2[2];
  local_88 = *(long *)(lVar2 + 0x18);
  local_80 = 0xffffffff;
  local_60 = 0x7f7fffee;
  local_68 = &PTR_FUN_100dc98f0;
  local_70 = param_2;
  FUN_100881b80(&local_68);
  (**(code **)(**(long **)(param_1 + 0x18) + 0x38))
            (*(long **)(param_1 + 0x18),&local_88,param_3,param_4,&local_68,&local_68);
  if (local_5c != '\0') {
    pvVar4 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar4 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
      *puVar1 = "Stchild";
      uVar3 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
    }
    local_88 = *(long *)(lVar2 + 0x28);
    local_80 = 0;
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
                                                   (ulong)*(byte *)(local_88 + 0xc) * 0x23 + lVar6)
                                   * 0x28))
                                 (&local_88,param_3,param_4,*(undefined8 *)(param_1 + 0x10));
      *(long **)(param_1 + 0x20) = plVar5;
    }
    (**(code **)(*plVar5 + 0x38))(plVar5,&local_88,param_3,param_4,param_5,param_6);
  }
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "lt";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

