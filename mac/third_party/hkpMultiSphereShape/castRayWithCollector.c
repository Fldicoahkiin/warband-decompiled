// hkpMultiSphereShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x1008aff40

void FUN_1008aff40(long param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_a8;
  undefined4 local_88;
  undefined4 auStack_7c [8];
  undefined4 auStack_5c [9];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar2 = FUN_1008afac0(param_2,param_1 + 0x20,*(undefined4 *)(param_1 + 0x18),auStack_5c + 1,
                        auStack_7c + 1);
  local_b8 = 0x3f800000;
  local_b4 = 0xffffffff;
  local_88 = 0;
  local_a8 = 0xffffffff;
  if (iVar2 != 0) {
    puVar4 = auStack_5c + iVar2;
    puVar5 = auStack_7c + iVar2;
    do {
      local_b8 = 0x3f800000;
      local_b4 = 0xffffffff;
      local_88 = 0;
      local_a8 = 0xffffffff;
      iVar3 = FUN_1008afda0(param_1 + 0x20,auStack_5c + 1,auStack_7c + 1,iVar2,param_2,&local_c8);
      pfVar1 = *(float **)(param_3 + 0x10);
      fVar8 = pfVar1[1] * local_c8;
      fVar10 = pfVar1[2] * local_c8;
      fVar7 = local_c8 * pfVar1[3];
      fVar9 = pfVar1[6] * local_c4;
      fVar6 = local_c4 * pfVar1[7];
      local_c8 = pfVar1[8] * local_c0 + pfVar1[4] * local_c4 + *pfVar1 * local_c8;
      local_c4 = pfVar1[9] * local_c0 + pfVar1[5] * local_c4 + fVar8;
      local_bc = local_c0 * pfVar1[0xb] + fVar6 + fVar7;
      local_c0 = pfVar1[10] * local_c0 + fVar9 + fVar10;
      (**(code **)*param_4)(param_4,param_3,&local_c8);
      auStack_5c[(long)iVar3 + 1] = *puVar4;
      auStack_7c[(long)iVar3 + 1] = *puVar5;
      puVar4 = puVar4 + -1;
      puVar5 = puVar5 + -1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

