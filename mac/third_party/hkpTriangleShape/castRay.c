// hkpTriangleShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x10089da00

undefined1 FUN_10089da00(long param_1,float *param_2,float *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  byte bVar3;
  void *pvVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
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
  float fVar27;
  float fVar28;
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtrcTriangle";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  fVar14 = *param_2;
  fVar12 = param_2[1];
  fVar20 = param_2[2];
  fVar28 = (float)(~-(uint)(param_2[4] - fVar14 == 0.0) & (uint)(param_2[4] - fVar14));
  fVar26 = (float)(~-(uint)(param_2[5] - fVar12 == 0.0) & (uint)(param_2[5] - fVar12));
  fVar21 = (float)(~-(uint)(param_2[6] - fVar20 == 0.0) & (uint)(param_2[6] - fVar20));
  fVar23 = *(float *)(param_1 + 0x20);
  fVar27 = *(float *)(param_1 + 0x24);
  fVar11 = *(float *)(param_1 + 0x34) - fVar27;
  fVar19 = *(float *)(param_1 + 0x28);
  fVar13 = *(float *)(param_1 + 0x48) - fVar19;
  fVar25 = *(float *)(param_1 + 0x38) - fVar19;
  fVar9 = *(float *)(param_1 + 0x44) - fVar27;
  fVar16 = fVar11 * fVar13 - fVar25 * fVar9;
  fVar18 = *(float *)(param_1 + 0x30) - fVar23;
  fVar17 = *(float *)(param_1 + 0x40) - fVar23;
  fVar25 = fVar25 * fVar17 - fVar13 * fVar18;
  fVar11 = fVar9 * fVar18 - fVar17 * fVar11;
  fVar13 = (fVar20 - fVar19) * fVar11 + (fVar12 - fVar27) * fVar25 + fVar16 * (fVar14 - fVar23);
  fVar17 = fVar21 * fVar11 + fVar26 * fVar25 + fVar28 * fVar16;
  fVar9 = (float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                 0x7f000000U - (int)fVar17);
  bVar8 = 0xf;
  bVar6 = 0;
  if (fVar13 != 0.0) {
    bVar6 = 0xf;
  }
  bVar3 = 0;
  if (fVar13 + fVar17 == 0.0) {
    bVar3 = 0xf;
  }
  fVar9 = (2.0 - fVar17 * fVar9) * fVar9;
  fVar9 = (2.0 - fVar17 * fVar9) * fVar9;
  fVar9 = -((2.0 - fVar17 * fVar9) * fVar9 * fVar13);
  bVar7 = 0;
  if (0.0 <= (fVar13 + fVar17) * fVar13) {
    bVar7 = 0xf;
  }
  if (param_3[4] <= fVar9) {
    bVar8 = 0;
  }
  bVar8 = ~(bVar7 & (bVar3 | bVar6)) & bVar8;
  if (bVar8 == 0) {
    uVar5 = 0;
  }
  else {
    if ((int)fVar13 < 0) {
      fVar13 = -fVar16;
      fVar17 = -fVar25;
      fVar18 = -fVar11;
      fVar10 = -0.0;
    }
    else {
      fVar10 = 0.0;
      fVar13 = fVar16;
      fVar17 = fVar25;
      fVar18 = fVar11;
    }
    fVar14 = fVar14 + fVar28 * fVar9;
    fVar12 = fVar12 + fVar26 * fVar9;
    fVar20 = fVar20 + fVar21 * fVar9;
    fVar23 = fVar23 - fVar14;
    fVar27 = fVar27 - fVar12;
    fVar19 = fVar19 - fVar20;
    fVar24 = *(float *)(param_1 + 0x30) - fVar14;
    fVar26 = *(float *)(param_1 + 0x34) - fVar12;
    fVar22 = *(float *)(param_1 + 0x38) - fVar20;
    fVar14 = *(float *)(param_1 + 0x40) - fVar14;
    fVar12 = *(float *)(param_1 + 0x44) - fVar12;
    fVar20 = *(float *)(param_1 + 0x48) - fVar20;
    fVar28 = fVar11 * fVar11 + fVar25 * fVar25 + fVar16 * fVar16;
    fVar21 = 0.0;
    if (0.0 < fVar28) {
      fVar15 = fVar28 * 0.5;
      fVar21 = (float)(0x5f375a86U - ((int)fVar28 >> 1) & (int)fVar28 + 0x7f800000 >> 0x1f);
      fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar15 * fVar21;
      fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar15 * fVar21;
      fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar15 * fVar21;
    }
    fVar28 = fVar28 * -0.0001;
    if ((((fVar28 <=
          fVar11 * (fVar14 * fVar27 - fVar12 * fVar23) +
          fVar25 * (fVar20 * fVar23 - fVar19 * fVar14) +
          fVar16 * (fVar19 * fVar12 - fVar27 * fVar20)) << 2 |
         (fVar28 <=
         fVar11 * (fVar24 * fVar12 - fVar26 * fVar14) +
         fVar25 * (fVar22 * fVar14 - fVar24 * fVar20) + fVar16 * (fVar26 * fVar20 - fVar22 * fVar12)
         ) * '\x02' |
         fVar28 <= fVar11 * (fVar23 * fVar26 - fVar27 * fVar24) +
                   fVar25 * (fVar19 * fVar24 - fVar23 * fVar22) +
                   fVar16 * (fVar27 * fVar22 - fVar19 * fVar26)) & bVar8) == 7) {
      *param_3 = fVar13 * fVar21;
      param_3[1] = fVar17 * fVar21;
      param_3[2] = fVar18 * fVar21;
      param_3[3] = fVar10 * fVar21;
      param_3[4] = fVar9;
      param_3[(long)(int)param_3[0x10] + 8] = -NAN;
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
  }
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  return uVar5;
}

