// hkpGsk::checkTriangleBoundaries(hkVector4f const&, hkVector4f*, hkpGsk::SupportTypes)  macOS 0x100784640

void FUN_100784640(long param_1,float *param_2,float *param_3,int param_4)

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
  
  puVar15 = PTR____stack_chk_guard_100c10798;
  lVar12 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar22 = param_3[8];
  fVar1 = param_3[4];
  fVar26 = param_3[9];
  fVar2 = param_3[5];
  fVar25 = fVar26 - fVar2;
  fVar3 = param_3[10];
  fVar4 = param_3[6];
  fVar16 = fVar3 - fVar4;
  fVar5 = *param_3;
  fVar6 = param_3[1];
  fVar17 = fVar6 - fVar26;
  fVar7 = param_3[2];
  fVar24 = fVar7 - fVar3;
  fVar18 = fVar25 * fVar24 - fVar16 * fVar17;
  fVar20 = fVar22 - fVar1;
  fVar19 = fVar5 - fVar22;
  fVar21 = fVar16 * fVar19 - fVar20 * fVar24;
  fVar8 = *param_2;
  fVar9 = param_2[1];
  fVar10 = param_2[2];
  fVar23 = fVar20 * fVar17 - fVar25 * fVar19;
  fVar16 = ((fVar8 - fVar1) * fVar25 - (fVar9 - fVar2) * fVar20) * fVar23 +
           ((fVar10 - fVar4) * fVar20 - fVar16 * (fVar8 - fVar1)) * fVar21 +
           (fVar16 * (fVar9 - fVar2) - fVar25 * (fVar10 - fVar4)) * fVar18;
  fVar26 = ((fVar8 - fVar22) * fVar17 - (fVar9 - fVar26) * fVar19) * fVar23 +
           ((fVar10 - fVar3) * fVar19 - fVar24 * (fVar8 - fVar22)) * fVar21 +
           (fVar24 * (fVar9 - fVar26) - fVar17 * (fVar10 - fVar3)) * fVar18;
  fVar22 = ((fVar8 - fVar5) * (fVar2 - fVar6) - (fVar9 - fVar6) * (fVar1 - fVar5)) * fVar23 +
           ((fVar10 - fVar7) * (fVar1 - fVar5) - (fVar4 - fVar7) * (fVar8 - fVar5)) * fVar21 +
           ((fVar4 - fVar7) * (fVar9 - fVar6) - (fVar2 - fVar6) * (fVar10 - fVar7)) * fVar18;
  *(float *)(param_1 + 0x160) = fVar16;
  *(float *)(param_1 + 0x164) = fVar26;
  *(float *)(param_1 + 0x168) = fVar22;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  if (param_4 != 0) {
    *(float *)(param_1 + 0x120) = fVar18;
    *(float *)(param_1 + 0x124) = fVar21;
    *(float *)(param_1 + 0x128) = fVar23;
    *(undefined4 *)(param_1 + 300) = 0;
    if ((byte)((fVar22 < 0.0) << 2 | (fVar26 < 0.0) * '\x02' | fVar16 < 0.0) == 7) {
      if ((*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0xa8)) * fVar23 +
          (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0xa4)) * fVar21 +
          (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0xa0)) * fVar18 < 0.0) {
        *(float *)(param_1 + 0x120) = -fVar18;
        *(float *)(param_1 + 0x124) = -fVar21;
        *(float *)(param_1 + 0x128) = -fVar23;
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
  return;
}

