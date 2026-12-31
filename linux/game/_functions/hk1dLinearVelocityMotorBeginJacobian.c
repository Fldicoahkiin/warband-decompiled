// _hk1dLinearVelocityMotorBeginJacobian  Linux 0x140dec0

void hk1dLinearVelocityMotorBeginJacobian
               (float *param_1,float *param_2,long param_3,undefined8 *param_4,undefined4 *param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar15;
  float fVar18;
  float fVar19;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar3 = *(undefined8 *)(param_1 + 2);
  lVar1 = *(long *)(param_3 + 0x38);
  lVar2 = *(long *)(param_3 + 0x30);
  *param_4 = *(undefined8 *)param_1;
  param_4[1] = uVar3;
  fVar9 = *param_1;
  fVar13 = param_1[1];
  fVar7 = param_1[2];
  fVar15 = *param_2 - *(float *)(lVar1 + 0x70);
  fVar18 = param_2[1] - *(float *)(lVar1 + 0x74);
  fVar19 = param_2[2] - *(float *)(lVar1 + 0x78);
  fVar4 = *param_2 - *(float *)(lVar2 + 0x70);
  fVar5 = param_2[1] - *(float *)(lVar2 + 0x74);
  fVar6 = param_2[2] - *(float *)(lVar2 + 0x78);
  fVar8 = fVar4 * fVar13 - fVar5 * fVar9;
  fVar12 = fVar5 * fVar7 - fVar6 * fVar13;
  fVar14 = fVar6 * fVar9 - fVar4 * fVar7;
  fVar4 = *(float *)(lVar2 + 0x4c);
  fVar5 = fVar18 * fVar9 - fVar15 * fVar13;
  fVar6 = fVar19 * fVar13 - fVar18 * fVar7;
  fVar7 = fVar15 * fVar7 - fVar19 * fVar9;
  fVar9 = *(float *)(lVar2 + 0x5c);
  fVar13 = *(float *)(lVar2 + 0x6c);
  fVar15 = fVar12 * *(float *)(lVar2 + 0x40) + fVar14 * *(float *)(lVar2 + 0x50) +
           fVar8 * *(float *)(lVar2 + 0x60);
  fVar18 = fVar12 * *(float *)(lVar2 + 0x44) + fVar14 * *(float *)(lVar2 + 0x54) +
           fVar8 * *(float *)(lVar2 + 100);
  fVar19 = fVar12 * *(float *)(lVar2 + 0x48) + fVar14 * *(float *)(lVar2 + 0x58) +
           fVar8 * *(float *)(lVar2 + 0x68);
  *(float *)(param_4 + 2) = fVar15;
  *(float *)((long)param_4 + 0x14) = fVar18;
  *(float *)(param_4 + 3) = fVar19;
  *(float *)((long)param_4 + 0x1c) = fVar12 * fVar4 + fVar14 * fVar9 + fVar8 * fVar13;
  fVar9 = fVar6 * *(float *)(lVar1 + 0x40) + fVar7 * *(float *)(lVar1 + 0x50) +
          fVar5 * *(float *)(lVar1 + 0x60);
  fVar13 = fVar6 * *(float *)(lVar1 + 0x44) + fVar7 * *(float *)(lVar1 + 0x54) +
           fVar5 * *(float *)(lVar1 + 100);
  auVar10._0_8_ = CONCAT44(fVar13,fVar9);
  auVar10._8_4_ =
       fVar6 * *(float *)(lVar1 + 0x48) + fVar7 * *(float *)(lVar1 + 0x58) +
       fVar5 * *(float *)(lVar1 + 0x68);
  auVar10._12_4_ =
       fVar6 * *(float *)(lVar1 + 0x4c) + fVar7 * *(float *)(lVar1 + 0x5c) +
       fVar5 * *(float *)(lVar1 + 0x6c);
  *(undefined1 (*) [16])(param_4 + 4) = auVar10;
  auVar16._0_4_ = *(float *)(lVar1 + 0x30) + *(float *)(lVar2 + 0x30);
  auVar16._4_4_ = *(float *)(lVar1 + 0x34) + *(float *)(lVar2 + 0x34);
  auVar16._8_4_ = *(float *)(lVar1 + 0x38) + *(float *)(lVar2 + 0x38);
  auVar16._12_4_ = *(float *)(lVar1 + 0x3c) + *(float *)(lVar2 + 0x3c);
  auVar17 = maxps(auVar16,(undefined1  [16])g_vectorfConstants._576_16_);
  fVar9 = fVar15 * fVar15 * *(float *)(lVar2 + 0x30) + fVar9 * fVar9 * *(float *)(lVar1 + 0x30);
  fVar13 = fVar18 * fVar18 * *(float *)(lVar2 + 0x34) + fVar13 * fVar13 * *(float *)(lVar1 + 0x34);
  fVar7 = fVar19 * fVar19 * *(float *)(lVar2 + 0x38) +
          auVar10._8_4_ * auVar10._8_4_ * *(float *)(lVar1 + 0x38);
  fVar4 = fVar7 + fVar9;
  fVar5 = auVar17._12_4_ + fVar13;
  fVar9 = fVar9 + fVar7;
  fVar13 = fVar13 + auVar17._12_4_;
  fVar7 = fVar9 + fVar13;
  auVar11._8_4_ = auVar10._8_4_;
  auVar11._0_8_ = auVar10._0_8_;
  auVar11._12_4_ = fVar7;
  *(undefined1 (*) [16])(param_4 + 4) = auVar11;
  auVar17._4_4_ = fVar4 + fVar5;
  auVar17._0_4_ = fVar5 + fVar4;
  auVar17._8_4_ = fVar13 + fVar9;
  auVar17._12_4_ = fVar7;
  auVar17 = rcpps(auVar11,auVar17);
  *(float *)(param_4 + 2) = fVar15;
  *(float *)((long)param_4 + 0x14) = fVar18;
  *(float *)(param_4 + 3) = fVar19;
  *(float *)((long)param_4 + 0x1c) = ((float)0x40000000 - fVar7 * auVar17._12_4_) * auVar17._12_4_;
  *param_5 = *(undefined4 *)((long)param_4 + 0x1c);
  return;
}

