// Tableau_manager::tableau_add_game_mesh(int, rglMatrix_frame const&, rglVec3 const&, float const&, unsigned int const&)  macOS 0x100ae72b6

void FUN_100ae72b6(undefined4 param_1,undefined8 *param_2,float *param_3,float *param_4,
                  uint *param_5)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  lVar3 = FUN_100a45afc(*(undefined8 *)(DAT_101846c90 + -8),9);
  lVar4 = FUN_1009498ae(&DAT_1037df810,param_1);
  if ((((*param_3 < 0.99999) || (1.00001 <= *param_3)) || (param_3[1] < 0.99999)) ||
     (((1.00001 <= param_3[1] || (param_3[2] < 0.99999)) || (1.00001 <= param_3[2])))) {
    FUN_100901314(0x3f800000,lVar4,param_3,0);
  }
  uVar2 = *param_5;
  if (uVar2 != 0xffffffff) {
    fVar12 = (float)(uVar2 >> 0x10 & 0xff) / 255.0;
    fVar14 = (float)(uVar2 >> 8 & 0xff) / 255.0;
    fVar13 = (float)(uVar2 & 0xff) / 255.0;
    if (DAT_102822d78 == '\x01') {
      fVar12 = (float)_powf(fVar12,0x400ccccd);
      fVar14 = (float)_powf(fVar14,0x400ccccd);
      fVar13 = (float)_powf(fVar13,0x400ccccd);
    }
    uVar2 = (uint)(long)(((float)(uVar2 >> 0x18) / 255.0) * 256.0);
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    uVar6 = (uint)(long)(fVar12 * 256.0);
    if (0xfe < uVar6) {
      uVar6 = 0xff;
    }
    uVar8 = (uint)(long)(fVar14 * 256.0);
    if (0xfe < uVar8) {
      uVar8 = 0xff;
    }
    uVar10 = (uint)(long)(fVar13 * 256.0);
    uVar11 = 0xff;
    if (uVar10 < 0xff) {
      uVar11 = uVar10;
    }
    FUN_1009b95d2(lVar4,uVar11 | uVar6 << 0x10 | uVar8 << 8 | uVar2 << 0x18);
  }
  fVar12 = *param_4;
  if (fVar12 < 0.99) {
    FUN_1008d8058(lVar4);
    lVar9 = *(long *)(lVar4 + 0x1c0) - *(long *)(lVar4 + 0x1b8);
    if (lVar9 != 0) {
      uVar7 = 0;
      fVar14 = 1.0;
      if (fVar12 <= 1.0) {
        fVar14 = fVar12;
      }
      uVar2 = (uint)(long)(fVar14 * 256.0);
      if (fVar12 < 0.0) {
        uVar2 = 0;
      }
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      puVar5 = (uint *)(*(long *)(lVar4 + 0x1b8) + 0x3c);
      do {
        uVar6 = *puVar5;
        uVar8 = (uint)(long)(((float)(uVar6 >> 0x10 & 0xff) / 255.0) * 256.0);
        if (0xfe < uVar8) {
          uVar8 = 0xff;
        }
        uVar11 = (uint)(long)(((float)(uVar6 >> 8 & 0xff) / 255.0) * 256.0);
        if (0xfe < uVar11) {
          uVar11 = 0xff;
        }
        uVar6 = (uint)(long)(((float)(uVar6 & 0xff) / 255.0) * 256.0);
        if (0xfe < uVar6) {
          uVar6 = 0xff;
        }
        *puVar5 = uVar6 | uVar2 << 0x18 | uVar11 << 8 | uVar8 << 0x10;
        uVar7 = uVar7 + 1;
        puVar5 = puVar5 + 0x12;
      } while (uVar7 < (ulong)((lVar9 >> 3) * -0x71c71c71c71c71c7));
    }
  }
  FUN_1009018aa(lVar3,lVar4);
  *(undefined8 *)(lVar3 + 0xa0) = param_2[7];
  *(undefined8 *)(lVar3 + 0x98) = param_2[6];
  *(undefined8 *)(lVar3 + 0x90) = param_2[5];
  *(undefined8 *)(lVar3 + 0x88) = param_2[4];
  *(undefined8 *)(lVar3 + 0x80) = param_2[3];
  *(undefined8 *)(lVar3 + 0x78) = param_2[2];
  uVar1 = *param_2;
  *(undefined8 *)(lVar3 + 0x70) = param_2[1];
  *(undefined8 *)(lVar3 + 0x68) = uVar1;
  return;
}

