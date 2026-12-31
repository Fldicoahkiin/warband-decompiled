// hkpBoxBoxCollisionDetection::checkIntersection(hkVector4f const&) const  Windows 0x70f250

undefined4 __thiscall FUN_0070f250(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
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
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar15 = ABS(*(float *)(param_1 + 0x20));
  fVar16 = ABS(*(float *)(param_1 + 0x24));
  fVar17 = ABS(*(float *)(param_1 + 0x28));
  fVar18 = ABS(*(float *)(param_1 + 0x30));
  fVar19 = ABS(*(float *)(param_1 + 0x34));
  fVar20 = ABS(*(float *)(param_1 + 0x38));
  fVar21 = ABS(*(float *)(param_1 + 0x40));
  fVar22 = ABS(*(float *)(param_1 + 0x44));
  fVar23 = ABS(*(float *)(param_1 + 0x48));
  fVar1 = *(float *)(param_1 + 0x70);
  fVar2 = *(float *)(param_1 + 0x74);
  fVar3 = *(float *)(param_1 + 0x78);
  fVar4 = ABS(*(float *)(param_1 + 0xc0)) -
          (fVar3 * fVar21 + fVar15 * fVar1 + fVar18 * fVar2 + *(float *)(param_1 + 0x60));
  fVar5 = ABS(*(float *)(param_1 + 0xc4)) -
          (*(float *)(param_1 + 100) + fVar3 * fVar22 + fVar2 * fVar19 + fVar1 * fVar16);
  fVar1 = ABS(*(float *)(param_1 + 200)) -
          (*(float *)(param_1 + 0x68) + fVar17 * fVar1 + fVar20 * fVar2 + fVar23 * fVar3);
  if ((param_2[2] < fVar1 || param_2[1] < fVar5) || *param_2 < fVar4) {
    return 1;
  }
  *(float *)(param_1 + 0xe0) = fVar4;
  *(float *)(param_1 + 0xe4) = fVar5;
  *(float *)(param_1 + 0xe8) = fVar1;
  *(float *)(param_1 + 0xec) = ABS(*(float *)(param_1 + 0xcc)) - (*(float *)(param_1 + 0x6c) + 0.0);
  fVar1 = *(float *)(param_1 + 0x60);
  fVar2 = *(float *)(param_1 + 100);
  fVar3 = *(float *)(param_1 + 0x68);
  fVar4 = ABS(*(float *)(param_1 + 0xd0)) -
          (fVar2 * fVar16 + fVar1 * fVar15 + fVar3 * fVar17 + *(float *)(param_1 + 0x70));
  fVar5 = ABS(*(float *)(param_1 + 0xd4)) -
          (*(float *)(param_1 + 0x74) + fVar2 * fVar19 + fVar1 * fVar18 + fVar3 * fVar20);
  fVar1 = ABS(*(float *)(param_1 + 0xd8)) -
          (*(float *)(param_1 + 0x78) + fVar3 * fVar23 + fVar21 * fVar1 + fVar22 * fVar2);
  if ((param_2[2] < fVar1 || param_2[1] < fVar5) || *param_2 < fVar4) {
    return 1;
  }
  *(float *)(param_1 + 0xf0) = fVar4;
  *(float *)(param_1 + 0xf4) = fVar5;
  *(float *)(param_1 + 0xf8) = fVar1;
  *(float *)(param_1 + 0xfc) = ABS(*(float *)(param_1 + 0xdc)) - (*(float *)(param_1 + 0x7c) + 0.0);
  FUN_0064e1b0(param_1 + 0x20);
  fVar1 = *(float *)(param_1 + 200);
  fVar2 = *(float *)(param_1 + 0xc4);
  fVar3 = *(float *)(param_1 + 0x68);
  fVar4 = *(float *)(param_1 + 100);
  fVar5 = *(float *)(param_1 + 0x74);
  fVar6 = *(float *)(param_1 + 0x78);
  fVar7 = *(float *)(param_1 + 0x68);
  fVar8 = *(float *)(param_1 + 100);
  fVar9 = *(float *)(param_1 + 0x70);
  fVar10 = *(float *)(param_1 + 0x78);
  fVar11 = *(float *)(param_1 + 0x68);
  fVar12 = *(float *)(param_1 + 100);
  fVar13 = *(float *)(param_1 + 0x70);
  fVar14 = *(float *)(param_1 + 0x74);
  fVar24 = (float10)FUN_00623ff0();
  fVar25 = (float10)FUN_00623ff0();
  fVar26 = (float10)FUN_00623ff0();
  local_f0 = (1.0 / (float)fVar24) *
             (ABS(fVar1 * local_30 - fVar2 * local_20) -
             (fVar21 * fVar5 + fVar4 * fVar17 + fVar3 * fVar16 + fVar18 * fVar6));
  local_ec = (1.0 / (float)fVar25) *
             (ABS(fVar1 * local_2c - fVar2 * local_1c) -
             (fVar8 * fVar20 + fVar7 * fVar19 + fVar9 * fVar21 + fVar15 * fVar10));
  local_e8 = (1.0 / (float)fVar26) *
             (ABS(fVar1 * local_28 - fVar2 * local_18) -
             (fVar15 * fVar14 + fVar12 * fVar23 + fVar11 * fVar22 + fVar13 * fVar18));
  if ((*(float *)(param_1 + 0x88) < local_e8 || *(float *)(param_1 + 0x84) < local_ec) ||
      *(float *)(param_1 + 0x80) < local_f0) {
    return 1;
  }
  if (999.99994 < 1.0 / (float)fVar24) {
    local_f0 = -1e+17;
  }
  if (999.99994 < 1.0 / (float)fVar25) {
    local_ec = -1e+17;
  }
  if (999.99994 < 1.0 / (float)fVar26) {
    local_e8 = -1e+17;
  }
  *(float *)(param_1 + 0x100) = local_f0;
  *(float *)(param_1 + 0x104) = local_ec;
  *(float *)(param_1 + 0x108) = local_e8;
  *(float *)(param_1 + 0x10c) = (ABS(local_24 * fVar1 - fVar2 * local_14) - 0.0) * 0.0;
  fVar1 = *(float *)(param_1 + 0xc0);
  fVar2 = *(float *)(param_1 + 200);
  fVar3 = *(float *)(param_1 + 0x60);
  fVar4 = *(float *)(param_1 + 0x68);
  fVar5 = *(float *)(param_1 + 0x74);
  fVar6 = *(float *)(param_1 + 0x78);
  fVar7 = *(float *)(param_1 + 0x60);
  fVar8 = *(float *)(param_1 + 0x68);
  fVar9 = *(float *)(param_1 + 0x70);
  fVar10 = *(float *)(param_1 + 0x78);
  fVar11 = *(float *)(param_1 + 0x60);
  fVar12 = *(float *)(param_1 + 0x68);
  fVar13 = *(float *)(param_1 + 0x70);
  fVar14 = *(float *)(param_1 + 0x74);
  fVar24 = (float10)FUN_00623ff0();
  fVar25 = (float10)FUN_00623ff0();
  fVar26 = (float10)FUN_00623ff0();
  local_f0 = (1.0 / (float)fVar24) *
             (ABS(fVar1 * local_20 - fVar2 * local_40) -
             (fVar22 * fVar5 + fVar4 * fVar15 + fVar3 * fVar17 + fVar19 * fVar6));
  local_ec = (1.0 / (float)fVar25) *
             (ABS(fVar1 * local_1c - fVar2 * local_3c) -
             (fVar8 * fVar18 + fVar7 * fVar20 + fVar9 * fVar22 + fVar16 * fVar10));
  local_e8 = (1.0 / (float)fVar26) *
             (ABS(fVar1 * local_18 - fVar2 * local_38) -
             (fVar16 * fVar14 + fVar12 * fVar21 + fVar11 * fVar23 + fVar13 * fVar19));
  if ((*(float *)(param_1 + 0x88) < local_e8 || *(float *)(param_1 + 0x84) < local_ec) ||
      *(float *)(param_1 + 0x80) < local_f0) {
    return 1;
  }
  if (999.99994 < 1.0 / (float)fVar24) {
    local_f0 = -1e+17;
  }
  if (999.99994 < 1.0 / (float)fVar25) {
    local_ec = -1e+17;
  }
  if (999.99994 < 1.0 / (float)fVar26) {
    local_e8 = -1e+17;
  }
  *(float *)(param_1 + 0x110) = local_f0;
  *(float *)(param_1 + 0x114) = local_ec;
  *(float *)(param_1 + 0x118) = local_e8;
  *(float *)(param_1 + 0x11c) = (ABS(fVar1 * local_14 - fVar2 * local_34) - 0.0) * 0.0;
  fVar1 = *(float *)(param_1 + 0xc4);
  fVar2 = *(float *)(param_1 + 0xc0);
  fVar3 = *(float *)(param_1 + 0x60);
  fVar4 = *(float *)(param_1 + 100);
  fVar5 = *(float *)(param_1 + 0x74);
  fVar6 = *(float *)(param_1 + 0x78);
  fVar7 = *(float *)(param_1 + 0x60);
  fVar8 = *(float *)(param_1 + 100);
  fVar9 = *(float *)(param_1 + 0x78);
  fVar10 = *(float *)(param_1 + 0x70);
  fVar11 = *(float *)(param_1 + 0x60);
  fVar12 = *(float *)(param_1 + 100);
  fVar13 = *(float *)(param_1 + 0x70);
  fVar14 = *(float *)(param_1 + 0x74);
  fVar24 = (float10)FUN_00623ff0();
  fVar25 = (float10)FUN_00623ff0();
  fVar26 = (float10)FUN_00623ff0();
  local_f0 = (1.0 / (float)fVar24) *
             (ABS(fVar1 * local_40 - fVar2 * local_30) -
             (fVar23 * fVar5 + fVar4 * fVar15 + fVar3 * fVar16 + fVar20 * fVar6));
  local_ec = (1.0 / (float)fVar25) *
             (ABS(local_3c * fVar1 - local_2c * fVar2) -
             (fVar8 * fVar18 + fVar7 * fVar19 + fVar17 * fVar9 + fVar10 * fVar23));
  local_e8 = (1.0 / (float)fVar26) *
             (ABS(local_38 * fVar1 - local_28 * fVar2) -
             (fVar17 * fVar14 + fVar12 * fVar21 + fVar11 * fVar22 + fVar13 * fVar20));
  if ((*(float *)(param_1 + 0x88) < local_e8 || *(float *)(param_1 + 0x84) < local_ec) ||
      *(float *)(param_1 + 0x80) < local_f0) {
    return 1;
  }
  if (999.99994 < 1.0 / (float)fVar24) {
    local_f0 = -1e+17;
  }
  if (999.99994 < 1.0 / (float)fVar25) {
    local_ec = -1e+17;
  }
  if (999.99994 < 1.0 / (float)fVar26) {
    local_e8 = -1e+17;
  }
  *(float *)(param_1 + 0x120) = local_f0;
  *(float *)(param_1 + 0x124) = local_ec;
  *(float *)(param_1 + 0x128) = local_e8;
  *(float *)(param_1 + 300) = (ABS(fVar1 * local_34 - fVar2 * local_24) - 0.0) * 0.0;
  return 0;
}

