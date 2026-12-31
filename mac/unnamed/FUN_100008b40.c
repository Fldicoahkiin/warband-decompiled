// FUN_100008b40  macOS 0x100008b40

void FUN_100008b40(undefined8 param_1,float *param_2,int param_3,undefined1 (*param_4) [16])

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  int iVar5;
  int iVar7;
  int iVar6;
  long lVar8;
  int iVar9;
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
  
  *(undefined8 *)(*param_4 + 8) = 0;
  *(undefined8 *)*param_4 = 0;
  fVar10 = 0.0;
  fVar15 = 0.0;
  fVar11 = 0.0;
  if (0 < param_3) {
    iVar6 = 0;
    fVar10 = 0.0;
    fVar15 = 0.0;
    fVar11 = 0.0;
    fVar13 = 0.0;
    do {
      iVar9 = iVar6 + 1;
      iVar7 = iVar6;
      if (iVar9 < param_3) {
        lVar8 = (long)iVar6;
        fVar1 = param_2[lVar8 * 4];
        fVar2 = param_2[lVar8 * 4 + 1];
        fVar3 = param_2[lVar8 * 4 + 2];
        do {
          iVar5 = iVar6 + 2;
          iVar6 = iVar9;
          if (iVar5 < param_3) {
            lVar8 = (long)iVar9;
            fVar17 = param_2[lVar8 * 4] - fVar1;
            fVar18 = param_2[lVar8 * 4 + 1] - fVar2;
            fVar19 = param_2[lVar8 * 4 + 2] - fVar3;
            fVar20 = fVar10;
            do {
              lVar8 = (long)iVar5;
              fVar12 = param_2[lVar8 * 4] - fVar1;
              fVar10 = param_2[lVar8 * 4 + 1] - fVar2;
              fVar14 = param_2[lVar8 * 4 + 2] - fVar3;
              fVar16 = fVar18 * fVar14 - fVar19 * fVar10;
              fVar14 = fVar19 * fVar12 - fVar14 * fVar17;
              fVar10 = fVar10 * fVar17 - fVar12 * fVar18;
              fVar12 = fVar10 * fVar10 + fVar14 * fVar14 + fVar16 * fVar16;
              if (fVar12 <= fVar13) {
                fVar10 = fVar20;
              }
              else {
                *(float *)*param_4 = fVar16;
                *(float *)(*param_4 + 4) = fVar14;
                *(float *)(*param_4 + 8) = fVar10;
                *(undefined4 *)(*param_4 + 0xc) = 0;
                fVar15 = fVar14;
                fVar13 = fVar12;
                fVar11 = fVar16;
                if (1e-05 < fVar12) {
                  iVar6 = param_3;
                  iVar5 = param_3;
                  iVar7 = param_3;
                }
              }
              iVar5 = iVar5 + 1;
              fVar20 = fVar10;
            } while (iVar5 < param_3);
          }
          iVar9 = iVar6 + 1;
        } while (iVar9 < param_3);
      }
      iVar6 = iVar7 + 1;
    } while (iVar6 < param_3);
  }
  fVar10 = fVar10 * fVar10 + fVar15 * fVar15 + fVar11 * fVar11;
  if (fVar10 <= -0.0) {
    *(undefined8 *)*param_4 = 0x3f800000;
    *(undefined8 *)(*param_4 + 8) = 0;
    fVar10 = *(float *)*param_4;
    fVar15 = *(float *)(*param_4 + 4);
    fVar11 = *(float *)(*param_4 + 8);
  }
  else {
    fVar13 = 0.0;
    if (0.0 < fVar10) {
      fVar15 = fVar10 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar15 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar15 * fVar10;
      fVar13 = fVar10 * 1.5 - fVar10 * fVar10 * fVar15 * fVar10;
    }
    auVar4 = *param_4;
    fVar10 = fVar13 * auVar4._0_4_;
    fVar15 = fVar13 * auVar4._4_4_;
    fVar11 = fVar13 * auVar4._8_4_;
    *(float *)*param_4 = fVar10;
    *(float *)(*param_4 + 4) = fVar15;
    *(float *)(*param_4 + 8) = fVar11;
    *(float *)(*param_4 + 0xc) = fVar13 * auVar4._12_4_;
  }
  *(float *)(*param_4 + 0xc) = -(fVar11 * param_2[2] + fVar15 * param_2[1] + fVar10 * *param_2);
  return;
}

