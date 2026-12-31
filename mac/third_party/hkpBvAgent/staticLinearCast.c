// hkpBvAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x100882250

void FUN_100882250(long *param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  byte bVar1;
  undefined8 *puVar2;
  long lVar3;
  code *pcVar4;
  undefined8 uVar5;
  void *pvVar6;
  long local_88;
  undefined4 local_80;
  long local_78;
  long *local_70;
  undefined **local_68;
  undefined4 local_60;
  char local_5c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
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
  local_78 = param_1[2];
  local_88 = *(long *)(lVar3 + 0x18);
  local_80 = 0xffffffff;
  bVar1 = *(byte *)(*param_2 + 0xc);
  pcVar4 = *(code **)(*param_3 + 0xc60 +
                     (ulong)*(byte *)((ulong)bVar1 + 0x2b0 +
                                     (ulong)*(byte *)(local_88 + 0xc) * 0x23 + *param_3) * 0x28);
  local_60 = 0x7f7fffee;
  local_68 = &PTR_FUN_100dc98f0;
  local_70 = param_1;
  FUN_100881b80(&local_68);
  (*pcVar4)(&local_88,param_2,param_3,&local_68,&local_68);
  if (local_5c != '\0') {
    pvVar6 = _pthread_getspecific(DAT_103b87b40);
    puVar2 = *(undefined8 **)((long)pvVar6 + 8);
    if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
      *puVar2 = "Stchild";
      uVar5 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar5;
      *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
    }
    local_88 = *(long *)(lVar3 + 0x28);
    local_80 = 0;
    (**(code **)(*param_3 + 0xc60 +
                (ulong)*(byte *)((ulong)bVar1 + 0x2b0 +
                                (ulong)*(byte *)(local_88 + 0xc) * 0x23 + *param_3) * 0x28))
              (&local_88,param_2,param_3,param_4,param_5);
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "lt";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

