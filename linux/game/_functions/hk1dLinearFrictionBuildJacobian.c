// _hk1dLinearFrictionBuildJacobian  Linux 0x1249f20

void hk1dLinearFrictionBuildJacobian(float *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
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
  float fVar19;
  float fVar20;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  puVar2 = (undefined8 *)*param_3;
  uVar5 = *(undefined8 *)(param_1 + 6);
  lVar3 = *(long *)(param_2 + 0x38);
  lVar4 = *(long *)(param_2 + 0x30);
  fVar1 = *(float *)(param_2 + 0x24);
  *puVar2 = *(undefined8 *)(param_1 + 4);
  puVar2[1] = uVar5;
  fVar7 = param_1[4];
  fVar9 = param_1[5];
  fVar11 = param_1[6];
  fVar12 = *param_1 - *(float *)(lVar3 + 0x70);
  fVar13 = param_1[1] - *(float *)(lVar3 + 0x74);
  fVar14 = param_1[2] - *(float *)(lVar3 + 0x78);
  fVar15 = *param_1 - *(float *)(lVar4 + 0x70);
  fVar19 = param_1[1] - *(float *)(lVar4 + 0x74);
  fVar20 = param_1[2] - *(float *)(lVar4 + 0x78);
  fVar6 = fVar15 * fVar9 - fVar19 * fVar7;
  fVar8 = fVar19 * fVar11 - fVar20 * fVar9;
  fVar10 = fVar20 * fVar7 - fVar15 * fVar11;
  fVar15 = fVar13 * fVar7 - fVar12 * fVar9;
  fVar13 = fVar14 * fVar9 - fVar13 * fVar11;
  fVar12 = fVar12 * fVar11 - fVar14 * fVar7;
  fVar7 = *(float *)(lVar4 + 0x4c);
  fVar9 = *(float *)(lVar4 + 0x5c);
  fVar11 = *(float *)(lVar4 + 0x6c);
  fVar14 = fVar8 * *(float *)(lVar4 + 0x40) + fVar10 * *(float *)(lVar4 + 0x50) +
           fVar6 * *(float *)(lVar4 + 0x60);
  fVar19 = fVar8 * *(float *)(lVar4 + 0x44) + fVar10 * *(float *)(lVar4 + 0x54) +
           fVar6 * *(float *)(lVar4 + 100);
  fVar20 = fVar8 * *(float *)(lVar4 + 0x48) + fVar10 * *(float *)(lVar4 + 0x58) +
           fVar6 * *(float *)(lVar4 + 0x68);
  *(float *)(puVar2 + 2) = fVar14;
  *(float *)((long)puVar2 + 0x14) = fVar19;
  *(float *)(puVar2 + 3) = fVar20;
  *(float *)((long)puVar2 + 0x1c) = fVar8 * fVar7 + fVar10 * fVar9 + fVar6 * fVar11;
  fVar7 = fVar13 * *(float *)(lVar3 + 0x40) + fVar12 * *(float *)(lVar3 + 0x50) +
          fVar15 * *(float *)(lVar3 + 0x60);
  fVar9 = fVar13 * *(float *)(lVar3 + 0x44) + fVar12 * *(float *)(lVar3 + 0x54) +
          fVar15 * *(float *)(lVar3 + 100);
  fVar11 = fVar13 * *(float *)(lVar3 + 0x48) + fVar12 * *(float *)(lVar3 + 0x58) +
           fVar15 * *(float *)(lVar3 + 0x68);
  fVar15 = fVar13 * *(float *)(lVar3 + 0x4c) + fVar12 * *(float *)(lVar3 + 0x5c) +
           fVar15 * *(float *)(lVar3 + 0x6c);
  *(float *)(puVar2 + 4) = fVar7;
  *(float *)((long)puVar2 + 0x24) = fVar9;
  *(float *)(puVar2 + 5) = fVar11;
  *(float *)((long)puVar2 + 0x2c) = fVar15;
  auVar16._0_4_ = *(float *)(lVar3 + 0x30) + *(float *)(lVar4 + 0x30);
  auVar16._4_4_ = *(float *)(lVar3 + 0x34) + *(float *)(lVar4 + 0x34);
  auVar16._8_4_ = *(float *)(lVar3 + 0x38) + *(float *)(lVar4 + 0x38);
  auVar16._12_4_ = *(float *)(lVar3 + 0x3c) + *(float *)(lVar4 + 0x3c);
  auVar17 = maxps(auVar16,(undefined1  [16])g_vectorfConstants._576_16_);
  fVar13 = fVar14 * fVar14 * *(float *)(lVar4 + 0x30) + fVar7 * fVar7 * *(float *)(lVar3 + 0x30);
  fVar12 = fVar19 * fVar19 * *(float *)(lVar4 + 0x34) + fVar9 * fVar9 * *(float *)(lVar3 + 0x34);
  fVar6 = fVar20 * fVar20 * *(float *)(lVar4 + 0x38) + fVar11 * fVar11 * *(float *)(lVar3 + 0x38);
  fVar8 = fVar6 + fVar13;
  fVar10 = auVar17._12_4_ + fVar12;
  fVar13 = fVar13 + fVar6;
  fVar12 = fVar12 + auVar17._12_4_;
  fVar6 = fVar12 + fVar13;
  fVar13 = fVar13 + fVar12;
  auVar18._4_4_ = fVar6;
  auVar18._0_4_ = fVar11;
  auVar18._8_4_ = fVar15;
  auVar18._12_4_ = fVar13;
  auVar17._4_4_ = fVar8 + fVar10;
  auVar17._0_4_ = fVar10 + fVar8;
  auVar17._8_4_ = fVar6;
  auVar17._12_4_ = fVar13;
  auVar17 = rcpps(auVar18,auVar17);
  *(float *)(puVar2 + 4) = fVar7;
  *(float *)((long)puVar2 + 0x24) = fVar9;
  *(float *)(puVar2 + 5) = fVar11;
  *(float *)((long)puVar2 + 0x2c) = fVar13;
  *(float *)(puVar2 + 2) = fVar14;
  *(float *)((long)puVar2 + 0x14) = fVar19;
  *(float *)(puVar2 + 3) = fVar20;
  *(float *)((long)puVar2 + 0x1c) =
       fVar1 * ((float)0x40000000 - fVar13 * auVar17._12_4_) * auVar17._12_4_;
  *(float *)((long)puVar2 + 0xc) =
       *(float *)(param_2 + 0x20) * *(float *)(*(long *)(param_1 + 10) + 4);
  *param_3 = puVar2 + 8;
  *(float *)(puVar2 + 6) = *(float *)(param_2 + 4) * param_1[8];
  *(undefined1 *)puVar2 = 9;
  return;
}

