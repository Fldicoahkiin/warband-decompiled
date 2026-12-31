// hkpConvexVerticesShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x1008800c0

/* WARNING: Removing unreachable block (ram,0x0001008801ac) */

undefined8 FUN_1008800c0(long param_1,float *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  void *pvVar5;
  char cVar6;
  float fVar7;
  undefined4 local_120 [2];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_100 [2];
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  uint local_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar4 = *(int *)(param_1 + 0x60);
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (iVar4 == 0) {
    if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
      *puVar1 = "TtconvexVertCastRayGSK";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
    }
    local_68 = *(float *)(param_1 + 0x18) + 0.0;
    local_64 = (local_68 + 0.001) * (local_68 + 0.001);
    local_60 = 0;
    local_5c = 0;
    local_a8 = 0x3f800000;
    uStack_a0 = 0;
    local_98 = 0x3f80000000000000;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0x3f800000;
    local_78 = 0;
    uStack_70 = 0;
    local_c8 = *(undefined8 *)param_2;
    uStack_c0 = *(undefined8 *)(param_2 + 2);
    local_b8 = param_2[4] - *param_2;
    fStack_b4 = param_2[5] - param_2[1];
    fStack_b0 = param_2[6] - param_2[2];
    fStack_ac = param_2[7] - param_2[3];
    local_48 = *(undefined4 *)(param_3 + 2);
    local_58 = 0;
    uStack_50 = 0;
    cVar6 = FUN_100010080(*(undefined8 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x50),&local_c8,
                          &local_58);
    if (cVar6 != '\0') {
      *param_3 = local_58;
      param_3[1] = uStack_50;
      *(undefined4 *)(param_3 + 2) = local_48;
      *(undefined4 *)((long)param_3 + (long)*(int *)(param_3 + 8) * 4 + 0x20) = 0xffffffff;
    }
    pvVar5 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar5 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
      *puVar1 = "Et";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
    }
  }
  else {
    if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
      *puVar1 = "TtconvexVertCastRayPlaneEq";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
    }
    fVar7 = param_2[4] - *param_2;
    local_e4 = param_2[5] - param_2[1];
    if (param_2[5] - param_2[1] == 0.0) {
      local_e4 = 0.0;
    }
    local_e0 = param_2[6] - param_2[2];
    if (param_2[6] - param_2[2] == 0.0) {
      local_e0 = 0.0;
    }
    local_dc = 0x3f800000;
    local_d4 = -3.40282e+38;
    if (-1 < (int)local_e4) {
      local_d4 = 3.40282e+38;
    }
    local_e8 = (float)(~-(uint)(fVar7 == 0.0) & (uint)fVar7);
    local_d0 = -3.40282e+38;
    if (-1 < (int)local_e0) {
      local_d0 = 3.40282e+38;
    }
    if ((fVar7 != 0.0) || (NAN(fVar7))) {
      local_d8 = (float)((int)((int)local_e8 + 0x7f800000U ^ (uint)local_e8) >> 0x1f &
                        0x7f000000U - (int)local_e8);
      local_d8 = (2.0 - local_e8 * local_d8) * local_d8;
      local_d8 = (2.0 - local_e8 * local_d8) * local_d8;
      local_d8 = (2.0 - local_e8 * local_d8) * local_d8;
    }
    else {
      local_d8 = *(float *)(&DAT_100b4a040 + (ulong)((int)local_e8 < 0) * 4);
    }
    if ((local_e4 != 0.0) || (NAN(local_e4))) {
      local_d4 = (float)((int)((int)local_e4 + 0x7f800000U ^ (uint)local_e4) >> 0x1f &
                        0x7f000000U - (int)local_e4);
      local_d4 = (2.0 - local_e4 * local_d4) * local_d4;
      local_d4 = (2.0 - local_e4 * local_d4) * local_d4;
      local_d4 = (2.0 - local_e4 * local_d4) * local_d4;
    }
    if ((local_e0 != 0.0) || (NAN(local_e0))) {
      local_d0 = (float)((int)((int)local_e0 + 0x7f800000U ^ (uint)local_e0) >> 0x1f &
                        0x7f000000U - (int)local_e0);
      local_d0 = (2.0 - local_e0 * local_d0) * local_d0;
      local_d0 = (2.0 - local_e0 * local_d0) * local_d0;
      local_d0 = (2.0 - local_e0 * local_d0) * local_d0;
    }
    local_cc = (uint)(0.0 <= local_e4) * 2 | (uint)(0.0 <= local_e8) | (uint)(0.0 <= local_e0) << 2
               | 0x3f000000;
    local_f8 = *(undefined8 *)param_2;
    uStack_f0 = *(undefined8 *)(param_2 + 2);
    local_100[0] = *(undefined4 *)(param_3 + 2);
    local_120[0] = 0;
    iVar4 = FUN_100880590(&local_f8,*(undefined8 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x60),
                          local_120,local_100,&local_118,0);
    if (iVar4 != 0) {
      *param_3 = local_118;
      param_3[1] = uStack_110;
      *(undefined4 *)(param_3 + 2) = local_100[0];
      *(undefined4 *)((long)param_3 + (long)*(int *)(param_3 + 8) * 4 + 0x20) = 0xffffffff;
    }
    pvVar5 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar5 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
      *puVar1 = "Et";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
    }
    cVar6 = iVar4 != 0;
  }
  if (*(long *)puVar3 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return CONCAT71((int7)((ulong)*(long *)puVar3 >> 8),cVar6);
}

