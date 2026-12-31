// hkpGsk::checkTriangleBoundaries(hkVector4f const&, hkVector4f*, hkpGsk::SupportTypes)  macOS 0x100784640

uint FUN_100784640(long param_1,float *param_2,float *param_3,int param_4)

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
  undefined4 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined *puVar15;
  uint uVar16;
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
  float fVar27;
  
  puVar15 = PTR____stack_chk_guard_100c10798;
  lVar12 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar23 = param_3[8];
  fVar1 = param_3[4];
  fVar27 = param_3[9];
  fVar2 = param_3[5];
  fVar26 = fVar27 - fVar2;
  fVar3 = param_3[10];
  fVar4 = param_3[6];
  fVar17 = fVar3 - fVar4;
  fVar5 = *param_3;
  fVar6 = param_3[1];
  fVar18 = fVar6 - fVar27;
  fVar7 = param_3[2];
  fVar25 = fVar7 - fVar3;
  fVar19 = fVar26 * fVar25 - fVar17 * fVar18;
  fVar21 = fVar23 - fVar1;
  fVar20 = fVar5 - fVar23;
  fVar22 = fVar17 * fVar20 - fVar21 * fVar25;
  fVar8 = *param_2;
  fVar9 = param_2[1];
  fVar10 = param_2[2];
  fVar24 = fVar21 * fVar18 - fVar26 * fVar20;
  fVar17 = ((fVar8 - fVar1) * fVar26 - (fVar9 - fVar2) * fVar21) * fVar24 +
           ((fVar10 - fVar4) * fVar21 - fVar17 * (fVar8 - fVar1)) * fVar22 +
           (fVar17 * (fVar9 - fVar2) - fVar26 * (fVar10 - fVar4)) * fVar19;
  fVar27 = ((fVar8 - fVar23) * fVar18 - (fVar9 - fVar27) * fVar20) * fVar24 +
           ((fVar10 - fVar3) * fVar20 - fVar25 * (fVar8 - fVar23)) * fVar22 +
           (fVar25 * (fVar9 - fVar27) - fVar18 * (fVar10 - fVar3)) * fVar19;
  fVar23 = ((fVar8 - fVar5) * (fVar2 - fVar6) - (fVar9 - fVar6) * (fVar1 - fVar5)) * fVar24 +
           ((fVar10 - fVar7) * (fVar1 - fVar5) - (fVar4 - fVar7) * (fVar8 - fVar5)) * fVar22 +
           ((fVar4 - fVar7) * (fVar9 - fVar6) - (fVar2 - fVar6) * (fVar10 - fVar7)) * fVar19;
  *(float *)(param_1 + 0x160) = fVar17;
  *(float *)(param_1 + 0x164) = fVar27;
  *(float *)(param_1 + 0x168) = fVar23;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  uVar16 = (uint)(fVar23 < 0.0) << 2 | (uint)(fVar27 < 0.0) * 2 | (uint)(fVar17 < 0.0);
  if (param_4 != 0) {
    *(float *)(param_1 + 0x120) = fVar19;
    *(float *)(param_1 + 0x124) = fVar22;
    *(float *)(param_1 + 0x128) = fVar24;
    *(undefined4 *)(param_1 + 300) = 0;
    if (uVar16 == 7) {
      if ((*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0xa8)) * fVar24 +
          (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0xa4)) * fVar22 +
          (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0xa0)) * fVar19 < 0.0) {
        *(float *)(param_1 + 0x120) = -fVar19;
        *(float *)(param_1 + 0x124) = -fVar22;
        *(float *)(param_1 + 0x128) = -fVar24;
        *(undefined4 *)(param_1 + 300) = 0x80000000;
        uVar13 = *(undefined8 *)param_3;
        uVar14 = *(undefined8 *)(param_3 + 2);
        *(undefined8 *)param_3 = *(undefined8 *)(param_3 + 4);
        *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_3 + 6);
        *(undefined8 *)(param_3 + 4) = uVar13;
        *(undefined8 *)(param_3 + 6) = uVar14;
        uVar13 = *(undefined8 *)(param_3 + 0x10);
        uVar14 = *(undefined8 *)(param_3 + 0x12);
        *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_3 + 0x14);
        *(undefined8 *)(param_3 + 0x12) = *(undefined8 *)(param_3 + 0x16);
        *(undefined8 *)(param_3 + 0x14) = uVar13;
        *(undefined8 *)(param_3 + 0x16) = uVar14;
        uVar11 = *(undefined4 *)(param_1 + 0x160);
        *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x164);
        *(undefined4 *)(param_1 + 0x164) = uVar11;
        *(undefined4 *)(param_1 + 0x14) = 1;
      }
    }
  }
  if (*(long *)puVar15 != lVar12) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar16;
}

