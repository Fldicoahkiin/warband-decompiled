// hkInertiaTensorComputer::computeTriangleSurfaceMassProperties(hkVector4f const&, hkVector4f const&, hkVector4f const&, float, float, hkMassProperties&)  macOS 0x10072f540

undefined8
FUN_10072f540(float param_1,float param_2,float *param_3,float *param_4,float *param_5,
             float *param_6)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined *local_e8;
  undefined4 local_e0;
  float *local_d8;
  undefined4 local_d0;
  int local_cc;
  undefined4 *local_c8;
  undefined4 local_c0;
  uint local_bc;
  undefined1 local_b8 [8];
  float fStack_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar3 = 1;
  if ((0.0 < param_1) && (0.0 <= param_2)) {
    fVar9 = *param_5;
    fVar11 = param_5[1];
    fVar14 = *param_4;
    fVar10 = param_4[1];
    fVar15 = param_5[2];
    fVar18 = param_4[2];
    fVar22 = *param_3;
    fVar24 = param_3[1];
    fVar25 = param_3[2];
    fVar6 = (fVar11 - fVar10) * (fVar25 - fVar18) - (fVar15 - fVar18) * (fVar24 - fVar10);
    fVar8 = (fVar15 - fVar18) * (fVar22 - fVar14) - (fVar25 - fVar18) * (fVar9 - fVar14);
    fVar20 = (fVar24 - fVar10) * (fVar9 - fVar14) - (fVar22 - fVar14) * (fVar11 - fVar10);
    fVar7 = fVar20 * fVar20 + fVar8 * fVar8 + fVar6 * fVar6;
    fVar26 = 0.0;
    if (0.0 < fVar7) {
      fVar26 = SQRT(fVar7);
    }
    if (1e-05 <= param_2) {
      if (1e-05 <= fVar26) {
        fVar9 = 0.0;
        if (0.0 < fVar7) {
          fVar11 = fVar7 * 0.5;
          fVar9 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
          fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar11 * fVar9;
          fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar11 * fVar9;
          fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar11 * fVar9;
        }
        fVar11 = param_2 * 0.5;
        local_88 = 0;
        local_84 = 0;
        local_48 = 0;
        uStack_40 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_78 = 0;
        uStack_70 = 0;
        local_e0 = 0xffff0001;
        puVar5 = PTR_vtable_100c101c0 + 0x10;
        local_d8 = (float *)0x0;
        local_d0 = 0;
        local_cc = -0x80000000;
        local_c8 = (undefined4 *)0x0;
        local_c0 = 0;
        local_bc = 0x80000000;
        local_e8 = puVar5;
        FUN_1007fb270(&DAT_103b87f60,&local_d8,6,0x10);
        fVar24 = fVar11 * fVar6 * fVar9;
        local_d0 = 6;
        *local_d8 = *param_3 + fVar24;
        fVar15 = fVar11 * fVar8 * fVar9;
        local_d8[1] = param_3[1] + fVar15;
        fVar18 = fVar11 * fVar20 * fVar9;
        local_d8[2] = param_3[2] + fVar18;
        fVar22 = fVar11 * fVar9 * 0.0;
        local_d8[3] = param_3[3] + fVar22;
        fVar11 = -fVar11;
        fVar25 = fVar6 * fVar9 * fVar11;
        local_d8[4] = *param_3 + fVar25;
        fVar14 = fVar8 * fVar9 * fVar11;
        local_d8[5] = param_3[1] + fVar14;
        fVar10 = fVar20 * fVar9 * fVar11;
        local_d8[6] = param_3[2] + fVar10;
        fVar11 = fVar11 * fVar9 * 0.0;
        local_d8[7] = param_3[3] + fVar11;
        local_d8[8] = *param_4 + fVar24;
        local_d8[9] = param_4[1] + fVar15;
        local_d8[10] = param_4[2] + fVar18;
        local_d8[0xb] = param_4[3] + fVar22;
        local_d8[0xc] = *param_4 + fVar25;
        local_d8[0xd] = param_4[1] + fVar14;
        local_d8[0xe] = param_4[2] + fVar10;
        local_d8[0xf] = param_4[3] + fVar11;
        local_d8[0x10] = fVar24 + *param_5;
        local_d8[0x11] = fVar15 + param_5[1];
        local_d8[0x12] = fVar18 + param_5[2];
        local_d8[0x13] = fVar22 + param_5[3];
        local_d8[0x14] = fVar25 + *param_5;
        local_d8[0x15] = fVar14 + param_5[1];
        local_d8[0x16] = fVar10 + param_5[2];
        local_d8[0x17] = fVar11 + param_5[3];
        if ((local_bc & 0x3fffffff) < 8) {
          uVar1 = (local_bc & 0x3fffffff) * 2;
          uVar4 = 8;
          if (8 < uVar1) {
            uVar4 = uVar1;
          }
          FUN_1007fb270(&DAT_103b87f60,&local_c8,uVar4,0x10);
        }
        local_c0 = 8;
        *local_c8 = 0;
        local_c8[1] = 2;
        local_c8[2] = 4;
        local_c8[3] = 0xffffffff;
        local_c8[4] = 1;
        *(undefined8 *)(local_c8 + 5) = 0x300000005;
        local_c8[7] = 0xffffffff;
        local_c8[8] = 0;
        *(undefined8 *)(local_c8 + 9) = 0x200000003;
        local_c8[0xb] = 0xffffffff;
        local_c8[0xc] = 0;
        *(undefined8 *)(local_c8 + 0xd) = 0x300000001;
        local_c8[0xf] = 0xffffffff;
        local_c8[0x10] = 1;
        *(undefined8 *)(local_c8 + 0x11) = 0x400000000;
        local_c8[0x13] = 0xffffffff;
        local_c8[0x14] = 1;
        *(undefined8 *)(local_c8 + 0x15) = 0x500000004;
        local_c8[0x17] = 0xffffffff;
        local_c8[0x18] = 2;
        *(undefined8 *)(local_c8 + 0x19) = 0x400000005;
        local_c8[0x1b] = 0xffffffff;
        local_c8[0x1c] = 2;
        *(undefined8 *)(local_c8 + 0x1d) = 0x500000003;
        local_c8[0x1f] = 0xffffffff;
        FUN_100730300(param_1,&local_e8,&local_88);
        local_c0 = 0;
        local_e8 = puVar5;
        if (-1 < (int)local_bc) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_c8,local_bc << 4);
        }
        local_c8 = (undefined4 *)0x0;
        local_bc = 0x80000000;
        local_d0 = 0;
        if (-1 < local_cc) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_d8,local_cc << 4);
        }
        local_98 = (float)local_68;
        fStack_94 = local_68._4_4_;
        fStack_90 = (float)uStack_60;
        fStack_8c = uStack_60._4_4_;
        local_a8 = (float)local_58;
        fStack_a4 = local_58._4_4_;
        fStack_a0 = (float)uStack_50;
        fStack_9c = uStack_50._4_4_;
        unique0x100017eb = uStack_40;
        local_b8 = (undefined1  [8])local_48;
        fVar6 = (float)local_78;
        fVar7 = local_78._4_4_;
        fVar8 = (float)uStack_70;
        fVar9 = uStack_70._4_4_;
      }
      else {
        fVar6 = (fVar22 + fVar14 + fVar9) * 0.33333334;
        fVar7 = (fVar24 + fVar10 + fVar11) * 0.33333334;
        fVar8 = (fVar25 + fVar18 + fVar15) * 0.33333334;
        local_98 = param_1 * (fVar7 * fVar7 + fVar8 * fVar8);
        fStack_a4 = param_1 * (fVar8 * fVar8 + fVar6 * fVar6);
        fStack_a0 = -param_1;
        local_a8 = fStack_a0 * fVar6 * fVar7;
        fStack_90 = fStack_a0 * fVar6 * fVar8;
        fStack_a0 = fStack_a0 * fVar8 * fVar7;
        fStack_8c = 0.0;
        fStack_9c = 0.0;
        local_b8._4_4_ = fStack_a0;
        local_b8._0_4_ = fStack_90;
        fStack_b0 = param_1 * (fVar6 * fVar6 + fVar7 * fVar7);
        uStack_ac = 0;
        fVar9 = (param_3[3] + param_4[3] + param_5[3]) * 0.33333334;
        fStack_94 = local_a8;
      }
    }
    else {
      fVar6 = (fVar22 + fVar14 + fVar9) * 0.33333334;
      fVar7 = (fVar24 + fVar10 + fVar11) * 0.33333334;
      fVar8 = (fVar25 + fVar18 + fVar15) * 0.33333334;
      fVar21 = fVar7 * fVar7;
      fVar23 = fVar6 * fVar6;
      fVar20 = fVar8 * fVar8;
      fVar16 = param_1 * 0.083333336;
      fVar17 = fVar16 * (fVar22 * fVar22 + fVar23 * 9.0 + fVar14 * fVar14 + fVar9 * fVar9);
      fVar19 = fVar16 * (fVar21 * 9.0 + fVar24 * fVar24 + fVar10 * fVar10 + fVar11 * fVar11);
      fVar16 = fVar16 * (fVar20 * 9.0 + fVar25 * fVar25 + fVar18 * fVar18 + fVar15 * fVar15);
      fVar12 = param_1 * -0.083333336;
      fVar13 = fVar12 * (fVar22 * fVar24 + fVar6 * fVar7 * 9.0 + fVar14 * fVar10 + fVar9 * fVar11);
      fVar14 = fVar12 * (fVar6 * fVar8 * 9.0 + fVar22 * fVar25 + fVar14 * fVar18 + fVar9 * fVar15);
      fVar12 = fVar12 * (fVar8 * fVar7 * 9.0 + fVar25 * fVar24 + fVar18 * fVar10 + fVar15 * fVar11);
      fVar9 = -param_1;
      fStack_94 = param_1 * fVar6 * fVar7;
      fVar11 = param_1 * fVar8 * fVar7;
      fStack_90 = param_1 * fVar6 * fVar8;
      local_a8 = fStack_94 + fVar13;
      fStack_a4 = fVar9 * (fVar20 + fVar23) + fVar16 + fVar17;
      fStack_a0 = fVar11 + fVar12;
      fStack_9c = 0.0;
      local_b8._0_4_ = fStack_90 + fVar14;
      local_b8._4_4_ = fVar11 + fVar12;
      fStack_b0 = fVar9 * (fVar23 + fVar21) + fVar19 + fVar17;
      uStack_ac = 0;
      local_98 = fVar9 * (fVar21 + fVar20) + fVar19 + fVar16;
      fStack_94 = fStack_94 + fVar13;
      fStack_90 = fStack_90 + fVar14;
      fStack_8c = 0.0;
      fVar9 = (param_3[3] + param_4[3] + param_5[3]) * 0.33333334;
    }
    param_6[1] = param_1;
    param_6[8] = local_98;
    param_6[9] = fStack_94;
    param_6[10] = fStack_90;
    param_6[0xb] = fStack_8c;
    param_6[0xc] = local_a8;
    param_6[0xd] = fStack_a4;
    param_6[0xe] = fStack_a0;
    param_6[0xf] = fStack_9c;
    *(undefined1 (*) [16])(param_6 + 0x10) = _local_b8;
    param_6[4] = fVar6;
    param_6[5] = fVar7;
    param_6[6] = fVar8;
    param_6[7] = fVar9;
    *param_6 = fVar26 * 0.5 * param_2;
    uVar3 = 0;
  }
  if (*(long *)puVar2 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar3;
}

