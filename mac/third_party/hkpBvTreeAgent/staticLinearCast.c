// hkpBvTreeAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x1008a8440

void FUN_1008a8440(long *param_1,undefined8 *param_2,long *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  byte bVar1;
  undefined8 *puVar2;
  float *pfVar3;
  undefined8 uVar4;
  char cVar5;
  void *pvVar6;
  long *plVar7;
  undefined4 *puVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  long local_488;
  undefined4 local_480;
  undefined8 local_478;
  undefined8 *local_470;
  undefined4 *local_468;
  int local_460;
  int local_45c;
  undefined4 local_458 [128];
  float local_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float local_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "LtBvTree";
    puVar2[2] = "StQueryTree";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 3;
  }
  FUN_100804800((float *)&local_468,(float *)param_2[2],(float *)param_1[2]);
  (**(code **)(*(long *)*param_1 + 0x30))((int)param_3[2],(long *)*param_1,&local_468,&local_258);
  pfVar3 = (float *)param_2[2];
  fVar14 = *(float *)(param_3 + 0xc);
  fVar10 = *(float *)((long)param_3 + 100);
  fVar15 = *(float *)(param_3 + 0xd);
  fVar11 = pfVar3[2] * fVar15 + pfVar3[1] * fVar10 + *pfVar3 * fVar14;
  fVar13 = pfVar3[6] * fVar15 + pfVar3[5] * fVar10 + pfVar3[4] * fVar14;
  fVar10 = fVar15 * pfVar3[10] + fVar10 * pfVar3[9] + fVar14 * pfVar3[8];
  fVar14 = 0.0;
  if (fVar11 <= 0.0) {
    fVar14 = fVar11;
  }
  fVar15 = 0.0;
  if (fVar13 <= 0.0) {
    fVar15 = fVar13;
  }
  fVar16 = 0.0;
  if (fVar10 <= 0.0) {
    fVar16 = fVar10;
  }
  fVar12 = 0.0;
  if (0.0 <= fVar11) {
    fVar12 = fVar11;
  }
  fVar11 = 0.0;
  if (0.0 <= fVar13) {
    fVar11 = fVar13;
  }
  fVar13 = 0.0;
  if (0.0 <= fVar10) {
    fVar13 = fVar10;
  }
  local_258 = local_258 + fVar14;
  fStack_254 = fStack_254 + fVar15;
  fStack_250 = fVar16 + fStack_250;
  fStack_24c = fVar16 + fStack_24c;
  local_248 = fVar12 + local_248;
  fStack_244 = fVar11 + fStack_244;
  fStack_240 = fVar13 + fStack_240;
  fStack_23c = fVar13 + fStack_23c;
  plVar7 = (long *)*param_2;
  local_468 = local_458;
  local_460 = 0;
  local_45c = -0x7fffff80;
  (**(code **)(*plVar7 + 0x98))(plVar7,&local_258,&local_468);
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar8 = local_468;
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "StNarrowPhase";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  bVar1 = *(byte *)(*param_1 + 0xc);
  lVar9 = (long)local_460;
  local_478 = param_2[2];
  local_470 = param_2;
  plVar7 = (long *)(**(code **)(*plVar7 + 0x80))(plVar7);
  if (lVar9 != 0) {
    lVar9 = lVar9 << 2;
    do {
      cVar5 = (**(code **)(*(long *)param_3[3] + 0x38))
                        ((long *)param_3[3],param_3,param_1,param_2,plVar7,*puVar8);
      if (cVar5 != '\0') {
        local_488 = (**(code **)(*plVar7 + 0x30))(plVar7,*puVar8,local_238);
        local_480 = *puVar8;
        (**(code **)(*param_3 + 0xc60 +
                    (ulong)*(byte *)((ulong)*(byte *)(local_488 + 0xc) + 0x2b0 +
                                    *param_3 + (ulong)bVar1 * 0x23) * 0x28))
                  (param_1,&local_488,param_3,param_4,param_5);
      }
      puVar8 = puVar8 + 1;
      lVar9 = lVar9 + -4;
    } while (lVar9 != 0);
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "lt";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  local_460 = 0;
  if (-1 < local_45c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_468,local_45c << 2);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

