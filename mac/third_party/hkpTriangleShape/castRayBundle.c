// hkpTriangleShape::castRayBundle(hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&, hkVector4fComparison const&) const  macOS 0x10089dfe0

uint FUN_10089dfe0(long param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  void *pvVar15;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  ulong local_108;
  ulong uStack_100;
  undefined4 local_f0 [2];
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 local_c8;
  uint uStack_c4;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  ulong uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar15 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar15 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar15 + 0x18)) {
    *puVar1 = "TtrayBundleTriangle";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar15 + 8) = puVar1 + 2;
  }
  local_48 = *param_4;
  local_a8 = *param_2;
  uStack_a0 = param_2[1];
  local_98 = param_2[2];
  uStack_90 = param_2[3];
  local_88 = param_2[4];
  uStack_80 = param_2[5];
  local_78 = param_2[6];
  uStack_70 = param_2[7];
  local_68 = param_2[8];
  uStack_60 = param_2[9];
  local_58 = param_2[10];
  uStack_50 = param_2[0xb];
  local_f0[0] = 0x38d1b717;
  local_108 = 0;
  uStack_100 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_138 = param_3[4];
  local_134 = param_3[0x18];
  local_130 = param_3[0x2c];
  local_12c = param_3[0x40];
  uVar14 = FUN_1000170c0(&local_a8,param_1 + 0x20,param_1 + 0x30,param_1 + 0x40,local_f0,&local_128,
                         &local_138);
  uStack_e4 = (undefined4)((ulong)local_128 >> 0x20);
  uVar4 = uStack_e4;
  local_d8 = (undefined4)local_118;
  uVar7 = local_d8;
  local_e8 = (undefined4)local_128;
  _local_e8 = CONCAT44(local_d8,local_e8);
  uStack_d4 = (undefined4)((ulong)local_118 >> 0x20);
  _local_d8 = CONCAT44(uStack_d4,uVar4);
  uStack_e0._0_4_ = (undefined4)uStack_120;
  uVar5 = (undefined4)uStack_e0;
  local_c8 = (undefined4)local_108;
  uVar10 = local_c8;
  uStack_e0._4_4_ = (undefined4)((ulong)uStack_120 >> 0x20);
  uVar6 = uStack_e0._4_4_;
  uStack_c4 = (uint)(local_108 >> 0x20);
  uVar11 = uStack_c4;
  uStack_e0 = local_108 & 0xffffffff;
  uStack_d0._0_4_ = (undefined4)uStack_110;
  uVar8 = (undefined4)uStack_d0;
  uStack_d0._4_4_ = (undefined4)((ulong)uStack_110 >> 0x20);
  uVar9 = uStack_d0._4_4_;
  _local_c8 = CONCAT44((undefined4)uStack_d0,uVar5);
  uStack_d0 = (ulong)uVar11;
  _local_b8 = CONCAT44(uVar9,uVar6);
  uStack_c0._4_4_ = (uint)(uStack_100 >> 0x20);
  uVar13 = uStack_c0._4_4_;
  uStack_c0._0_4_ = (undefined4)uStack_100;
  uVar12 = (undefined4)uStack_c0;
  uStack_c0 = uStack_100 & 0xffffffff;
  uStack_b0 = (ulong)uVar13;
  if ((uVar14 & 1) != 0) {
    param_3[4] = local_138;
    *param_3 = local_e8;
    param_3[1] = uVar7;
    param_3[2] = uVar10;
    param_3[3] = 0;
    param_3[(long)(int)param_3[0x10] + 8] = 0xffffffff;
  }
  if ((uVar14 & 2) != 0) {
    param_3[0x18] = local_134;
    param_3[0x14] = uVar4;
    param_3[0x15] = uStack_d4;
    param_3[0x16] = uVar11;
    param_3[0x17] = 0;
    param_3[(long)(int)param_3[0x24] + 0x1c] = 0xffffffff;
  }
  if ((uVar14 & 4) != 0) {
    param_3[0x2c] = local_130;
    param_3[0x28] = uVar5;
    param_3[0x29] = uVar8;
    param_3[0x2a] = uVar12;
    param_3[0x2b] = 0;
    param_3[(long)(int)param_3[0x38] + 0x30] = 0xffffffff;
  }
  if ((uVar14 & 8) != 0) {
    param_3[0x40] = local_12c;
    param_3[0x3c] = uVar6;
    param_3[0x3d] = uVar9;
    param_3[0x3e] = uVar13;
    param_3[0x3f] = 0;
    param_3[(long)(int)param_3[0x4c] + 0x44] = 0xffffffff;
  }
  puVar1 = *(undefined8 **)((long)pvVar15 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar15 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar15 + 8) = puVar1 + 2;
  }
  if (*(long *)puVar3 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar14;
}

