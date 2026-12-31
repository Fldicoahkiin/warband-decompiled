// hkpConvexTransformShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x10087b8e0

char FUN_10087b8e0(long param_1,undefined8 *param_2,float *param_3)

{
  undefined1 (*pauVar1) [12];
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  char cVar5;
  void *pvVar6;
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
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "TtrcCxTransform";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  fVar19 = *(float *)(param_1 + 0x60);
  fVar13 = *(float *)(param_1 + 100);
  fVar8 = (float)((int)((int)fVar19 + 0x7f800000U ^ (uint)fVar19) >> 0x1f &
                 0x7f000000U - (int)fVar19);
  fVar8 = (2.0 - fVar19 * fVar8) * fVar8;
  fVar8 = (2.0 - fVar19 * fVar8) * fVar8;
  fVar8 = (2.0 - fVar19 * fVar8) * fVar8;
  fVar9 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                 0x7f000000U - (int)fVar13);
  fVar9 = (2.0 - fVar13 * fVar9) * fVar9;
  fVar9 = (2.0 - fVar13 * fVar9) * fVar9;
  fVar9 = (2.0 - fVar13 * fVar9) * fVar9;
  fVar19 = *(float *)(param_1 + 0x68);
  fVar10 = (float)((int)((int)fVar19 + 0x7f800000U ^ (uint)fVar19) >> 0x1f &
                  0x7f000000U - (int)fVar19);
  fVar10 = (2.0 - fVar19 * fVar10) * fVar10;
  fVar10 = (2.0 - fVar19 * fVar10) * fVar10;
  fVar10 = (2.0 - fVar19 * fVar10) * fVar10;
  fVar19 = *(float *)(param_1 + 0x6c);
  fVar7 = (float)((int)((int)fVar19 + 0x7f800000U ^ (uint)fVar19) >> 0x1f &
                 0x7f000000U - (int)fVar19);
  fVar7 = (2.0 - fVar19 * fVar7) * fVar7;
  fVar7 = (2.0 - fVar19 * fVar7) * fVar7;
  fVar7 = (2.0 - fVar19 * fVar7) * fVar7;
  auVar4 = *(undefined1 (*) [16])(param_2 + 2);
  local_48 = param_2[4];
  uStack_40 = param_2[5];
  local_38 = param_2[6];
  uStack_30 = param_2[7];
  local_68 = (float)*param_2;
  local_68 = local_68 - *(float *)(param_1 + 0x40);
  fStack_64 = (float)((ulong)*param_2 >> 0x20);
  fStack_64 = fStack_64 - *(float *)(param_1 + 0x44);
  fStack_60 = (float)param_2[1];
  fStack_60 = fStack_60 - *(float *)(param_1 + 0x48);
  fStack_5c = (float)((ulong)param_2[1] >> 0x20);
  fVar19 = *(float *)(param_1 + 0x5c);
  fVar11 = fVar19 * fVar19 - 0.5;
  pauVar1 = (undefined1 (*) [12])(param_1 + 0x50);
  fVar13 = *(float *)*pauVar1;
  fVar14 = *(float *)(param_1 + 0x54);
  fVar12 = *(float *)(param_1 + 0x58);
  fVar15 = fStack_60 * fVar12 + fStack_64 * fVar14 + local_68 * fVar13;
  fVar16 = fVar19 * (fStack_64 * fVar12 - fStack_60 * fVar14) +
           (float)*(undefined8 *)*pauVar1 * fVar15 + fVar11 * local_68;
  fVar17 = fVar19 * (fStack_60 * fVar13 - local_68 * fVar12) +
           SUB124(*pauVar1,4) * fVar15 + fVar11 * fStack_64;
  fVar18 = fVar19 * (local_68 * fVar14 - fStack_64 * fVar13) +
           *(float *)(param_1 + 0x58) * fVar15 + fVar11 * fStack_60;
  fVar19 = fVar19 * 0.0 + fVar19 * fVar15 + fVar11 * (fStack_5c - *(float *)(param_1 + 0x4c));
  _local_68 = CONCAT44((fVar17 + fVar17) * fVar9,fVar8 * (fVar16 + fVar16));
  _fStack_60 = CONCAT44((fVar19 + fVar19) * fVar7,(fVar18 + fVar18) * fVar10);
  local_58 = auVar4._0_4_;
  local_58 = local_58 - *(float *)(param_1 + 0x40);
  fStack_54 = auVar4._4_4_;
  fStack_54 = fStack_54 - *(float *)(param_1 + 0x44);
  fStack_50 = auVar4._8_4_;
  fStack_50 = fStack_50 - *(float *)(param_1 + 0x48);
  fStack_4c = auVar4._12_4_;
  fVar19 = *(float *)(param_1 + 0x5c);
  fVar15 = fVar19 * fVar19 - 0.5;
  fVar16 = fStack_50 * fVar12 + fStack_54 * fVar14 + local_58 * fVar13;
  fVar11 = fVar19 * (fStack_54 * fVar12 - fStack_50 * fVar14) +
           (float)*(undefined8 *)*pauVar1 * fVar16 + fVar15 * local_58;
  fVar12 = fVar19 * (fStack_50 * fVar13 - fVar12 * local_58) +
           (float)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * fVar16 + fVar15 * fStack_54;
  fVar13 = fVar19 * (fVar14 * local_58 - fStack_54 * fVar13) +
           SUB124(*pauVar1,8) * fVar16 + fVar15 * fStack_50;
  fVar19 = fVar19 * 0.0 + fVar19 * fVar16 + fVar15 * (fStack_4c - *(float *)(param_1 + 0x4c));
  fStack_54 = (fVar12 + fVar12) * fVar9;
  local_58 = fVar8 * (fVar11 + fVar11);
  fStack_50 = (fVar13 + fVar13) * fVar10;
  fStack_4c = (fVar19 + fVar19) * fVar7;
  param_3[0x10] = (float)((int)param_3[0x10] + 1);
  cVar5 = (**(code **)(**(long **)(param_1 + 0x28) + 0x38))
                    (*(long **)(param_1 + 0x28),&local_68,param_3);
  fVar19 = param_3[0x10];
  param_3[0x10] = (float)((int)fVar19 + -1);
  if (cVar5 != '\0') {
    fVar8 = fVar8 * *param_3;
    fVar9 = fVar9 * param_3[1];
    fVar10 = fVar10 * param_3[2];
    fVar13 = *(float *)(param_1 + 0x5c);
    fVar17 = fVar13 * fVar13 - 0.5;
    fVar14 = *(float *)(param_1 + 0x50);
    fVar12 = *(float *)(param_1 + 0x54);
    fVar11 = *(float *)(param_1 + 0x58);
    fVar18 = fVar10 * fVar11 + fVar9 * fVar12 + fVar8 * fVar14;
    fVar15 = fVar13 * (fVar10 * fVar12 - fVar9 * fVar11) + fVar14 * fVar18 + fVar17 * fVar8;
    fVar16 = fVar13 * (fVar11 * fVar8 - fVar10 * fVar14) +
             (float)((ulong)*(undefined8 *)(param_1 + 0x50) >> 0x20) * fVar18 + fVar17 * fVar9;
    fVar14 = fVar13 * (fVar9 * fVar14 - fVar8 * fVar12) + fVar11 * fVar18 + fVar17 * fVar10;
    fVar13 = fVar13 * 0.0 + fVar13 * fVar18 + fVar17 * fVar7 * param_3[3];
    fVar15 = fVar15 + fVar15;
    fVar16 = fVar16 + fVar16;
    fVar14 = fVar14 + fVar14;
    fVar12 = fVar14 * fVar14 + fVar16 * fVar16 + fVar15 * fVar15;
    fVar7 = 0.0;
    if (0.0 < fVar12) {
      fVar7 = fVar12 * 0.5;
      fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
      fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar7 * fVar12;
      fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar7 * fVar12;
      fVar7 = fVar12 * 1.5 - fVar12 * fVar12 * fVar7 * fVar12;
    }
    *param_3 = fVar15 * fVar7;
    param_3[1] = fVar16 * fVar7;
    param_3[2] = fVar14 * fVar7;
    param_3[3] = (fVar13 + fVar13) * fVar7;
    param_3[(long)((int)fVar19 + -1) + 8] = 0.0;
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "Et";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  return cVar5;
}

