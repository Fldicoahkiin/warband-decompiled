// hkpMoppAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x100893c50

void FUN_100893c50(undefined8 *param_1,long param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 *puVar4;
  float *pfVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined1 local_f8 [80];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  long local_58;
  undefined8 *local_50;
  long local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar4 = "TtMopp";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar7 + 8) = puVar4 + 2;
  }
  FUN_100804800(&local_88,*(float **)(param_2 + 0x10),(float *)param_1[2]);
  (**(code **)(*(long *)*param_1 + 0x30))
            (*(undefined4 *)(param_3 + 0x10),(long *)*param_1,&local_88,&local_a8);
  pfVar5 = *(float **)(param_2 + 0x10);
  fVar1 = *(float *)(param_3 + 0x60);
  fVar2 = *(float *)(param_3 + 100);
  fVar3 = *(float *)(param_3 + 0x68);
  local_6c = fVar3 * pfVar5[10] + fVar2 * pfVar5[9] + fVar1 * pfVar5[8];
  local_88 = (local_98 - local_a8) * 0.5 + local_a8;
  local_84 = (local_94 - local_a4) * 0.5 + local_a4;
  local_80 = (local_90 - local_a0) * 0.5 + local_a0;
  local_7c = (local_8c - local_9c) * 0.5 + local_9c;
  local_78 = local_88 + pfVar5[2] * fVar3 + pfVar5[1] * fVar2 + *pfVar5 * fVar1;
  local_74 = local_84 + pfVar5[6] * fVar3 + pfVar5[5] * fVar2 + pfVar5[4] * fVar1;
  local_70 = local_80 + local_6c;
  local_6c = local_7c + local_6c;
  fStack_60 = *(float *)(param_3 + 0x10);
  local_68 = fStack_60 + (local_98 - local_a8) * 0.5;
  fStack_64 = (local_94 - local_a4) * 0.5 + fStack_60;
  fStack_60 = (local_90 - local_a0) * 0.5 + fStack_60;
  fStack_5c = (local_8c - local_9c) * 0.5 + 0.0;
  local_58 = param_3;
  local_50 = param_1;
  local_48 = param_2;
  FUN_100799bf0(local_f8,&local_88,param_4,param_5);
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar4 = "Et";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar7 + 8) = puVar4 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

