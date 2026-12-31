// hkpVehicleDefaultSimulation::simulateVehicle(hkpVehicleInstance*, hkStepInfo const&, hkpVehicleSimulation::SimulationInput const&, hkpVehicleJobResults*)  macOS 0x10002b200

void FUN_10002b200(long param_1,long param_2,long param_3,undefined8 *param_4,float *param_5)

{
  float fVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  long alStack_31d8 [1368];
  undefined8 local_718;
  float local_6e8;
  float local_6e4;
  float local_6e0;
  float local_6d8;
  float local_6d4;
  float local_6d0;
  float local_6cc;
  undefined8 local_460;
  long local_218 [13];
  undefined1 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined1 local_150;
  undefined8 local_138;
  undefined4 local_130;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pfVar2 = (float *)*param_4;
  lVar3 = *(long *)(param_2 + 0x38);
  local_218[10] = 0;
  local_218[0xb] = 0;
  local_218[8] = 0;
  local_218[9] = 0;
  local_218[6] = 0;
  local_218[7] = 0;
  local_218[4] = 0;
  local_218[5] = 0;
  local_218[2] = 0;
  local_218[3] = 0;
  local_1b0 = 0;
  local_218[0xc] = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_188 = 0;
  uStack_180 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  local_150 = 0;
  local_158 = 0;
  local_218[0] = 0;
  local_218[1] = 0;
  fVar1 = *(float *)(param_3 + 8);
  FUN_10002bc90();
  local_460 = *(long *)(param_2 + 0x30) + 0x150;
  FUN_1007eda30(param_3,&local_460,1,0,&local_138);
  fVar13 = *(float *)(local_460 + 0x78);
  fVar11 = *(float *)(local_460 + 0x68);
  fVar12 = *(float *)(local_460 + 0x7c);
  fVar14 = *(float *)(local_460 + 0x6c);
  local_718 = CONCAT44(fVar12 * (*(float *)(local_460 + 0x74) - *(float *)(local_460 + 100)),
                       fVar12 * (*(float *)(local_460 + 0x70) - *(float *)(local_460 + 0x60)));
  local_6d8 = *(float *)(local_460 + 0xb0) * fVar12;
  local_6d4 = *(float *)(local_460 + 0xb4) * fVar12;
  local_6d0 = *(float *)(local_460 + 0xb8) * fVar12;
  local_6cc = fVar12 * *(float *)(local_460 + 0xbc);
  local_108 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0xb0);
  uStack_100 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0xb8);
  local_b0 = local_130;
  local_b8 = local_138;
  local_48 = local_c8;
  uStack_44 = uStack_c4;
  uStack_40 = uStack_c0;
  uStack_3c = uStack_bc;
  local_88 = local_108;
  uStack_80 = uStack_100;
  FUN_1007faa50(local_98,&local_f8,&local_6d8);
  uStack_a0 = CONCAT44(fVar12 * (fVar12 - fVar14),fVar12 * (fVar13 - fVar11));
  local_a8 = local_718;
  pfVar9 = &local_6d8;
  if (param_5 != (float *)0x0) {
    pfVar9 = param_5;
  }
  lVar6 = *(long *)(param_2 + 0x30);
  fVar13 = *(float *)(lVar6 + 0x22c);
  local_128 = *pfVar2 * fVar1 * fVar13 + local_128;
  fStack_124 = fStack_124 + pfVar2[1] * fVar1 * fVar13;
  fStack_120 = fStack_120 + pfVar2[2] * fVar1 * fVar13;
  fStack_11c = fStack_11c + pfVar2[3] * fVar1 * fVar13;
  fVar14 = pfVar2[4] * fVar1;
  fVar12 = pfVar2[5] * fVar1;
  fVar16 = pfVar2[6] * fVar1;
  fVar13 = *(float *)(lVar6 + 0x180);
  fVar11 = (fVar16 * *(float *)(lVar6 + 0x178) +
           fVar12 * *(float *)(lVar6 + 0x174) + fVar14 * *(float *)(lVar6 + 0x170)) *
           *(float *)(lVar6 + 0x220);
  fVar15 = (fVar16 * *(float *)(lVar6 + 0x188) +
           fVar12 * *(float *)(lVar6 + 0x184) + fVar14 * fVar13) * *(float *)(lVar6 + 0x224);
  fVar12 = (fVar16 * *(float *)(lVar6 + 0x198) +
           fVar12 * *(float *)(lVar6 + 0x194) + fVar14 * *(float *)(lVar6 + 400)) *
           *(float *)(lVar6 + 0x228);
  local_118 = *(float *)(lVar6 + 400) * fVar12 +
              fVar13 * fVar15 + *(float *)(lVar6 + 0x170) * fVar11 + local_118;
  fStack_114 = *(float *)(lVar6 + 0x194) * fVar12 +
               (float)((ulong)*(undefined8 *)(lVar6 + 0x180) >> 0x20) * fVar15 +
               *(float *)(lVar6 + 0x174) * fVar11 + fStack_114;
  fStack_110 = *(float *)(lVar6 + 0x198) * fVar12 +
               *(float *)(lVar6 + 0x188) * fVar15 + *(float *)(lVar6 + 0x178) * fVar11 + fStack_110;
  lVar7 = *(long *)(param_2 + 0x88);
  if (fStack_110 * fStack_110 + fStack_114 * fStack_114 + local_118 * local_118 <=
      *(float *)(lVar7 + 0x14) * *(float *)(lVar7 + 0x14)) {
    fVar13 = *(float *)(lVar7 + 0xc);
  }
  else {
    fVar13 = *(float *)(lVar7 + 0x10);
  }
  fVar14 = 1.0 - fVar13 * fVar1;
  fVar13 = 0.0;
  if (0.0 <= fVar14) {
    fVar13 = fVar14;
  }
  local_118 = local_118 * fVar13;
  fStack_114 = fStack_114 * fVar13;
  fStack_110 = fStack_110 * fVar13;
  fStack_10c = (*(float *)(lVar6 + 0x19c) * fVar12 +
                *(float *)(lVar6 + 0x18c) * fVar15 + *(float *)(lVar6 + 0x17c) * fVar11 + fStack_10c
               ) * fVar13;
  FUN_10002c310();
  FUN_10002c9c0();
  fVar13 = *(float *)(param_3 + 8);
  fVar12 = 1.0 - (float)((uint)*(ushort *)(*(long *)(param_2 + 0x30) + 0x214) << 0x10) * fVar13;
  fVar11 = 0.0;
  if (0.0 <= fVar12) {
    fVar11 = fVar12;
  }
  fVar14 = 1.0 - (float)((uint)*(ushort *)(*(long *)(param_2 + 0x30) + 0x216) << 0x10) * fVar13;
  fVar12 = 0.0;
  if (0.0 <= fVar14) {
    fVar12 = fVar14;
  }
  local_128 = fVar11 * local_128;
  fStack_124 = fVar11 * fStack_124;
  fStack_120 = fVar11 * fStack_120;
  fStack_11c = fVar11 * fStack_11c;
  fVar11 = fVar12 * local_118;
  fVar14 = fVar12 * fStack_114;
  fVar12 = fVar12 * fStack_110;
  local_118 = local_d8 * fVar12 + local_e8 * fVar14 + local_f8 * fVar11;
  fStack_114 = fStack_d4 * fVar12 + fStack_e4 * fVar14 + fStack_f4 * fVar11;
  fStack_110 = fStack_d0 * fVar12 + fStack_e0 * fVar14 + fStack_f0 * fVar11;
  fStack_10c = fVar12 * fStack_cc + fVar14 * fStack_dc + fStack_ec * fVar11;
  lVar6 = *(long *)(param_2 + 0x38);
  fVar11 = *(float *)(lVar6 + 0x6c);
  if ((fVar11 != 0.0) || (NAN(fVar11))) {
    fVar11 = fVar11 * *(float *)(param_2 + 0xd4) * fVar1;
    local_118 = *(float *)(lVar6 + 0x30) * fVar11 * *(float *)(lVar6 + 0xb0) + local_118;
    fStack_114 = *(float *)(lVar6 + 0x34) * fVar11 * *(float *)(lVar6 + 0xb4) + fStack_114;
    fStack_110 = *(float *)(lVar6 + 0x38) * fVar11 * *(float *)(lVar6 + 0xb8) + fStack_110;
    fStack_10c = *(float *)(lVar6 + 0x3c) * fVar11 * *(float *)(lVar6 + 0xbc) + fStack_10c;
  }
  local_460 = CONCAT44(*(undefined4 *)(param_3 + 0xc),fVar13);
  FUN_10082de40(&local_460,*(undefined8 *)(param_1 + 0x58),local_218 + 2,param_1 + 0xc);
  lVar6 = *(long *)(param_2 + 0x30);
  uVar5 = CONCAT44(fStack_11c,fStack_120);
  *(ulong *)pfVar9 = CONCAT44(fStack_124,local_128);
  *(undefined8 *)(pfVar9 + 2) = uVar5;
  fVar12 = fStack_110;
  fVar11 = fStack_114;
  fVar13 = local_118;
  fVar14 = *(float *)(lVar6 + 0x170) * local_118;
  pfVar9[4] = fVar14;
  fVar15 = *(float *)(lVar6 + 0x174) * fVar13;
  pfVar9[5] = fVar15;
  fVar16 = *(float *)(lVar6 + 0x178) * fVar13;
  pfVar9[6] = fVar16;
  fVar13 = fVar13 * *(float *)(lVar6 + 0x17c);
  pfVar9[7] = fVar13;
  fVar14 = *(float *)(lVar6 + 0x180) * fVar11 + fVar14;
  pfVar9[4] = fVar14;
  fVar15 = *(float *)(lVar6 + 0x184) * fVar11 + fVar15;
  pfVar9[5] = fVar15;
  fVar16 = *(float *)(lVar6 + 0x188) * fVar11 + fVar16;
  pfVar9[6] = fVar16;
  fVar13 = fVar11 * *(float *)(lVar6 + 0x18c) + fVar13;
  pfVar9[7] = fVar13;
  pfVar9[4] = *(float *)(lVar6 + 400) * fVar12 + fVar14;
  pfVar9[5] = *(float *)(lVar6 + 0x194) * fVar12 + fVar15;
  pfVar9[6] = *(float *)(lVar6 + 0x198) * fVar12 + fVar16;
  pfVar9[7] = fVar12 * *(float *)(lVar6 + 0x19c) + fVar13;
  FUN_10002cc50(fVar1);
  if (param_5 == (float *)0x0) {
    FUN_100024240(pfVar9,param_2);
  }
  FUN_1007faa50(&local_6e8,*(long *)(param_2 + 0x30) + 0x170,lVar3 + 0x40);
  if (*(char *)(*(long *)(param_2 + 0x38) + 0x20) != '\0') {
    fVar13 = fStack_120 * local_6e0 + fStack_124 * local_6e4 + local_128 * local_6e8;
    lVar6 = 0;
    lVar7 = 0;
    lVar8 = 0;
    do {
      lVar4 = *(long *)(param_2 + 0x98);
      lVar10 = (long)*(char *)(*(long *)(lVar3 + 0x90) + 0x24 + lVar7);
      fVar11 = *(float *)(param_1 + 0xc + lVar10 * 0x24);
      *(float *)(lVar4 + 0xd4 + lVar6) = fVar11;
      *(undefined4 *)(lVar4 + 0xd0 + lVar6) = *(undefined4 *)(param_1 + 0x18 + lVar10 * 0x24);
      *(undefined4 *)(lVar4 + 0xd8 + lVar6) = *(undefined4 *)(param_1 + 0x10 + lVar10 * 0x24);
      *(undefined4 *)(lVar4 + 0xcc + lVar6) = *(undefined4 *)(param_1 + 0x14 + lVar10 * 0x24);
      if (*(char *)(*(long *)(param_2 + 0xb0) + lVar8) == '\0') {
        fVar12 = fVar13;
        if (local_218[lVar10] != 0) {
          lVar10 = local_218[lVar10 * 0xc + 8];
          fVar12 = fVar13 - (*(float *)(lVar10 + 0x18) * local_6e0 +
                            *(float *)(lVar10 + 0x14) * local_6e4 +
                            *(float *)(lVar10 + 0x10) * local_6e8);
        }
        *(float *)(lVar4 + 0xc4 + lVar6) = fVar12 / *(float *)(*(long *)(lVar3 + 0x90) + lVar7);
        fVar11 = (fVar11 + fVar12) / *(float *)(*(long *)(lVar3 + 0x90) + lVar7);
        *(float *)(lVar4 + 0xc0 + lVar6) = fVar11;
        fVar11 = fVar11 * fVar1 + *(float *)(*(long *)(param_2 + 0x98) + 200 + lVar6);
        *(float *)(lVar4 + 200 + lVar6) = fVar11;
      }
      else {
        fVar11 = *(float *)(*(long *)(param_2 + 0x98) + 200 + lVar6);
        *(float *)(lVar4 + 200 + lVar6) = fVar11;
        *(undefined8 *)(lVar4 + 0xc0 + lVar6) = 0;
      }
      if (fVar11 <= 3141.5928) {
        if (fVar11 < -3141.5928) {
          fVar11 = fVar11 + 3141.5928;
          goto LAB_10002bc39;
        }
      }
      else {
        fVar11 = fVar11 + -3141.5928;
LAB_10002bc39:
        *(float *)(lVar4 + 200 + lVar6) = fVar11;
      }
      lVar8 = lVar8 + 1;
      lVar7 = lVar7 + 0x28;
      lVar6 = lVar6 + 0xe0;
    } while ((int)lVar8 < (int)(uint)*(byte *)(*(long *)(param_2 + 0x38) + 0x20));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

