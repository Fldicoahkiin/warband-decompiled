// hkpConvexTransformShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x10087bf80

void FUN_10087bf80(long *param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  char cVar4;
  void *pvVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  long local_a8;
  undefined4 local_a0;
  float *local_98;
  long local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  undefined4 local_48;
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TtrcCxTransform";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  local_78 = 0x3f800000;
  local_74 = 0xffffffff;
  local_48 = 0;
  local_68 = 0xffffffff;
  cVar4 = (**(code **)(*param_1 + 0x38))(param_1,param_2,&local_88);
  if (cVar4 != '\0') {
    local_98 = *(float **)(param_3 + 0x10);
    local_a8 = param_1[5];
    local_a0 = 0;
    fVar8 = local_98[1] * local_88;
    fVar10 = local_98[2] * local_88;
    fVar7 = local_88 * local_98[3];
    fVar9 = local_98[6] * local_84;
    fVar6 = local_84 * local_98[7];
    local_88 = local_98[8] * local_80 + local_98[4] * local_84 + *local_98 * local_88;
    local_84 = local_98[9] * local_80 + local_98[5] * local_84 + fVar8;
    local_7c = local_80 * local_98[0xb] + fVar6 + fVar7;
    local_90 = param_3;
    local_80 = local_98[10] * local_80 + fVar9 + fVar10;
    (**(code **)*param_4)(param_4,&local_a8,&local_88);
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  if (*(long *)puVar3 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

