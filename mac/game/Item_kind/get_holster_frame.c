// Item_kind::get_holster_frame(rglMatrix_frame&, int&, int&) const  macOS 0x100a33ec0

void FUN_100a33ec0(long param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  *param_4 = 0;
  *param_2 = 0x3f800000;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0x3f80000000000000;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0x3f800000;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  uVar1 = *(ulong *)(param_1 + 0xcb8);
  *param_3 = 0xffffffff;
  uVar1 = (uVar1 & 0x7f0000000) - 0x10000000 >> 0x1c;
  if (0x21 < uVar1) {
    return;
  }
                    /* WARNING: Switch is manually overridden */
  switch(uVar1) {
  case 0:
    *param_4 = 1;
    *param_3 = 0;
    param_2[6] = 0x3dcccccd3e75c28f;
    *(undefined4 *)(param_2 + 7) = 0x3dcccccd;
    fVar6 = (float)*param_2;
    fVar8 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = (float)param_2[4];
    fVar5 = (float)((ulong)param_2[4] >> 0x20);
    fVar13 = fVar6 * 0.031410728 - fVar3 * 0.99950653;
    fVar4 = fVar8 * 0.031410728 - fVar5 * 0.99950653;
    fVar7 = *(float *)(param_2 + 1) * 0.031410728 - *(float *)(param_2 + 5) * 0.99950653;
    fVar10 = fVar6 * 0.99950653 + fVar3 * 0.031410728;
    fVar11 = fVar8 * 0.99950653 + fVar5 * 0.031410728;
    fVar15 = *(float *)(param_2 + 1) * 0.99950653 + *(float *)(param_2 + 5) * 0.031410728;
    fVar8 = (float)param_2[2];
    fVar9 = (float)((ulong)param_2[2] >> 0x20);
    fVar3 = fVar8 * -0.80849636 + fVar13 * -0.58850116;
    fVar5 = fVar9 * -0.80849636 + fVar4 * -0.58850116;
    fVar6 = *(float *)(param_2 + 3) * -0.80849636 + fVar7 * -0.58850116;
    fVar13 = fVar8 * -0.58850116 - fVar13 * -0.80849636;
    fVar4 = fVar9 * -0.58850116 - fVar4 * -0.80849636;
    fVar7 = *(float *)(param_2 + 3) * -0.58850116 - fVar7 * -0.80849636;
    fVar8 = fVar10 * 0.99280864 - fVar13 * 0.119712204;
    fVar9 = fVar11 * 0.99280864 - fVar4 * 0.119712204;
    fVar16 = fVar15 * 0.99280864 - fVar7 * 0.119712204;
    param_2[2] = CONCAT44(fVar11 * 0.119712204 + fVar4 * 0.99280864,
                          fVar10 * 0.119712204 + fVar13 * 0.99280864);
    param_2[3] = (ulong)(uint)(fVar15 * 0.119712204 + fVar7 * 0.99280864);
    *param_2 = CONCAT44(fVar5 * 0.9800666 - fVar9 * -0.19866933,
                        fVar3 * 0.9800666 - fVar8 * -0.19866933);
    param_2[1] = (ulong)(uint)(fVar6 * 0.9800666 - fVar16 * -0.19866933);
    param_2[4] = CONCAT44(fVar5 * -0.19866933 + fVar9 * 0.9800666,
                          fVar3 * -0.19866933 + fVar8 * 0.9800666);
    param_2[5] = (ulong)(uint)(fVar6 * -0.19866933 + fVar16 * 0.9800666);
    break;
  case 1:
    *param_4 = 1;
    *param_3 = 0;
    param_2[6] = 0x3df5c28f3e570a3d;
    *(undefined4 *)(param_2 + 7) = 0x3e0f5c29;
    fVar6 = (float)*param_2;
    fVar7 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = (float)param_2[4];
    fVar5 = (float)((ulong)param_2[4] >> 0x20);
    fVar13 = fVar6 * 0.12533312 - fVar3 * 0.9921147;
    fVar4 = fVar7 * 0.12533312 - fVar5 * 0.9921147;
    fVar9 = *(float *)(param_2 + 1) * 0.12533312 - *(float *)(param_2 + 5) * 0.9921147;
    fVar11 = fVar6 * 0.9921147 + fVar3 * 0.12533312;
    fVar15 = fVar7 * 0.9921147 + fVar5 * 0.12533312;
    fVar16 = *(float *)(param_2 + 1) * 0.9921147 + *(float *)(param_2 + 5) * 0.12533312;
    fVar3 = (float)param_2[2];
    fVar6 = (float)((ulong)param_2[2] >> 0x20);
    fVar7 = fVar3 * 0.84147096 + fVar13 * 0.5403023;
    fVar8 = fVar6 * 0.84147096 + fVar4 * 0.5403023;
    fVar10 = *(float *)(param_2 + 3) * 0.84147096 + fVar9 * 0.5403023;
    fVar5 = *(float *)(param_2 + 3) * 0.5403023 - fVar9 * 0.84147096;
    uVar2 = CONCAT44(fVar6 * 0.5403023 - fVar4 * 0.84147096,fVar3 * 0.5403023 - fVar13 * 0.84147096)
    ;
    param_2[2] = uVar2;
    param_2[3] = (ulong)(uint)fVar5;
    *param_2 = CONCAT44(fVar8 * -0.98006654 - fVar15 * -0.19866946,
                        fVar7 * -0.98006654 - fVar11 * -0.19866946);
    param_2[1] = (ulong)(uint)(fVar10 * -0.98006654 - fVar16 * -0.19866946);
    param_2[4] = CONCAT44(fVar8 * -0.19866946 + fVar15 * -0.98006654,
                          fVar7 * -0.19866946 + fVar11 * -0.98006654);
    param_2[5] = (ulong)(uint)(fVar10 * -0.19866946 + fVar16 * -0.98006654);
    fVar3 = (float)*(int *)(param_1 + 0xcf0) * 0.01 + -0.3;
    goto LAB_100a34f0e;
  case 2:
    *param_4 = 7;
    *param_3 = 0;
    param_2[6] = 0x3e8000003d23d70a;
    *(undefined4 *)(param_2 + 7) = 0x3e19999a;
    fVar13 = (float)*param_2;
    fVar4 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = *(float *)(param_2 + 3);
    fVar5 = (float)param_2[4];
    fVar6 = (float)((ulong)param_2[4] >> 0x20);
    fVar9 = fVar13 * 0.98768836 - fVar5 * 0.15643448;
    fVar10 = fVar4 * 0.98768836 - fVar6 * 0.15643448;
    fVar11 = *(float *)(param_2 + 1) * 0.98768836 - *(float *)(param_2 + 5) * 0.15643448;
    fVar18 = fVar13 * 0.15643448 + fVar5 * 0.98768836;
    fVar19 = fVar4 * 0.15643448 + fVar6 * 0.98768836;
    fVar20 = *(float *)(param_2 + 1) * 0.15643448 + *(float *)(param_2 + 5) * 0.98768836;
    fVar5 = -0.8011436;
    fVar6 = -0.8011436;
    fVar16 = -0.8011436;
    fVar15 = fVar11 * -0.8011436;
    uVar2 = param_2[2];
    fVar13 = -0.5984721;
    fVar4 = -0.5984721;
    fVar7 = (float)uVar2 * -0.5984721 + fVar9 * -0.8011436;
    fVar8 = (float)((ulong)uVar2 >> 0x20) * -0.5984721 + fVar10 * -0.8011436;
    fVar17 = -0.5984721;
    goto LAB_100a34b90;
  case 3:
    *param_4 = 8;
    *param_3 = 0;
    param_2[6] = 0x3e800000bd23d70a;
    *(undefined4 *)(param_2 + 7) = 0x3e19999a;
    fVar7 = (float)*param_2;
    fVar8 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = (float)param_2[4];
    fVar5 = (float)((ulong)param_2[4] >> 0x20);
    fVar6 = fVar7 * -0.98768836 - fVar3 * 0.15643437;
    fVar13 = fVar8 * -0.98768836 - fVar5 * 0.15643437;
    fVar4 = *(float *)(param_2 + 1) * -0.98768836 - *(float *)(param_2 + 5) * 0.15643437;
    fVar18 = fVar7 * 0.15643437 + fVar3 * -0.98768836;
    fVar19 = fVar8 * 0.15643437 + fVar5 * -0.98768836;
    fVar20 = *(float *)(param_2 + 1) * 0.15643437 + *(float *)(param_2 + 5) * -0.98768836;
    fVar3 = (float)param_2[2];
    fVar5 = (float)((ulong)param_2[2] >> 0x20);
    fVar7 = fVar3 * -0.5984721 + fVar6 * -0.8011436;
    fVar8 = fVar5 * -0.5984721 + fVar13 * -0.8011436;
    fVar15 = *(float *)(param_2 + 3) * -0.5984721 + fVar4 * -0.8011436;
    param_2[2] = CONCAT44(fVar5 * -0.8011436 - fVar13 * -0.5984721,
                          fVar3 * -0.8011436 - fVar6 * -0.5984721);
    param_2[3] = (ulong)(uint)(*(float *)(param_2 + 3) * -0.8011436 - fVar4 * -0.5984721);
    fVar3 = 0.99875027;
    fVar5 = 0.99875027;
    fVar13 = 0.99875027;
    fVar10 = fVar15 * 0.99875027;
    fVar6 = 0.04997917;
    fVar4 = 0.04997917;
    uVar2 = CONCAT44(fVar8 * 0.99875027 - fVar19 * 0.04997917,
                     fVar7 * 0.99875027 - fVar18 * 0.04997917);
    fVar9 = 0.04997917;
    goto LAB_100a35a15;
  case 4:
    *param_4 = 4;
    *param_3 = 0;
    param_2[6] = 0x3e19999abe570a3d;
    *(undefined4 *)(param_2 + 7) = 0;
    fVar13 = (float)*param_2;
    fVar4 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = *(float *)(param_2 + 3);
    fVar5 = (float)param_2[4];
    fVar6 = (float)((ulong)param_2[4] >> 0x20);
    fVar9 = fVar13 * 0.12533312 - fVar5 * 0.9921147;
    fVar10 = fVar4 * 0.12533312 - fVar6 * 0.9921147;
    fVar11 = *(float *)(param_2 + 1) * 0.12533312 - *(float *)(param_2 + 5) * 0.9921147;
    fVar18 = fVar13 * 0.9921147 + fVar5 * 0.12533312;
    fVar19 = fVar4 * 0.9921147 + fVar6 * 0.12533312;
    fVar20 = *(float *)(param_2 + 1) * 0.9921147 + *(float *)(param_2 + 5) * 0.12533312;
    fVar5 = -0.8011436;
    fVar6 = -0.8011436;
    fVar16 = -0.8011436;
    fVar15 = fVar11 * -0.8011436;
    uVar2 = param_2[2];
    fVar13 = -0.5984721;
    fVar4 = -0.5984721;
    fVar7 = (float)uVar2 * -0.5984721 + fVar9 * -0.8011436;
    fVar8 = (float)((ulong)uVar2 >> 0x20) * -0.5984721 + fVar10 * -0.8011436;
    fVar17 = -0.5984721;
    goto LAB_100a359ae;
  case 5:
    *param_4 = 4;
    *param_3 = 0;
    param_2[6] = 0x3cf5c28fbd4ccccd;
    *(undefined4 *)(param_2 + 7) = 0xbe428f5c;
    fVar6 = (float)*param_2;
    fVar8 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = (float)param_2[4];
    fVar5 = (float)((ulong)param_2[4] >> 0x20);
    fVar13 = fVar6 * 0.98768836 - fVar3 * 0.15643448;
    fVar4 = fVar8 * 0.98768836 - fVar5 * 0.15643448;
    fVar7 = *(float *)(param_2 + 1) * 0.98768836 - *(float *)(param_2 + 5) * 0.15643448;
    fVar11 = fVar6 * 0.15643448 + fVar3 * 0.98768836;
    fVar15 = fVar8 * 0.15643448 + fVar5 * 0.98768836;
    fVar6 = *(float *)(param_2 + 1) * 0.15643448 + *(float *)(param_2 + 5) * 0.98768836;
    fVar8 = (float)param_2[2];
    fVar9 = (float)((ulong)param_2[2] >> 0x20);
    fVar3 = fVar8 * 0.8912074 + fVar13 * 0.4535961;
    fVar5 = fVar9 * 0.8912074 + fVar4 * 0.4535961;
    fVar10 = *(float *)(param_2 + 3) * 0.8912074 + fVar7 * 0.4535961;
    param_2[2] = CONCAT44(fVar9 * 0.4535961 - fVar4 * 0.8912074,
                          fVar8 * 0.4535961 - fVar13 * 0.8912074);
    param_2[3] = (ulong)(uint)(*(float *)(param_2 + 3) * 0.4535961 - fVar7 * 0.8912074);
    fVar13 = fVar10 * -8.742278e-08 - fVar6;
    *param_2 = CONCAT44(-fVar5 - fVar15 * -8.742278e-08,-fVar3 - fVar11 * -8.742278e-08);
    param_2[1] = CONCAT44(0x80000000,-fVar10 - fVar6 * -8.742278e-08);
    param_2[4] = CONCAT44(fVar5 * -8.742278e-08 - fVar15,fVar3 * -8.742278e-08 - fVar11);
    goto LAB_100a35a45;
  case 6:
    *param_4 = 4;
    *param_3 = 0;
    param_2[6] = 0x3d4ccccdbe6b851f;
    *(undefined4 *)(param_2 + 7) = 0;
    fVar6 = (float)*param_2;
    fVar13 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = (float)param_2[4];
    fVar5 = (float)((ulong)param_2[4] >> 0x20);
    fVar7 = fVar6 * 0.12533312 - fVar3 * 0.9921147;
    fVar9 = fVar13 * 0.12533312 - fVar5 * 0.9921147;
    fVar10 = *(float *)(param_2 + 1) * 0.12533312 - *(float *)(param_2 + 5) * 0.9921147;
    fVar11 = fVar6 * 0.9921147 + fVar3 * 0.12533312;
    fVar15 = fVar13 * 0.9921147 + fVar5 * 0.12533312;
    fVar16 = *(float *)(param_2 + 1) * 0.9921147 + *(float *)(param_2 + 5) * 0.12533312;
    fVar5 = (float)param_2[2];
    fVar13 = (float)((ulong)param_2[2] >> 0x20);
    fVar3 = fVar5 * 0.47942555 + fVar7 * 0.87758255;
    fVar6 = fVar13 * 0.47942555 + fVar9 * 0.87758255;
    fVar4 = *(float *)(param_2 + 3) * 0.47942555 + fVar10 * 0.87758255;
    fVar8 = fVar5 * 0.87758255 - fVar7 * 0.47942555;
    fVar9 = fVar13 * 0.87758255 - fVar9 * 0.47942555;
    fVar10 = *(float *)(param_2 + 3) * 0.87758255 - fVar10 * 0.47942555;
    fVar5 = fVar3 * -0.04997917 + fVar11 * 0.99875027;
    fVar13 = fVar6 * -0.04997917 + fVar15 * 0.99875027;
    fVar7 = fVar4 * -0.04997917 + fVar16 * 0.99875027;
    *param_2 = CONCAT44(fVar6 * 0.99875027 - fVar15 * -0.04997917,
                        fVar3 * 0.99875027 - fVar11 * -0.04997917);
    param_2[1] = (ulong)(uint)(fVar4 * 0.99875027 - fVar16 * -0.04997917);
    param_2[4] = CONCAT44(fVar13 * 0.9800666 - fVar9 * 0.19866933,
                          fVar5 * 0.9800666 - fVar8 * 0.19866933);
    param_2[5] = (ulong)(uint)(fVar7 * 0.9800666 - fVar10 * 0.19866933);
    param_2[2] = CONCAT44(fVar13 * 0.19866933 + fVar9 * 0.9800666,
                          fVar5 * 0.19866933 + fVar8 * 0.9800666);
    param_2[3] = (ulong)(uint)(fVar7 * 0.19866933 + fVar10 * 0.9800666);
    break;
  case 7:
    *param_4 = 5;
    *param_3 = 8;
    param_2[6] = 0x3ca3d70abd4ccccd;
    *(undefined4 *)(param_2 + 7) = 0xbe2e147b;
    uVar2 = *param_2;
    fVar6 = 0.9297765;
    fVar13 = 0.9297765;
    fVar3 = *(float *)(param_2 + 1);
    fVar5 = *(float *)(param_2 + 3);
    fVar10 = 0.9297765;
    fVar9 = fVar3 * 0.9297765;
    uVar14 = param_2[2];
    fVar4 = 0.36812454;
    fVar7 = 0.36812454;
    uVar12 = CONCAT44((float)((ulong)uVar14 >> 0x20) * 0.36812454 +
                      (float)((ulong)uVar2 >> 0x20) * 0.9297765,
                      (float)uVar14 * 0.36812454 + (float)uVar2 * 0.9297765);
    fVar8 = 0.36812454;
    goto LAB_100a350fc;
  case 8:
    *param_4 = 9;
    *param_3 = 4;
    param_2[6] = 0xbdcccccd;
    *(undefined4 *)(param_2 + 7) = 0x3d4ccccd;
    fVar5 = (float)*param_2;
    fVar13 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = (float)param_2[4];
    fVar9 = fVar5 * -4.371139e-08 + fVar3;
    fVar6 = (float)((ulong)param_2[4] >> 0x20);
    fVar10 = fVar13 * -4.371139e-08 + fVar6;
    fVar11 = *(float *)(param_2 + 1) * -4.371139e-08 + *(float *)(param_2 + 5);
    fVar5 = fVar3 * -4.371139e-08 - fVar5;
    fVar13 = fVar6 * -4.371139e-08 - fVar13;
    fVar15 = *(float *)(param_2 + 5) * -4.371139e-08 - *(float *)(param_2 + 1);
    fVar3 = (float)param_2[2];
    fVar6 = (float)((ulong)param_2[2] >> 0x20);
    fVar7 = fVar3 * 0.80901706 + fVar9 * 0.5877852;
    fVar8 = fVar6 * 0.80901706 + fVar10 * 0.5877852;
    fVar4 = *(float *)(param_2 + 3) * 0.80901706 + fVar11 * 0.5877852;
    param_2[2] = CONCAT44(fVar6 * 0.5877852 - fVar10 * 0.80901706,
                          fVar3 * 0.5877852 - fVar9 * 0.80901706);
    param_2[3] = (ulong)(uint)(*(float *)(param_2 + 3) * 0.5877852 - fVar11 * 0.80901706);
    *param_2 = CONCAT44(fVar8 * 0.9950042 - fVar13 * -0.09983342,
                        fVar7 * 0.9950042 - fVar5 * -0.09983342);
    param_2[1] = (ulong)(uint)(fVar4 * 0.9950042 - fVar15 * -0.09983342);
    param_2[4] = CONCAT44(fVar8 * -0.09983342 + fVar13 * 0.9950042,
                          fVar7 * -0.09983342 + fVar5 * 0.9950042);
    param_2[5] = (ulong)(uint)(fVar4 * -0.09983342 + fVar15 * 0.9950042);
    break;
  case 9:
    *param_4 = 7;
    *param_3 = 0;
    param_2[6] = 0x3e800000bd8f5c29;
    *(undefined4 *)(param_2 + 7) = 0x3e19999a;
    fVar13 = (float)*param_2;
    fVar4 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = *(float *)(param_2 + 3);
    fVar5 = (float)param_2[4];
    fVar6 = (float)((ulong)param_2[4] >> 0x20);
    fVar9 = fVar13 * 0.98768836 - fVar5 * 0.15643448;
    fVar10 = fVar4 * 0.98768836 - fVar6 * 0.15643448;
    fVar11 = *(float *)(param_2 + 1) * 0.98768836 - *(float *)(param_2 + 5) * 0.15643448;
    fVar18 = fVar13 * 0.15643448 + fVar5 * 0.98768836;
    fVar19 = fVar4 * 0.15643448 + fVar6 * 0.98768836;
    fVar20 = *(float *)(param_2 + 1) * 0.15643448 + *(float *)(param_2 + 5) * 0.98768836;
    fVar5 = 0.0707372;
    fVar6 = 0.0707372;
    fVar16 = 0.0707372;
    fVar15 = fVar11 * 0.0707372;
    uVar2 = param_2[2];
    fVar13 = -0.997495;
    fVar4 = -0.997495;
    fVar7 = (float)uVar2 * -0.997495 + fVar9 * 0.0707372;
    fVar8 = (float)((ulong)uVar2 >> 0x20) * -0.997495 + fVar10 * 0.0707372;
    fVar17 = -0.997495;
LAB_100a34b90:
    fVar15 = fVar3 * fVar17 + fVar15;
    param_2[2] = CONCAT44((float)((ulong)uVar2 >> 0x20) * fVar6 - fVar10 * fVar4,
                          (float)uVar2 * fVar5 - fVar9 * fVar13);
    param_2[3] = (ulong)(uint)(fVar3 * fVar16 - fVar11 * fVar17);
    fVar3 = 0.99875027;
    fVar5 = 0.99875027;
    fVar13 = 0.99875027;
    fVar10 = fVar15 * 0.99875027;
    fVar6 = -0.04997917;
    fVar4 = -0.04997917;
    uVar2 = CONCAT44(fVar8 * 0.99875027 - fVar19 * -0.04997917,
                     fVar7 * 0.99875027 - fVar18 * -0.04997917);
    fVar9 = -0.04997917;
    goto LAB_100a35a15;
  case 10:
    *param_4 = 10;
    *param_3 = 0;
    param_2[6] = 0x3cf5c28f3e851eb8;
    *(undefined4 *)(param_2 + 7) = 0xbdcccccd;
    fVar13 = (float)*param_2;
    fVar4 = (float)((ulong)*param_2 >> 0x20);
    fVar7 = (float)param_2[4];
    fVar8 = (float)((ulong)param_2[4] >> 0x20);
    fVar3 = fVar13 * -0.3090171 - fVar7 * 0.9510565;
    fVar5 = fVar4 * -0.3090171 - fVar8 * 0.9510565;
    fVar6 = *(float *)(param_2 + 1) * -0.3090171 - *(float *)(param_2 + 5) * 0.9510565;
    fVar13 = fVar13 * 0.9510565 + fVar7 * -0.3090171;
    fVar4 = fVar4 * 0.9510565 + fVar8 * -0.3090171;
    fVar7 = *(float *)(param_2 + 1) * 0.9510565 + *(float *)(param_2 + 5) * -0.3090171;
    fVar11 = (float)param_2[2];
    fVar15 = (float)((ulong)param_2[2] >> 0x20);
    fVar8 = fVar13 * -0.24740396 + fVar11 * 0.9689124;
    fVar9 = fVar4 * -0.24740396 + fVar15 * 0.9689124;
    fVar10 = fVar7 * -0.24740396 + *(float *)(param_2 + 3) * 0.9689124;
    param_2[4] = CONCAT44(fVar4 * 0.9689124 - fVar15 * -0.24740396,
                          fVar13 * 0.9689124 - fVar11 * -0.24740396);
    param_2[5] = (ulong)(uint)(fVar7 * 0.9689124 - *(float *)(param_2 + 3) * -0.24740396);
    *param_2 = CONCAT44(fVar9 * -0.7501111 + fVar5 * 0.6613118,
                        fVar8 * -0.7501111 + fVar3 * 0.6613118);
    param_2[1] = (ulong)(uint)(fVar10 * -0.7501111 + fVar6 * 0.6613118);
    param_2[2] = CONCAT44(fVar9 * 0.6613118 - fVar5 * -0.7501111,
                          fVar8 * 0.6613118 - fVar3 * -0.7501111);
    param_2[3] = (ulong)(uint)(fVar10 * 0.6613118 - fVar6 * -0.7501111);
    break;
  case 0xb:
    *param_4 = 1;
    *param_3 = 0;
    param_2[6] = 0x3df5c28f3e570a3d;
    *(undefined4 *)(param_2 + 7) = 0x3e0f5c29;
    fVar6 = (float)*param_2;
    fVar7 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = (float)param_2[4];
    fVar5 = (float)((ulong)param_2[4] >> 0x20);
    fVar13 = fVar6 * 0.12533312 - fVar3 * 0.9921147;
    fVar4 = fVar7 * 0.12533312 - fVar5 * 0.9921147;
    fVar9 = *(float *)(param_2 + 1) * 0.12533312 - *(float *)(param_2 + 5) * 0.9921147;
    fVar11 = fVar6 * 0.9921147 + fVar3 * 0.12533312;
    fVar15 = fVar7 * 0.9921147 + fVar5 * 0.12533312;
    fVar16 = *(float *)(param_2 + 1) * 0.9921147 + *(float *)(param_2 + 5) * 0.12533312;
    fVar3 = (float)param_2[2];
    fVar6 = (float)((ulong)param_2[2] >> 0x20);
    fVar7 = fVar3 * 0.84147096 + fVar13 * 0.5403023;
    fVar8 = fVar6 * 0.84147096 + fVar4 * 0.5403023;
    fVar10 = *(float *)(param_2 + 3) * 0.84147096 + fVar9 * 0.5403023;
    fVar5 = *(float *)(param_2 + 3) * 0.5403023 - fVar9 * 0.84147096;
    uVar2 = CONCAT44(fVar6 * 0.5403023 - fVar4 * 0.84147096,fVar3 * 0.5403023 - fVar13 * 0.84147096)
    ;
    param_2[2] = uVar2;
    param_2[3] = (ulong)(uint)fVar5;
    *param_2 = CONCAT44(fVar8 * -0.98006654 - fVar15 * -0.19866946,
                        fVar7 * -0.98006654 - fVar11 * -0.19866946);
    param_2[1] = (ulong)(uint)(fVar10 * -0.98006654 - fVar16 * -0.19866946);
    param_2[4] = CONCAT44(fVar8 * -0.19866946 + fVar15 * -0.98006654,
                          fVar7 * -0.19866946 + fVar11 * -0.98006654);
    param_2[5] = (ulong)(uint)(fVar10 * -0.19866946 + fVar16 * -0.98006654);
    fVar3 = (float)*(int *)(param_1 + 0xcf0) * 0.01 + -0.1;
LAB_100a34f0e:
    fVar13 = (float)((ulong)uVar2 >> 0x20) * fVar3;
    fVar5 = fVar3 * fVar5;
    *(float *)(param_2 + 6) = 0.21 - fVar3 * (float)uVar2;
    fVar3 = 0.12;
LAB_100a35524:
    *(float *)((long)param_2 + 0x34) = fVar3 - fVar13;
    *(float *)(param_2 + 7) = *(float *)(param_2 + 7) - fVar5;
    break;
  case 0xf:
    *param_4 = 5;
    *param_3 = 8;
    param_2[6] = 0x3e947ae1be428f5c;
    *(undefined4 *)(param_2 + 7) = 0xbe2e147b;
    fVar8 = (float)*param_2;
    fVar9 = (float)((ulong)*param_2 >> 0x20);
    fVar5 = (float)param_2[2];
    fVar6 = (float)((ulong)param_2[2] >> 0x20);
    fVar13 = fVar5 * 0.53582686 + fVar8 * 0.8443279;
    fVar4 = fVar6 * 0.53582686 + fVar9 * 0.8443279;
    fVar7 = *(float *)(param_2 + 3) * 0.53582686 + *(float *)(param_2 + 1) * 0.8443279;
    fVar3 = *(float *)(param_2 + 3) * 0.8443279 - *(float *)(param_2 + 1) * 0.53582686;
    fVar5 = fVar5 * 0.8443279 - fVar8 * 0.53582686;
    fVar6 = fVar6 * 0.8443279 - fVar9 * 0.53582686;
    param_2[2] = CONCAT44(fVar6,fVar5);
    param_2[3] = (ulong)(uint)fVar3;
    fVar8 = (float)param_2[4];
    fVar9 = (float)((ulong)param_2[4] >> 0x20);
    *param_2 = CONCAT44(-fVar4 - fVar9 * -8.742278e-08,-fVar13 - fVar8 * -8.742278e-08);
    param_2[1] = CONCAT44(0x80000000,-fVar7 - *(float *)(param_2 + 5) * -8.742278e-08);
    param_2[4] = CONCAT44(fVar4 * -8.742278e-08 - fVar9,fVar13 * -8.742278e-08 - fVar8);
    param_2[5] = (ulong)(uint)(fVar7 * -8.742278e-08 - *(float *)(param_2 + 5));
    fVar13 = (float)*(int *)(param_1 + 0xcf0) * 0.01 + -0.3;
    fVar3 = fVar13 * fVar3;
    *(float *)(param_2 + 6) = -0.19 - fVar13 * fVar5;
    *(float *)((long)param_2 + 0x34) = 0.29 - fVar6 * fVar13;
    goto LAB_100a356f4;
  case 0x10:
    *param_4 = 5;
    *param_3 = 8;
    param_2[6] = 0x3e947ae1be428f5c;
    *(undefined4 *)(param_2 + 7) = 0xbe2e147b;
    uVar2 = *param_2;
    fVar6 = -0.844328;
    fVar13 = -0.844328;
    fVar3 = *(float *)(param_2 + 1);
    fVar5 = *(float *)(param_2 + 3);
    fVar10 = -0.844328;
    fVar9 = fVar3 * -0.844328;
    uVar14 = param_2[2];
    fVar4 = -0.53582674;
    fVar7 = -0.53582674;
    uVar12 = CONCAT44((float)((ulong)uVar14 >> 0x20) * -0.53582674 +
                      (float)((ulong)uVar2 >> 0x20) * -0.844328,
                      (float)uVar14 * -0.53582674 + (float)uVar2 * -0.844328);
    fVar8 = -0.53582674;
LAB_100a350fc:
    *param_2 = uVar12;
    param_2[1] = (ulong)(uint)(fVar5 * fVar8 + fVar9);
    param_2[2] = CONCAT44((float)((ulong)uVar14 >> 0x20) * fVar13 -
                          (float)((ulong)uVar2 >> 0x20) * fVar7,
                          (float)uVar14 * fVar6 - (float)uVar2 * fVar4);
    param_2[3] = (ulong)(uint)(fVar5 * fVar10 - fVar3 * fVar8);
    break;
  case 0x11:
    *param_4 = 0;
    *param_3 = 8;
    param_2[6] = 0x3d23d70abe428f5c;
    *(undefined4 *)(param_2 + 7) = 0xbe3851ec;
    uVar2 = *param_2;
    fVar13 = -0.98768836;
    fVar4 = -0.98768836;
    fVar5 = *(float *)(param_2 + 1);
    fVar6 = *(float *)(param_2 + 3);
    fVar15 = -0.98768836;
    fVar11 = fVar5 * -0.98768836;
    uVar14 = param_2[4];
    fVar7 = -0.15643437;
    fVar8 = -0.15643437;
    fVar9 = (float)uVar2 * -0.98768836 - (float)uVar14 * -0.15643437;
    fVar10 = (float)((ulong)uVar2 >> 0x20) * -0.98768836 -
             (float)((ulong)uVar14 >> 0x20) * -0.15643437;
    fVar3 = *(float *)(param_2 + 5);
    fVar16 = -0.15643437;
    goto LAB_100a3521f;
  case 0x12:
    *param_4 = 0;
    *param_3 = 8;
    param_2[6] = 0xbd75c28fbe6147ae;
    *(undefined4 *)(param_2 + 7) = 0xbe4ccccd;
    uVar2 = *param_2;
    fVar13 = -0.99999505;
    fVar4 = -0.99999505;
    fVar5 = *(float *)(param_2 + 1);
    fVar6 = *(float *)(param_2 + 3);
    fVar15 = -0.99999505;
    fVar11 = fVar5 * -0.99999505;
    uVar14 = param_2[4];
    fVar7 = 0.003141549;
    fVar8 = 0.003141549;
    fVar9 = (float)uVar2 * -0.99999505 - (float)uVar14 * 0.003141549;
    fVar10 = (float)((ulong)uVar2 >> 0x20) * -0.99999505 -
             (float)((ulong)uVar14 >> 0x20) * 0.003141549;
    fVar3 = *(float *)(param_2 + 5);
    fVar16 = 0.003141549;
LAB_100a3521f:
    fVar11 = fVar11 - fVar3 * fVar16;
    param_2[4] = CONCAT44((float)((ulong)uVar2 >> 0x20) * fVar8 +
                          (float)((ulong)uVar14 >> 0x20) * fVar4,
                          (float)uVar2 * fVar7 + (float)uVar14 * fVar13);
    param_2[5] = (ulong)(uint)(fVar5 * fVar16 + fVar3 * fVar15);
    fVar3 = (float)param_2[2];
    fVar5 = (float)((ulong)param_2[2] >> 0x20);
    *param_2 = CONCAT44(fVar5 * 0.8910065 + fVar10 * 0.45399052,
                        fVar3 * 0.8910065 + fVar9 * 0.45399052);
    param_2[1] = (ulong)(uint)(fVar6 * 0.8910065 + fVar11 * 0.45399052);
    param_2[2] = CONCAT44(fVar5 * 0.45399052 - fVar10 * 0.8910065,
                          fVar3 * 0.45399052 - fVar9 * 0.8910065);
    param_2[3] = (ulong)(uint)(fVar6 * 0.45399052 - fVar11 * 0.8910065);
    break;
  case 0x13:
    *param_4 = 3;
    *param_3 = 0;
    param_2[6] = 0xbdcccccd3e3851ec;
    *(undefined4 *)(param_2 + 7) = 0xbdcccccd;
    fVar5 = (float)*param_2;
    fVar6 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = *(float *)(param_2 + 1);
    fVar13 = (float)param_2[4];
    fVar4 = (float)((ulong)param_2[4] >> 0x20);
    *param_2 = CONCAT44(fVar6 * -0.5877852 - fVar4 * 0.809017,fVar5 * -0.5877852 - fVar13 * 0.809017
                       );
    param_2[1] = (ulong)(uint)(fVar3 * -0.5877852 - *(float *)(param_2 + 5) * 0.809017);
    param_2[4] = CONCAT44(fVar6 * 0.809017 + fVar4 * -0.5877852,
                          fVar5 * 0.809017 + fVar13 * -0.5877852);
    param_2[5] = (ulong)(uint)(fVar3 * 0.809017 + *(float *)(param_2 + 5) * -0.5877852);
    break;
  case 0x14:
    *param_4 = 6;
    *param_3 = 8;
    param_2[6] = 0x3eae147b3e428f5c;
    *(undefined4 *)(param_2 + 7) = 0xbe1eb852;
    fVar3 = (float)*param_2;
    fVar5 = (float)((ulong)*param_2 >> 0x20);
    fVar6 = (float)param_2[2];
    fVar13 = (float)((ulong)param_2[2] >> 0x20);
    fVar8 = fVar6 * -0.53582686 + fVar3 * 0.8443279;
    fVar9 = fVar13 * -0.53582686 + fVar5 * 0.8443279;
    fVar10 = *(float *)(param_2 + 3) * -0.53582686 + *(float *)(param_2 + 1) * 0.8443279;
    fVar3 = fVar6 * 0.8443279 - fVar3 * -0.53582686;
    fVar4 = fVar13 * 0.8443279 - fVar5 * -0.53582686;
    fVar11 = *(float *)(param_2 + 3) * 0.8443279 - *(float *)(param_2 + 1) * -0.53582686;
    fVar5 = (float)param_2[4];
    fVar6 = (float)((ulong)param_2[4] >> 0x20);
    fVar15 = fVar8 * 0.15643449 - fVar5 * 0.98768836;
    fVar16 = fVar9 * 0.15643449 - fVar6 * 0.98768836;
    fVar7 = fVar10 * 0.15643449 - *(float *)(param_2 + 5) * 0.98768836;
    param_2[4] = CONCAT44(fVar9 * 0.98768836 + fVar6 * 0.15643449,
                          fVar8 * 0.98768836 + fVar5 * 0.15643449);
    param_2[5] = (ulong)(uint)(fVar10 * 0.98768836 + *(float *)(param_2 + 5) * 0.15643449);
    fVar5 = fVar11 * 0.9950042 - fVar7 * 0.09983342;
    fVar6 = fVar3 * 0.9950042 - fVar15 * 0.09983342;
    fVar13 = fVar4 * 0.9950042 - fVar16 * 0.09983342;
    *param_2 = CONCAT44(fVar4 * 0.09983342 + fVar16 * 0.9950042,
                        fVar3 * 0.09983342 + fVar15 * 0.9950042);
    param_2[1] = (ulong)(uint)(fVar11 * 0.09983342 + fVar7 * 0.9950042);
    param_2[2] = CONCAT44(fVar13,fVar6);
    param_2[3] = (ulong)(uint)fVar5;
    fVar3 = (float)*(int *)(param_1 + 0xcf0) * 0.01 + 0.5;
    fVar13 = fVar13 * fVar3;
    fVar5 = fVar3 * fVar5;
    *(float *)(param_2 + 6) = 0.19 - fVar3 * fVar6;
    fVar3 = 0.34;
    goto LAB_100a35524;
  case 0x15:
    *param_4 = 6;
    *param_3 = 8;
    param_2[6] = 0xbd4ccccd;
    *(undefined4 *)(param_2 + 7) = 0xbe428f5c;
    fVar13 = (float)*param_2;
    fVar4 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = (float)param_2[2];
    fVar5 = (float)((ulong)param_2[2] >> 0x20);
    fVar7 = fVar3 * -0.53582686 + fVar13 * 0.8443279;
    fVar8 = fVar5 * -0.53582686 + fVar4 * 0.8443279;
    fVar6 = *(float *)(param_2 + 3) * -0.53582686 + *(float *)(param_2 + 1) * 0.8443279;
    param_2[2] = CONCAT44(fVar5 * 0.8443279 - fVar4 * -0.53582686,
                          fVar3 * 0.8443279 - fVar13 * -0.53582686);
    param_2[3] = (ulong)(uint)(*(float *)(param_2 + 3) * 0.8443279 -
                              *(float *)(param_2 + 1) * -0.53582686);
    fVar3 = (float)param_2[4];
    fVar5 = (float)((ulong)param_2[4] >> 0x20);
    *param_2 = CONCAT44(fVar8 * -4.371139e-08 + fVar5,fVar7 * -4.371139e-08 + fVar3);
    param_2[1] = (ulong)(uint)(fVar6 * -4.371139e-08 + *(float *)(param_2 + 5));
    param_2[4] = CONCAT44(fVar5 * -4.371139e-08 - fVar8,fVar3 * -4.371139e-08 - fVar7);
    param_2[5] = (ulong)(uint)(*(float *)(param_2 + 5) * -4.371139e-08 - fVar6);
    break;
  case 0x16:
    *param_4 = 5;
    *param_3 = 8;
    fVar7 = (float)*param_2;
    fVar8 = (float)((ulong)*param_2 >> 0x20);
    fVar5 = (float)param_2[2];
    fVar13 = (float)((ulong)param_2[2] >> 0x20);
    fVar3 = *(float *)(param_2 + 3) * 0.8443279 - *(float *)(param_2 + 1) * 0.53582686;
    fVar6 = fVar5 * 0.8443279 - fVar7 * 0.53582686;
    fVar4 = fVar13 * 0.8443279 - fVar8 * 0.53582686;
    *param_2 = CONCAT44(fVar13 * 0.53582686 + fVar8 * 0.8443279,
                        fVar5 * 0.53582686 + fVar7 * 0.8443279);
    param_2[1] = (ulong)(uint)(*(float *)(param_2 + 3) * 0.53582686 +
                              *(float *)(param_2 + 1) * 0.8443279);
    param_2[2] = CONCAT44(fVar4,fVar6);
    param_2[3] = (ulong)(uint)fVar3;
    fVar3 = fVar3 * 0.67;
    *(float *)(param_2 + 6) = -0.19 - fVar6 * 0.67;
    *(float *)((long)param_2 + 0x34) = 0.29 - fVar4 * 0.67;
LAB_100a356f4:
    *(float *)(param_2 + 7) = -0.17 - fVar3;
    break;
  case 0x17:
    *param_4 = 0;
    *param_3 = 8;
    param_2[6] = 0x3e3851ecbd75c28f;
    *(undefined4 *)(param_2 + 7) = 0xbe4ccccd;
    fVar13 = (float)*param_2;
    fVar4 = (float)((ulong)*param_2 >> 0x20);
    fVar7 = (float)param_2[4];
    fVar8 = (float)((ulong)param_2[4] >> 0x20);
    fVar3 = fVar13 * -0.98768836 - fVar7 * 0.15643437;
    fVar5 = fVar4 * -0.98768836 - fVar8 * 0.15643437;
    fVar6 = *(float *)(param_2 + 1) * -0.98768836 - *(float *)(param_2 + 5) * 0.15643437;
    param_2[4] = CONCAT44(fVar4 * 0.15643437 + fVar8 * -0.98768836,
                          fVar13 * 0.15643437 + fVar7 * -0.98768836);
    param_2[5] = (ulong)(uint)(*(float *)(param_2 + 1) * 0.15643437 +
                              *(float *)(param_2 + 5) * -0.98768836);
    fVar13 = (float)param_2[2];
    fVar4 = (float)((ulong)param_2[2] >> 0x20);
    *param_2 = CONCAT44(fVar5 * -4.371139e-08 + fVar4,fVar3 * -4.371139e-08 + fVar13);
    param_2[1] = (ulong)(uint)(fVar6 * -4.371139e-08 + *(float *)(param_2 + 3));
    param_2[2] = CONCAT44(fVar4 * -4.371139e-08 - fVar5,fVar13 * -4.371139e-08 - fVar3);
    param_2[3] = (ulong)(uint)(*(float *)(param_2 + 3) * -4.371139e-08 - fVar6);
    break;
  case 0x20:
    *param_4 = 1;
    *param_3 = 0;
    param_2[6] = 0x3e19999a3e6b851f;
    *(undefined4 *)(param_2 + 7) = 0x3e6b851f;
    fVar13 = (float)*param_2;
    fVar4 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = *(float *)(param_2 + 3);
    fVar5 = (float)param_2[4];
    fVar6 = (float)((ulong)param_2[4] >> 0x20);
    fVar9 = fVar13 * 0.12533312 - fVar5 * -0.9921147;
    fVar10 = fVar4 * 0.12533312 - fVar6 * -0.9921147;
    fVar11 = *(float *)(param_2 + 1) * 0.12533312 - *(float *)(param_2 + 5) * -0.9921147;
    fVar18 = fVar13 * -0.9921147 + fVar5 * 0.12533312;
    fVar19 = fVar4 * -0.9921147 + fVar6 * 0.12533312;
    fVar20 = *(float *)(param_2 + 1) * -0.9921147 + *(float *)(param_2 + 5) * 0.12533312;
    fVar5 = 0.0707372;
    fVar6 = 0.0707372;
    fVar16 = 0.0707372;
    fVar15 = fVar11 * 0.0707372;
    uVar2 = param_2[2];
    fVar13 = 0.997495;
    fVar4 = 0.997495;
    fVar7 = (float)uVar2 * 0.997495 + fVar9 * 0.0707372;
    fVar8 = (float)((ulong)uVar2 >> 0x20) * 0.997495 + fVar10 * 0.0707372;
    fVar17 = 0.997495;
    goto LAB_100a359ae;
  case 0x21:
    *param_4 = 2;
    *param_3 = 0;
    param_2[6] = 0x3e428f5c3d4ccccd;
    *(undefined4 *)(param_2 + 7) = 0x3e75c28f;
    fVar13 = (float)*param_2;
    fVar4 = (float)((ulong)*param_2 >> 0x20);
    fVar3 = *(float *)(param_2 + 3);
    fVar5 = (float)param_2[4];
    fVar6 = (float)((ulong)param_2[4] >> 0x20);
    fVar9 = fVar13 * -0.5877852 - fVar5 * -0.809017;
    fVar10 = fVar4 * -0.5877852 - fVar6 * -0.809017;
    fVar11 = *(float *)(param_2 + 1) * -0.5877852 - *(float *)(param_2 + 5) * -0.809017;
    fVar18 = fVar13 * -0.809017 + fVar5 * -0.5877852;
    fVar19 = fVar4 * -0.809017 + fVar6 * -0.5877852;
    fVar20 = *(float *)(param_2 + 1) * -0.809017 + *(float *)(param_2 + 5) * -0.5877852;
    fVar5 = -0.22720204;
    fVar6 = -0.22720204;
    fVar16 = -0.22720204;
    fVar15 = fVar11 * -0.22720204;
    uVar2 = param_2[2];
    fVar13 = 0.9738476;
    fVar4 = 0.9738476;
    fVar7 = (float)uVar2 * 0.9738476 + fVar9 * -0.22720204;
    fVar8 = (float)((ulong)uVar2 >> 0x20) * 0.9738476 + fVar10 * -0.22720204;
    fVar17 = 0.9738476;
LAB_100a359ae:
    fVar15 = fVar3 * fVar17 + fVar15;
    param_2[2] = CONCAT44((float)((ulong)uVar2 >> 0x20) * fVar6 - fVar10 * fVar4,
                          (float)uVar2 * fVar5 - fVar9 * fVar13);
    param_2[3] = (ulong)(uint)(fVar3 * fVar16 - fVar11 * fVar17);
    fVar3 = 0.9800666;
    fVar5 = 0.9800666;
    fVar13 = 0.9800666;
    fVar10 = fVar15 * 0.9800666;
    fVar6 = -0.19866933;
    fVar4 = -0.19866933;
    uVar2 = CONCAT44(fVar8 * 0.9800666 - fVar19 * -0.19866933,
                     fVar7 * 0.9800666 - fVar18 * -0.19866933);
    fVar9 = -0.19866933;
LAB_100a35a15:
    fVar13 = fVar15 * fVar9 + fVar20 * fVar13;
    *param_2 = uVar2;
    param_2[1] = (ulong)(uint)(fVar10 - fVar20 * fVar9);
    param_2[4] = CONCAT44(fVar8 * fVar4 + fVar19 * fVar5,fVar7 * fVar6 + fVar18 * fVar3);
LAB_100a35a45:
    param_2[5] = (ulong)(uint)fVar13;
  }
  return;
}

