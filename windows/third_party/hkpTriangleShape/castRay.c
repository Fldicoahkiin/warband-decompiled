// hkpTriangleShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Windows 0x668ea0

void __thiscall FUN_00668ea0(int param_1,undefined1 *param_2,float *param_3,float *param_4)

{
  undefined8 uVar1;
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
  LPVOID pvVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  float10 fVar21;
  
  pvVar18 = TlsGetValue(DAT_02dad244);
  puVar20 = *(undefined4 **)((int)pvVar18 + 4);
  if (puVar20 < *(undefined4 **)((int)pvVar18 + 0xc)) {
    *puVar20 = "TtrcTriangle";
    uVar1 = rdtsc();
    puVar20[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar18 + 4) = puVar20 + 3;
  }
  fVar2 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x20);
  fVar3 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x24);
  fVar4 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x28);
  fVar5 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x20);
  fVar6 = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x24);
  fVar7 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x28);
  fVar8 = fVar3 * fVar7 - fVar4 * fVar6;
  fVar4 = fVar5 * fVar4 - fVar2 * fVar7;
  fVar2 = fVar6 * fVar2 - fVar3 * fVar5;
  fVar3 = fVar2 * *(float *)(param_1 + 0x28) +
          fVar8 * *(float *)(param_1 + 0x20) + fVar4 * *(float *)(param_1 + 0x24);
  fVar5 = (fVar2 * param_3[2] + *param_3 * fVar8 + fVar4 * param_3[1]) - fVar3;
  fVar3 = (param_3[6] * fVar2 + param_3[4] * fVar8 + param_3[5] * fVar4) - fVar3;
  if ((fVar5 * fVar3 < 0.0) || ((fVar5 == 0.0 && (fVar3 != 0.0)))) {
    fVar3 = fVar5 / (fVar5 - fVar3);
    if (fVar3 < param_4[4]) {
      fVar11 = (fVar8 * fVar8 + fVar4 * fVar4 + fVar2 * fVar2) * -0.0001;
      fVar6 = 1.0 - fVar3;
      fVar10 = param_3[4] * fVar3 + fVar6 * *param_3;
      fVar9 = param_3[1] * fVar6 + param_3[5] * fVar3;
      fVar7 = param_3[6] * fVar3 + param_3[2] * fVar6;
      fVar12 = *(float *)(param_1 + 0x20) - fVar10;
      fVar14 = *(float *)(param_1 + 0x24) - fVar9;
      fVar16 = *(float *)(param_1 + 0x28) - fVar7;
      fVar13 = *(float *)(param_1 + 0x30) - fVar10;
      fVar15 = *(float *)(param_1 + 0x34) - fVar9;
      fVar17 = *(float *)(param_1 + 0x38) - fVar7;
      fVar6 = (fVar15 * fVar12 - fVar14 * fVar13) * fVar2 +
              (fVar16 * fVar13 - fVar17 * fVar12) * fVar4 +
              (fVar17 * fVar14 - fVar15 * fVar16) * fVar8;
      if ((!NAN(fVar11) && !NAN(fVar6)) && fVar11 < fVar6 != (fVar11 == fVar6)) {
        fVar10 = *(float *)(param_1 + 0x40) - fVar10;
        fVar9 = *(float *)(param_1 + 0x44) - fVar9;
        fVar7 = *(float *)(param_1 + 0x48) - fVar7;
        fVar6 = (fVar9 * fVar13 - fVar15 * fVar10) * fVar2 +
                (fVar10 * fVar17 - fVar7 * fVar13) * fVar4 +
                (fVar7 * fVar15 - fVar9 * fVar17) * fVar8;
        if (((!NAN(fVar11) && !NAN(fVar6)) && fVar11 < fVar6 != (fVar11 == fVar6)) &&
           (fVar6 = (fVar10 * fVar14 - fVar9 * fVar12) * fVar2 +
                    (fVar7 * fVar12 - fVar16 * fVar10) * fVar4 +
                    (fVar9 * fVar16 - fVar7 * fVar14) * fVar8,
           (!NAN(fVar11) && !NAN(fVar6)) && fVar11 < fVar6 != (fVar11 == fVar6))) {
          param_4[4] = fVar3;
          fVar3 = 0.0;
          if (fVar5 <= 0.0) {
            *param_4 = -fVar8;
            param_4[1] = -fVar4;
            param_4[2] = -fVar2;
            param_4[3] = -0.0;
          }
          else {
            *param_4 = fVar8;
            param_4[1] = fVar4;
            param_4[2] = fVar2;
            param_4[3] = 0.0;
          }
          if (param_4[2] * param_4[2] + *param_4 * *param_4 + param_4[1] * param_4[1] != 0.0) {
            fVar21 = (float10)FUN_00623ff0();
            fVar3 = 1.0 / (float)fVar21;
          }
          *param_4 = fVar3 * *param_4;
          param_4[1] = fVar3 * param_4[1];
          param_4[2] = param_4[2] * fVar3;
          param_4[3] = fVar3 * param_4[3];
          param_4[(int)param_4[0x10] + 8] = -NAN;
          pvVar18 = TlsGetValue(DAT_02dad244);
          puVar20 = *(undefined4 **)((int)pvVar18 + 4);
          if (puVar20 < *(undefined4 **)((int)pvVar18 + 0xc)) {
            *puVar20 = &DAT_0083b1d0;
            uVar1 = rdtsc();
            puVar20[1] = (int)uVar1;
            *(undefined4 **)((int)pvVar18 + 4) = puVar20 + 3;
          }
          *param_2 = 1;
          return;
        }
      }
    }
    pvVar18 = TlsGetValue(DAT_02dad244);
    puVar20 = *(undefined4 **)((int)pvVar18 + 4);
    if (*(undefined4 **)((int)pvVar18 + 0xc) <= puVar20) goto LAB_006693b5;
    *puVar20 = &DAT_0083b1d0;
    uVar1 = rdtsc();
    uVar19 = (undefined4)uVar1;
  }
  else {
    pvVar18 = TlsGetValue(DAT_02dad244);
    puVar20 = *(undefined4 **)((int)pvVar18 + 4);
    if (*(undefined4 **)((int)pvVar18 + 0xc) <= puVar20) goto LAB_006693b5;
    *puVar20 = &DAT_0083b1d0;
    uVar1 = rdtsc();
    uVar19 = (undefined4)uVar1;
  }
  puVar20[1] = uVar19;
  *(undefined4 **)((int)pvVar18 + 4) = puVar20 + 3;
LAB_006693b5:
  *param_2 = 0;
  return;
}

