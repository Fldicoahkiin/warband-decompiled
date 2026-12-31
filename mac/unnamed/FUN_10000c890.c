// FUN_10000c890  macOS 0x10000c890

void FUN_10000c890(undefined8 *param_1,float *param_2,float *param_3,float *param_4,int param_5,
                  undefined8 param_6,float *param_7)

{
  ulong uVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  undefined8 *puVar14;
  float fVar15;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  fVar22 = *param_3;
  fVar24 = param_3[1];
  fVar21 = param_4[2];
  fVar27 = param_3[2];
  fVar28 = *param_4;
  fVar3 = param_4[1];
  fVar29 = fVar24 * fVar21 - fVar27 * fVar3;
  fVar31 = fVar27 * fVar28 - fVar21 * fVar22;
  fVar32 = fVar3 * fVar22 - fVar24 * fVar28;
  fVar4 = param_2[2];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar26 = fVar4 * fVar32 + fVar31 * fVar6 + fVar29 * fVar5;
  if (1.1920929e-07 <= ABS(fVar26)) {
    fVar30 = fVar4 * param_2[6] + fVar6 * param_2[5] + fVar5 * param_2[4];
    fVar25 = fVar27 * param_3[6] + fVar24 * param_3[5] + fVar22 * param_3[4];
    fVar23 = fVar21 * param_4[6] + fVar3 * param_4[5] + fVar28 * param_4[4];
    fVar15 = (float)((int)((int)fVar26 + 0x7f800000U ^ (uint)fVar26) >> 0x1f &
                    0x7f000000U - (int)fVar26);
    fVar15 = (2.0 - fVar26 * fVar15) * fVar15;
    fVar15 = (2.0 - fVar26 * fVar15) * fVar15;
    fVar15 = (2.0 - fVar26 * fVar15) * fVar15;
    fVar26 = fVar15 * ((fVar27 * fVar6 - fVar24 * fVar4) * fVar23 +
                      (fVar3 * fVar4 - fVar21 * fVar6) * fVar25 + fVar29 * fVar30);
    fVar21 = fVar15 * ((fVar22 * fVar4 - fVar27 * fVar5) * fVar23 +
                      (fVar21 * fVar5 - fVar28 * fVar4) * fVar25 + fVar31 * fVar30);
    fVar22 = fVar15 * ((fVar24 * fVar5 - fVar22 * fVar6) * fVar23 +
                      (fVar28 * fVar6 - fVar3 * fVar5) * fVar25 + fVar32 * fVar30);
    fVar27 = ABS(fVar26);
    fVar28 = ABS(fVar21);
    fVar24 = ABS(fVar22);
    lVar7 = param_1[0xd];
    if (((fVar28 < *(float *)(lVar7 + 0x24) || fVar28 == *(float *)(lVar7 + 0x24)) &&
        (fVar27 < *(float *)(lVar7 + 0x20) || fVar27 == *(float *)(lVar7 + 0x20))) &&
        (fVar24 < *(float *)(lVar7 + 0x28) || fVar24 == *(float *)(lVar7 + 0x28))) {
      *param_7 = fVar26;
      param_7[1] = fVar21;
      param_7[2] = fVar22;
      param_7[3] = fVar15 * (fVar23 * 0.0 + fVar25 * 0.0 + fVar30 * 0.0);
      return;
    }
  }
  if (param_5 != 0) {
    iVar16 = *(int *)(param_1 + 0xc);
    if (0 < iVar16 + -1) {
      uVar19 = 0;
      puVar20 = param_1;
      do {
        puVar20 = puVar20 + 3;
        uVar1 = uVar19 + 1;
        if ((int)uVar1 < iVar16) {
          puVar2 = param_1 + uVar19 * 3;
          uVar18 = uVar1 & 0xffffffff;
          puVar14 = puVar20;
          do {
            lVar7 = param_1[uVar19 * 3 + 1];
            lVar8 = puVar14[1];
            if ((*(int *)(lVar8 + 0x30) <= *(int *)(lVar7 + 0x30)) &&
               ((*(int *)(lVar7 + 0x30) != *(int *)(lVar8 + 0x30) ||
                (*(float *)(lVar8 + 0x18) * *(float *)(lVar8 + 0x18) +
                 *(float *)(lVar8 + 0x14) * *(float *)(lVar8 + 0x14) +
                 *(float *)(lVar8 + 0x10) * *(float *)(lVar8 + 0x10) <=
                 *(float *)(lVar7 + 0x18) * *(float *)(lVar7 + 0x18) +
                 *(float *)(lVar7 + 0x14) * *(float *)(lVar7 + 0x14) +
                 *(float *)(lVar7 + 0x10) * *(float *)(lVar7 + 0x10))))) {
              uVar9 = puVar2[2];
              uVar10 = *puVar2;
              uVar11 = puVar2[1];
              puVar2[2] = puVar14[2];
              uVar12 = *puVar14;
              puVar2[1] = puVar14[1];
              *puVar2 = uVar12;
              puVar14[2] = uVar9;
              puVar14[1] = uVar11;
              *puVar14 = uVar10;
              iVar16 = *(int *)(param_1 + 0xc);
            }
            uVar17 = (int)uVar18 + 1;
            uVar18 = (ulong)uVar17;
            puVar14 = puVar14 + 3;
          } while ((int)uVar17 < iVar16);
        }
        uVar19 = uVar1;
      } while ((int)uVar1 < iVar16 + -1);
    }
    param_2 = (float *)param_1[1];
    param_3 = (float *)param_1[4];
    param_4 = (float *)param_1[7];
  }
  *(undefined4 *)
   (*(long *)(param_1[0xe] + 0x28) + 0xc +
   ((long)param_2 - *(long *)(param_1[0xd] + 0x48) >> 6) * 0x10) = 1;
  *(undefined4 *)
   (*(long *)(param_1[0xe] + 0x28) + 0xc +
   ((long)param_3 - *(long *)(param_1[0xd] + 0x48) >> 6) * 0x10) = 1;
  *(undefined4 *)
   (*(long *)(param_1[0xe] + 0x28) + 0xc +
   ((long)param_4 - *(long *)(param_1[0xd] + 0x48) >> 6) * 0x10) = 1;
  iVar16 = *(int *)(param_1 + 0xc);
  FUN_10000c290(param_1,param_2,param_3,param_6,param_7);
  iVar13 = *(int *)(param_1 + 0xc);
  if (iVar16 == iVar13) {
    FUN_10000c290(param_1,param_2,param_4,param_7,param_7);
    iVar13 = *(int *)(param_1 + 0xc);
  }
  if (iVar16 == iVar13) {
    FUN_10000c290(param_1,param_3,param_4,param_7,param_7);
    return;
  }
  return;
}

