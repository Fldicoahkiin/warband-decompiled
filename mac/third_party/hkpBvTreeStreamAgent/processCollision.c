// hkpBvTreeStreamAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008d4150

void FUN_1008d4150(long param_1,long param_2,undefined8 *param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  float fVar12;
  float fVar13;
  undefined1 local_318 [64];
  undefined4 *local_2d8;
  int local_2d0;
  int local_2cc;
  undefined4 local_2c8 [128];
  long local_c8;
  undefined8 *local_c0;
  undefined8 local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined1 local_98 [80];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar11 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar11 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar11 = "LtBvTree3";
    puVar11[2] = "StQueryTree";
    uVar7 = rdtsc();
    *(int *)(puVar11 + 1) = (int)uVar7;
    *(undefined8 **)((long)pvVar6 + 8) = puVar11 + 3;
  }
  local_b8 = 0;
  local_a8 = *(undefined8 *)(param_1 + 0x10);
  lVar1 = *(long *)(param_2 + 0x10);
  lVar2 = param_3[2];
  fVar13 = *(float *)(lVar1 + 0x5c) * *(float *)(param_4 + 0x68);
  fVar12 = *(float *)(param_4 + 0x68) * *(float *)(lVar2 + 0x5c);
  local_48 = (*(float *)(lVar2 + 0x50) - *(float *)(lVar2 + 0x40)) * fVar12 +
             (*(float *)(lVar1 + 0x40) - *(float *)(lVar1 + 0x50)) * fVar13;
  local_44 = (*(float *)(lVar2 + 0x54) - *(float *)(lVar2 + 0x44)) * fVar12 +
             (*(float *)(lVar1 + 0x44) - *(float *)(lVar1 + 0x54)) * fVar13;
  local_40 = (*(float *)(lVar2 + 0x58) - *(float *)(lVar2 + 0x48)) * fVar12 +
             (*(float *)(lVar1 + 0x48) - *(float *)(lVar1 + 0x58)) * fVar13;
  local_3c = fVar12 * *(float *)(lVar2 + 0x9c) * *(float *)(lVar2 + 0xa0) +
             fVar13 * *(float *)(lVar1 + 0x9c) * *(float *)(lVar1 + 0xa0);
  local_c8 = param_2;
  local_c0 = param_3;
  local_b0 = param_4;
  FUN_100804800(local_98);
  local_2d8 = local_2c8;
  local_2cc = -0x7fffff80;
  local_2c8[0] = 0xffffffff;
  local_2d0 = 1;
  FUN_100804610(local_318,local_98);
  iVar5 = FUN_1008a9740(param_2,param_3,local_318,&local_48,param_4,param_1 + 0x20,&local_2d8);
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar11 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar11 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar11 = "StNarrow";
    uVar7 = rdtsc();
    *(int *)(puVar11 + 1) = (int)uVar7;
    *(undefined8 **)((long)pvVar6 + 8) = puVar11 + 2;
  }
  if (iVar5 == 0) {
    uVar10 = ((uint)(local_2d0 >> 0x1f) >> 0x1e) + local_2d0;
    iVar5 = *(int *)(param_1 + 0x48);
    plVar8 = (long *)FUN_1008165a0();
    cVar4 = (**(code **)(*plVar8 + 0x48))(plVar8,(((uVar10 >> 2) + 1) - iVar5) * 0x200);
    if (cVar4 != '\0') {
      if (1 < local_2d0) {
        hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
                  (local_2d8,0,local_2d0 + -1);
      }
      uVar7 = (**(code **)(*(long *)*param_3 + 0x80))();
      puVar9 = local_2d8;
      goto LAB_1008d440f;
    }
    FUN_100816ef0(1);
    pvVar6 = _pthread_getspecific(DAT_103b87b40);
    puVar11 = *(undefined8 **)((long)pvVar6 + 8);
    if (*(undefined8 **)((long)pvVar6 + 0x18) <= puVar11) goto LAB_1008d447a;
    *puVar11 = "lt";
    uVar7 = rdtsc();
    uVar3 = (undefined4)uVar7;
  }
  else {
    uVar7 = (**(code **)(*(long *)*param_3 + 0x80))();
    puVar9 = (undefined4 *)0x0;
LAB_1008d440f:
    FUN_100899470(param_1 + 0x40,&local_c8,uVar7,puVar9,param_5);
    pvVar6 = _pthread_getspecific(DAT_103b87b40);
    puVar11 = *(undefined8 **)((long)pvVar6 + 8);
    if (*(undefined8 **)((long)pvVar6 + 0x18) <= puVar11) goto LAB_1008d447a;
    *puVar11 = "lt";
    uVar7 = rdtsc();
    uVar3 = (undefined4)uVar7;
  }
  *(undefined4 *)(puVar11 + 1) = uVar3;
  *(undefined8 **)((long)pvVar6 + 8) = puVar11 + 2;
LAB_1008d447a:
  local_2d0 = 0;
  if (-1 < local_2cc) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_2d8,local_2cc << 2);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

