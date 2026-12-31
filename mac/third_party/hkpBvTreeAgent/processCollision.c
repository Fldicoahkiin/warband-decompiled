// hkpBvTreeAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008a8b90

void FUN_1008a8b90(long param_1,long param_2,undefined8 *param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  void *pvVar5;
  long *plVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  undefined8 local_4e8;
  undefined4 local_4e0;
  undefined8 local_4d8;
  undefined8 *local_4d0;
  float local_4c8;
  float fStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  undefined1 local_4b8 [64];
  undefined8 local_478 [3];
  undefined8 local_460;
  undefined8 *local_458;
  undefined1 *local_248;
  int local_240;
  int local_23c;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "LtBvTree";
    puVar1[2] = "StQueryTree";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 3;
  }
  uVar3 = *(undefined8 *)(param_5 + 8);
  local_248 = local_238;
  local_240 = 0;
  local_23c = -0x7fffff80;
  FUN_100804800(local_4b8,param_3[2],*(undefined8 *)(param_2 + 0x10));
  lVar7 = *(long *)(param_2 + 0x10);
  lVar2 = param_3[2];
  fVar11 = *(float *)(lVar7 + 0x5c) * *(float *)(param_4 + 0x68);
  fVar10 = *(float *)(param_4 + 0x68) * *(float *)(lVar2 + 0x5c);
  local_4c8 = fVar10 * (*(float *)(lVar2 + 0x50) - *(float *)(lVar2 + 0x40)) +
              fVar11 * (*(float *)(lVar7 + 0x40) - *(float *)(lVar7 + 0x50));
  fStack_4c4 = fVar10 * (*(float *)(lVar2 + 0x54) - *(float *)(lVar2 + 0x44)) +
               fVar11 * (*(float *)(lVar7 + 0x44) - *(float *)(lVar7 + 0x54));
  fStack_4c0 = fVar10 * (*(float *)(lVar2 + 0x58) - *(float *)(lVar2 + 0x48)) +
               fVar11 * (*(float *)(lVar7 + 0x48) - *(float *)(lVar7 + 0x58));
  fStack_4bc = *(float *)(lVar2 + 0xa0) * *(float *)(lVar2 + 0x9c) * fVar10 +
               *(float *)(lVar7 + 0xa0) * *(float *)(lVar7 + 0x9c) * fVar11;
  if (DAT_1012c1728 == '\0') {
    lVar7 = 0;
  }
  else {
    lVar7 = param_1 + 0x30;
  }
  iVar4 = FUN_1008a9740(param_2,param_3,local_4b8,&local_4c8,param_4,lVar7,&local_248);
  if (iVar4 == 0) {
    local_478[0] = (**(code **)(*(long *)*param_3 + 0x80))();
    local_460 = param_3[2];
    local_458 = param_3;
    if (DAT_103b90000 == '\0') {
      if (1 < local_240) {
        hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
                  (local_248,0,local_240 + -1);
      }
      FUN_1008a9fd0(param_1 + 0x18,&local_248,param_2,param_3,param_4,
                    *(undefined8 *)(param_1 + 0x10),uVar3,local_478);
    }
    else {
      FUN_1008a9ca0(param_1 + 0x18,&local_248,param_2,param_3,param_4,
                    *(undefined8 *)(param_1 + 0x10),uVar3,local_478);
    }
  }
  local_240 = 0;
  if (-1 < local_23c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_248,local_23c << 2);
  }
  puVar8 = *(undefined4 **)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x20);
  local_4d8 = param_3[2];
  local_4d0 = param_3;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "StNarrowPhase";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  plVar6 = (long *)(**(code **)(*(long *)*param_3 + 0x80))();
  if (iVar4 != 0) {
    puVar9 = puVar8 + (long)iVar4 * 4;
    do {
      local_4e8 = (**(code **)(*plVar6 + 0x30))(plVar6,*puVar8,&local_248);
      local_4e0 = *puVar8;
      (**(code **)(**(long **)(puVar8 + 2) + 0x40))
                (*(long **)(puVar8 + 2),param_2,&local_4e8,param_4,param_5);
      puVar8 = puVar8 + 4;
    } while (puVar8 != puVar9);
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "lt";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

