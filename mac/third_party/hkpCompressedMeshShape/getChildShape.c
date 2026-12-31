// hkpCompressedMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  macOS 0x1008c55a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1008c55a0(long param_1,uint param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  undefined2 uVar8;
  long lVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined4 uVar12;
  byte bVar13;
  void *pvVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  undefined *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  long lVar24;
  long *plVar25;
  ushort *puVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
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
  undefined4 local_44;
  undefined4 local_40;
  long local_38;
  
  uVar12 = DAT_1012c18d8;
  plVar25 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  bVar13 = (byte)*(undefined4 *)(param_1 + 0x28);
  uVar20 = param_2 >> (bVar13 & 0x1f);
  param_2 = param_2 & *(uint *)(param_1 + 0x2c);
  bVar7 = *(byte *)(param_1 + 0x24);
  if (uVar20 == (1 << (0x20 - bVar13 & 0x1f)) - 1U) {
    local_a8 = _DAT_1012be4e0;
    uStack_a0 = uRam00000001012be4e8;
    local_98 = _DAT_1012be4f0;
    uStack_90 = uRam00000001012be4f8;
    local_88 = _DAT_1012be500;
    uStack_80 = uRam00000001012be508;
    FUN_10087f820(*(undefined4 *)(param_1 + 0x34),param_3);
    lVar9 = *(long *)(param_1 + 0xb0);
    uVar16 = (ulong)*(ushort *)(lVar9 + 0x22 + (long)(int)param_2 * 0x30);
    if (uVar16 != 0xffff) {
      lVar15 = *(long *)(param_1 + 0x70);
      lVar18 = uVar16 * 0x30;
      local_a8 = *(undefined8 *)(lVar15 + lVar18);
      uStack_a0 = ((undefined8 *)(lVar15 + lVar18))[1];
      puVar1 = (undefined8 *)(lVar15 + 0x10 + lVar18);
      local_98 = *puVar1;
      uStack_90 = puVar1[1];
      puVar1 = (undefined8 *)(lVar15 + 0x20 + lVar18);
      local_88 = *puVar1;
      uStack_80 = puVar1[1];
    }
    uVar20 = (uint)*(ushort *)(lVar9 + 0x20 + (long)(int)param_2 * 0x30);
    if (uVar20 != 0xffff) {
      param_2 = uVar20;
    }
    pvVar14 = _pthread_getspecific(DAT_103b87bd8);
    puVar19 = &DAT_103b90d50 + (long)(int)pvVar14 * 0x180;
    lVar15 = (long)(int)param_2 * 0x30;
    iVar21 = *(int *)(lVar9 + 0x18 + lVar15);
    iVar27 = iVar21 >> 0x1f;
    iVar10 = -iVar27;
    iVar27 = iVar21 / 3 + iVar27;
    iVar23 = iVar27 + iVar10;
    iVar21 = iVar27 + 3 + iVar10 >> 2;
    fVar36 = 3.40282e+38;
    fVar28 = 3.40282e+38;
    fVar35 = 3.40282e+38;
    fVar37 = 3.40282e+38;
    fVar29 = -3.40282e+38;
    fVar30 = -3.40282e+38;
    fVar31 = -3.40282e+38;
    fVar32 = -3.40282e+38;
    if (0 < iVar21) {
      puVar26 = *(ushort **)(lVar9 + 0x10 + lVar15);
      fVar2 = *(float *)(param_1 + 0xc0);
      lVar18 = 0;
      iVar27 = 0;
      do {
        lVar24 = 0;
        do {
          local_b8 = (float)*puVar26 * fVar2 + *(float *)(lVar9 + lVar15);
          local_b4 = (float)puVar26[1] * fVar2 + *(float *)(lVar9 + 4 + lVar15);
          local_b0 = (float)puVar26[2] * fVar2 + *(float *)(lVar9 + 8 + lVar15);
          local_ac = *(float *)(lVar9 + 0xc + lVar15) + fVar2 * 0.0;
          FUN_1007facf0((long)&local_78 + lVar24,&local_a8,&local_b8);
          fVar3 = *(float *)((long)&local_78 + lVar24);
          fVar4 = *(float *)((long)&local_78 + lVar24 + 4);
          if (fVar3 <= fVar36) {
            fVar36 = fVar3;
          }
          if (fVar4 <= fVar28) {
            fVar28 = fVar4;
          }
          fVar5 = *(float *)((long)&uStack_70 + lVar24);
          if (fVar5 <= fVar35) {
            fVar35 = fVar5;
          }
          fVar6 = *(float *)((long)&uStack_70 + lVar24 + 4);
          if (fVar6 <= fVar37) {
            fVar37 = fVar6;
          }
          auVar11._4_4_ = fVar30;
          auVar11._0_4_ = fVar29;
          auVar11._8_4_ = fVar31;
          auVar11._12_4_ = fVar32;
          if (fVar29 <= fVar3) {
            fVar29 = fVar3;
          }
          if (fVar30 <= fVar4) {
            fVar30 = fVar4;
          }
          auVar33._8_8_ = auVar11._8_8_;
          auVar33._0_8_ = auVar33._8_8_;
          if (fVar31 <= fVar5) {
            auVar34._4_12_ = auVar33._4_12_;
            auVar34._0_4_ = fVar5;
            auVar33._8_8_ = auVar34._0_8_;
          }
          if (fVar32 <= fVar6) {
            fVar32 = fVar6;
          }
          fVar31 = (float)auVar33._8_8_;
          if (iVar27 < iVar23 + -1) {
            iVar27 = iVar27 + 1;
            puVar26 = puVar26 + 3;
          }
          lVar24 = lVar24 + 0x10;
        } while (lVar24 != 0x40);
        lVar24 = lVar18 * 0x30;
        *(undefined4 *)(puVar19 + lVar24) = (undefined4)local_78;
        *(undefined4 *)(puVar19 + lVar24 + 4) = (undefined4)local_68;
        *(undefined4 *)(puVar19 + lVar24 + 8) = (undefined4)local_58;
        *(undefined4 *)(puVar19 + lVar24 + 0xc) = local_48;
        *(undefined4 *)(puVar19 + lVar24 + 0x10) = local_78._4_4_;
        *(undefined4 *)(puVar19 + lVar24 + 0x14) = local_68._4_4_;
        *(undefined4 *)(puVar19 + lVar24 + 0x18) = local_58._4_4_;
        *(undefined4 *)(puVar19 + lVar24 + 0x1c) = local_44;
        *(undefined4 *)(puVar19 + lVar24 + 0x20) = (undefined4)uStack_70;
        *(undefined4 *)(puVar19 + lVar24 + 0x24) = (undefined4)uStack_60;
        *(undefined4 *)(puVar19 + lVar24 + 0x28) = (undefined4)uStack_50;
        *(undefined4 *)(puVar19 + lVar24 + 0x2c) = local_40;
        lVar18 = lVar18 + 1;
      } while ((int)lVar18 != iVar21);
    }
    param_3[8] = puVar19;
    *(int *)(param_3 + 9) = iVar21;
    *(undefined4 *)((long)param_3 + 0x4c) = 8;
    *(int *)(param_3 + 10) = iVar23;
    *(undefined1 *)((long)param_3 + 0x54) = 1;
    *(float *)(param_3 + 4) = (fVar29 - fVar36) * 0.5;
    *(float *)((long)param_3 + 0x24) = (fVar30 - fVar28) * 0.5;
    *(float *)(param_3 + 5) = (fVar31 - fVar35) * 0.5;
    *(float *)((long)param_3 + 0x2c) = (fVar32 - fVar37) * 0.5;
    *(float *)(param_3 + 6) = (fVar29 + fVar36) * 0.5;
    *(float *)((long)param_3 + 0x34) = (fVar30 + fVar28) * 0.5;
    *(float *)(param_3 + 7) = (fVar31 + fVar35) * 0.5;
    *(float *)((long)param_3 + 0x3c) = (fVar32 + fVar37) * 0.5;
  }
  else {
    *(undefined4 *)(param_3 + 1) = 0xffff0001;
    *(undefined1 *)((long)param_3 + 0xc) = 2;
    *(undefined1 *)((long)param_3 + 0xd) = 4;
    *(undefined1 *)((long)param_3 + 0xe) = 0;
    *(undefined1 *)((long)param_3 + 0xf) = 0;
    param_3[2] = 0;
    *(undefined4 *)(param_3 + 3) = uVar12;
    *param_3 = &PTR_FUN_100dcb530;
    *(undefined2 *)((long)param_3 + 0x1c) = 0;
    *(undefined1 *)((long)param_3 + 0x1e) = 6;
    param_3[0xb] = 0;
    param_3[10] = 0;
    *(undefined1 *)((long)param_3 + 0x1f) = 0;
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 0x34);
    *(undefined1 *)((long)param_3 + 0x1e) = *(undefined1 *)(param_1 + 0x38);
    if (uVar20 == 0) {
      lVar9 = *(long *)(param_1 + 0x80);
      lVar15 = *(long *)(param_1 + 0x90);
      lVar18 = (long)(int)param_2 * 0x10;
      uVar8 = *(undefined2 *)(lVar15 + 0xc + lVar18);
      puVar1 = (undefined8 *)(lVar9 + (ulong)*(ushort *)(lVar15 + lVar18) * 0x10);
      local_c8 = *puVar1;
      uStack_c0 = puVar1[1];
      puVar1 = (undefined8 *)(lVar9 + (ulong)*(ushort *)(lVar15 + 2 + lVar18) * 0x10);
      local_d8 = *puVar1;
      uStack_d0 = puVar1[1];
      puVar1 = (undefined8 *)(lVar9 + (ulong)*(ushort *)(lVar15 + 4 + lVar18) * 0x10);
      local_e8 = *puVar1;
      uStack_e0 = puVar1[1];
      uVar16 = (ulong)*(ushort *)(lVar15 + 0xe + lVar18);
      if (uVar16 != 0xffff) {
        lVar9 = *(long *)(param_1 + 0x70);
        lVar15 = uVar16 * 0x30;
        local_78 = *(undefined8 *)(lVar9 + lVar15);
        uStack_70 = ((undefined8 *)(lVar9 + lVar15))[1];
        puVar1 = (undefined8 *)(lVar9 + 0x10 + lVar15);
        local_68 = *puVar1;
        uStack_60 = puVar1[1];
        puVar1 = (undefined8 *)(lVar9 + 0x20 + lVar15);
        local_58 = *puVar1;
        uStack_50 = puVar1[1];
        FUN_1007facf0(&local_c8,&local_78,&local_c8);
        FUN_1007facf0(&local_d8,&local_78,&local_d8);
        FUN_1007facf0(&local_e8,&local_78,&local_e8);
      }
      *(undefined2 *)((long)param_3 + 0x1c) = uVar8;
      param_3[4] = local_c8;
      param_3[5] = uStack_c0;
      param_3[6] = local_d8;
      param_3[7] = uStack_d0;
      *(undefined4 *)(param_3 + 8) = (undefined4)local_e8;
      *(undefined4 *)((long)param_3 + 0x44) = local_e8._4_4_;
      *(undefined4 *)(param_3 + 9) = (undefined4)uStack_e0;
      *(undefined4 *)((long)param_3 + 0x4c) = uStack_e0._4_4_;
      goto LAB_1008c5d3e;
    }
    uVar22 = param_2 & *(uint *)(param_1 + 0x30);
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0x3f80000000000000;
    local_58 = 0x3f8000003f800000;
    uStack_50 = 0x3f8000003f800000;
    lVar9 = *(long *)(param_1 + 0xa0);
    lVar15 = (long)(int)(uVar20 - 1) * 0x60;
    uVar16 = (ulong)*(ushort *)(lVar9 + 0x56 + lVar15);
    if (uVar16 != 0xffff) {
      lVar18 = *(long *)(param_1 + 0x70);
      lVar24 = uVar16 * 0x30;
      local_78 = *(undefined8 *)(lVar18 + lVar24);
      uStack_70 = ((undefined8 *)(lVar18 + lVar24))[1];
      puVar1 = (undefined8 *)(lVar18 + 0x10 + lVar24);
      local_68 = *puVar1;
      uStack_60 = puVar1[1];
      puVar1 = (undefined8 *)(lVar18 + 0x20 + lVar24);
      local_58 = *puVar1;
      uStack_50 = puVar1[1];
    }
    uVar17 = (uint)*(ushort *)(lVar9 + 0x54 + lVar15);
    uVar20 = uVar20 - 1;
    if (uVar17 != 0xffff) {
      uVar20 = uVar17;
    }
    lVar15 = (long)(int)uVar20 * 0x60;
    if (*(char *)(param_1 + 0x38) != '\x06') {
      *(undefined2 *)((long)param_3 + 0x1c) =
           *(undefined2 *)(*(long *)(lVar9 + 0x40 + lVar15) + (long)(int)uVar22 * 2);
    }
    lVar18 = *(long *)(lVar9 + 0x20 + lVar15);
    FUN_1008c5140(*(undefined4 *)(param_1 + 0xc0),lVar9 + lVar15,
                  (uint)*(ushort *)(lVar18 + (long)(int)uVar22 * 2) * 3,
                  (uint)*(ushort *)(lVar18 + (long)(int)(uVar22 + 1) * 2) * 3,
                  (uint)*(ushort *)(lVar18 + (long)(int)(uVar22 + 2) * 2) * 3,&local_f8,&local_108,
                  &local_118);
    FUN_1007facf0(&local_f8,&local_78,&local_f8);
    FUN_1007facf0(&local_108,&local_78,&local_108);
    FUN_1007facf0(&local_118,&local_78,&local_118);
    uVar20 = ((int)param_2 >> (bVar7 & 0x1f)) * 2;
    param_3[(long)(int)uVar20 * 2 + 4] = local_f8;
    (param_3 + (long)(int)uVar20 * 2 + 4)[1] = uStack_f0;
    param_3[6] = local_108;
    param_3[7] = uStack_100;
    puVar1 = param_3 + (long)(int)(uVar20 ^ 2) * 2 + 4;
    *(undefined4 *)puVar1 = local_118;
    *(undefined4 *)((long)puVar1 + 4) = uStack_114;
    *(undefined4 *)(puVar1 + 1) = uStack_110;
    *(undefined4 *)((long)puVar1 + 0xc) = uStack_10c;
  }
  plVar25 = (long *)PTR____stack_chk_guard_100c10798;
LAB_1008c5d3e:
  if (*plVar25 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_3;
}

