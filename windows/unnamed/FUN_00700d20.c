// FUN_00700d20  Windows 0x700d20

undefined4 __thiscall FUN_00700d20(float *param_1,int param_2)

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
  float fVar24;
  byte bVar25;
  byte bVar26;
  int in_EAX;
  float *pfVar27;
  float *pfVar28;
  byte bVar29;
  float *pfVar30;
  float *pfVar31;
  
  pfVar30 = (float *)((uint)*(byte *)(in_EAX + 5) + param_2);
  fVar13 = *(float *)((uint)*(byte *)(in_EAX + 5) + param_2) -
           *(float *)((uint)*(byte *)(in_EAX + 4) + param_2);
  pfVar28 = (float *)((uint)*(byte *)(in_EAX + 4) + param_2);
  fVar14 = pfVar30[1] - pfVar28[1];
  pfVar31 = (float *)((uint)*(byte *)(in_EAX + 6) + param_2);
  pfVar27 = (float *)((uint)*(byte *)(in_EAX + 7) + param_2);
  fVar15 = pfVar30[2] - pfVar28[2];
  fVar16 = *pfVar27 - *pfVar31;
  fVar17 = pfVar27[1] - pfVar31[1];
  fVar18 = pfVar27[2] - pfVar31[2];
  fVar1 = *pfVar28;
  fVar2 = *pfVar31;
  fVar3 = pfVar28[1];
  fVar4 = pfVar31[1];
  fVar5 = pfVar28[2];
  fVar6 = pfVar31[2];
  fVar7 = *pfVar30;
  fVar8 = *pfVar27;
  fVar9 = pfVar30[1];
  fVar10 = pfVar27[1];
  fVar11 = pfVar30[2];
  fVar12 = pfVar27[2];
  fVar24 = fVar14 * fVar18 - fVar15 * fVar17;
  fVar21 = fVar16 * fVar15 - fVar18 * fVar13;
  fVar22 = fVar17 * fVar13 - fVar16 * fVar14;
  fVar19 = fVar22 * fVar14 - fVar21 * fVar15;
  fVar20 = fVar24 * fVar15 - fVar22 * fVar13;
  fVar15 = fVar21 * fVar13 - fVar24 * fVar14;
  fVar23 = fVar22 * fVar17 - fVar21 * fVar18;
  fVar13 = fVar24 * fVar18 - fVar22 * fVar16;
  fVar14 = fVar21 * fVar16 - fVar17 * fVar24;
  param_1[8] = *(float *)(param_2 + 0x100);
  param_1[9] = *(float *)(param_2 + 0x104);
  param_1[10] = *(float *)(param_2 + 0x108);
  param_1[0xb] = *(float *)(param_2 + 0x10c);
  fVar16 = fVar14 * (fVar5 - fVar6) + (fVar3 - fVar4) * fVar13 + (fVar1 - fVar2) * fVar23;
  fVar3 = fVar15 * (fVar5 - fVar6) + fVar20 * (fVar3 - fVar4) + fVar19 * (fVar1 - fVar2);
  bVar26 = 8;
  fVar1 = (fVar9 - fVar10) * fVar13 + (fVar7 - fVar8) * fVar23 + (fVar11 - fVar12) * fVar14;
  fVar2 = (fVar11 - fVar12) * fVar15 + (fVar9 - fVar10) * fVar20 + fVar19 * (fVar7 - fVar8);
  if (0.0 <= fVar16) {
    bVar26 = 0;
  }
  bVar25 = 4;
  if (0.0 <= fVar3) {
    bVar25 = 0;
  }
  if (0.0 <= fVar1) {
    bVar29 = 0;
  }
  else {
    bVar29 = 2;
  }
  bVar26 = fVar2 < 0.0 | bVar29 | bVar25 | bVar26;
  if ((bVar26 == 0xc) || (bVar26 == 3)) {
    fVar16 = fVar16 / (fVar16 - fVar1);
    fVar1 = 1.0 - fVar16;
    *param_1 = *pfVar30 * fVar16 + fVar1 * *pfVar28;
    param_1[1] = fVar16 * pfVar30[1] + fVar1 * pfVar28[1];
    param_1[2] = pfVar30[2] * fVar16 + pfVar28[2] * fVar1;
    param_1[3] = fVar1 * pfVar28[3] + pfVar30[3] * fVar16;
    fVar3 = fVar3 / (fVar3 - fVar2);
    fVar8 = 1.0 - fVar3;
    fVar1 = pfVar31[1];
    fVar2 = pfVar27[1];
    fVar4 = pfVar31[2];
    fVar5 = pfVar27[2];
    fVar6 = pfVar31[3];
    fVar7 = pfVar27[3];
    param_1[4] = *param_1 - (*pfVar27 * fVar3 + fVar8 * *pfVar31);
    param_1[5] = param_1[1] - (fVar3 * fVar2 + fVar8 * fVar1);
    param_1[6] = param_1[2] - (fVar5 * fVar3 + fVar4 * fVar8);
    param_1[7] = param_1[3] - (fVar8 * fVar6 + fVar7 * fVar3);
    return 0;
  }
  return 1;
}

