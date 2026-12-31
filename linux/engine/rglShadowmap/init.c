// rglShadowmap::init(rglScene*)  Linux 0xeee390

/* rglShadowmap::init(rglScene*) */

void __thiscall rglShadowmap::init(rglShadowmap *this,rglScene *param_1)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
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
  
  fVar8 = 0.0;
  lVar2 = *(long *)(param_1 + 0x148);
  lVar3 = *(long *)(param_1 + 0x140);
  *(rglScene **)(this + 0x340) = param_1;
  *(undefined4 *)(param_1 + 0x2d0) = 0x461c4000;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0x461c4000;
  *(undefined4 *)(param_1 + 0x2d8) = 0x461c4000;
  *(undefined4 *)(param_1 + 0x304) = 0;
  *(undefined4 *)(param_1 + 0x2e0) = 0xc61c4000;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x2e4) = 0xc61c4000;
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined4 *)(param_1 + 0x2e8) = 0xc61c4000;
  *(undefined4 *)(param_1 + 0x314) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 0x2f4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  if (lVar2 - lVar3 >> 3 == 0) {
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar7 = -0.0;
    fVar6 = -1.0;
  }
  else {
    fVar13 = 0.0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    uVar4 = 0;
    do {
      piVar1 = *(int **)(lVar3 + uVar4 * 8);
      if ((*piVar1 == 2) && ((*(byte *)(piVar1 + 0x1b) & 1) == 0)) {
        fVar11 = (float)piVar1[0x13] * 0.33;
        fVar10 = (float)piVar1[0x12] * 0.33;
        fVar12 = (float)piVar1[0x11] * 0.33;
        fVar6 = (float)piVar1[1];
        fVar7 = (float)piVar1[2];
        fVar9 = (float)piVar1[3];
      }
      else {
        fVar9 = 0.0 - (float)piVar1[10];
        fVar12 = 0.0 - (float)piVar1[9];
        fVar7 = 0.0 - (float)piVar1[0xb];
        fVar11 = fVar12 * fVar12 + fVar9 * fVar9 + fVar7 * fVar7;
        fVar6 = SQRT(fVar11);
        if (NAN(fVar6)) {
          fVar6 = sqrtf(fVar11);
          lVar3 = *(long *)(param_1 + 0x140);
          lVar2 = *(long *)(param_1 + 0x148);
        }
        if (1e-10 < fVar6) {
          fVar5 = 1.0 / fVar6;
          fVar11 = fVar7 * fVar5 * 0.33;
          fVar10 = fVar9 * fVar5 * 0.33;
          fVar12 = fVar12 * fVar5 * 0.33;
        }
        else {
          fVar11 = 0.0;
          fVar10 = 0.33;
          fVar12 = 0.0;
        }
        fVar6 = 1.0 / (fVar6 * fVar6);
        fVar9 = (float)piVar1[3] * fVar6;
        fVar7 = (float)piVar1[2] * fVar6;
        fVar6 = fVar6 * (float)piVar1[1];
      }
      uVar4 = uVar4 + 1;
      fVar16 = fVar7 + *(float *)(param_1 + 0x3a4);
      fVar5 = fVar6 + *(float *)(param_1 + 0x3a0);
      fVar6 = fVar7 + fVar6 + fVar9;
      fVar9 = fVar9 + *(float *)(param_1 + 0x3a8);
      *(float *)(param_1 + 0x3a4) = fVar16;
      *(float *)(param_1 + 0x3a0) = fVar5;
      *(float *)(param_1 + 0x3a8) = fVar9;
      fVar15 = fVar15 + fVar12 * fVar6;
      fVar14 = fVar14 + fVar10 * fVar6;
      fVar13 = fVar13 + fVar11 * fVar6;
    } while (uVar4 < (ulong)(lVar2 - lVar3 >> 3));
    fVar6 = fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13;
    fVar7 = SQRT(fVar6);
    if (NAN(fVar7)) {
      fVar7 = sqrtf(fVar6);
      fVar5 = *(float *)(param_1 + 0x3a0);
      fVar16 = *(float *)(param_1 + 0x3a4);
      fVar9 = *(float *)(param_1 + 0x3a8);
    }
    if (1e-10 < fVar7) {
      fVar7 = 1.0 / fVar7;
      fVar13 = fVar13 * fVar7;
      fVar6 = -(fVar14 * fVar7);
      fVar7 = -(fVar15 * fVar7);
      fVar15 = fVar6 * 0.0 - fVar7 * 0.0;
      fVar14 = fVar15 * fVar15;
    }
    else {
      fVar7 = -0.0;
      fVar6 = -1.0;
      fVar14 = fVar8;
      fVar15 = fVar8;
      fVar13 = fVar8;
    }
    if (0.95 < fVar5) {
      *(undefined4 *)(param_1 + 0x3a0) = 0x3f733333;
    }
    if (0.95 < fVar16) {
      *(undefined4 *)(param_1 + 0x3a4) = 0x3f733333;
    }
    if (0.95 < fVar9) {
      *(undefined4 *)(param_1 + 0x3a8) = 0x3f733333;
    }
    if (fVar13 <= -0.1) {
      fVar13 = -fVar13;
      fVar9 = fVar13 * 0.0;
      goto LAB_00eee6a1;
    }
  }
  fVar13 = 0.1;
  fVar9 = fVar8;
LAB_00eee6a1:
  fVar11 = 1.0;
  *(float *)(param_1 + 0x340) = fVar7;
  fVar7 = fVar7 - fVar9;
  *(undefined4 *)(param_1 + 0x330) = 0;
  fVar9 = fVar9 - fVar6;
  *(float *)(param_1 + 0x344) = fVar6;
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(float *)(param_1 + 0x348) = fVar13;
  *(undefined4 *)(param_1 + 0x338) = 0x3f800000;
  *(float *)(param_1 + 0x328) = fVar15;
  *(float *)(param_1 + 0x324) = fVar7;
  *(float *)(param_1 + 800) = fVar9;
  fVar14 = fVar7 * fVar7 + fVar9 * fVar9 + fVar14;
  fVar15 = SQRT(fVar14);
  if (NAN(fVar15)) {
    fVar15 = sqrtf(fVar14);
  }
  if (1e-10 < fVar15) {
    fVar15 = 1.0 / fVar15;
    fVar8 = *(float *)(param_1 + 800) * fVar15;
    fVar11 = *(float *)(param_1 + 0x324) * fVar15;
    fVar15 = fVar15 * *(float *)(param_1 + 0x328);
    *(float *)(param_1 + 800) = fVar8;
    *(float *)(param_1 + 0x324) = fVar11;
    *(float *)(param_1 + 0x328) = fVar15;
  }
  else {
    *(undefined4 *)(param_1 + 800) = 0;
    *(undefined4 *)(param_1 + 0x324) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x328) = 0;
    fVar15 = fVar8;
  }
  fVar14 = *(float *)(param_1 + 0x340) * fVar11 - *(float *)(param_1 + 0x344) * fVar8;
  fVar8 = fVar8 * *(float *)(param_1 + 0x348) - *(float *)(param_1 + 0x340) * fVar15;
  fVar15 = fVar15 * *(float *)(param_1 + 0x344) - fVar11 * *(float *)(param_1 + 0x348);
  *(float *)(param_1 + 0x338) = fVar14;
  *(float *)(param_1 + 0x334) = fVar8;
  *(float *)(param_1 + 0x330) = fVar15;
  fVar14 = fVar15 * fVar15 + fVar8 * fVar8 + fVar14 * fVar14;
  fVar8 = SQRT(fVar14);
  if (NAN(fVar8)) {
    fVar8 = sqrtf(fVar14);
  }
  if (1e-10 < fVar8) {
    fVar8 = 1.0 / fVar8;
    *(float *)(param_1 + 0x330) = *(float *)(param_1 + 0x330) * fVar8;
    *(float *)(param_1 + 0x334) = *(float *)(param_1 + 0x334) * fVar8;
    *(float *)(param_1 + 0x338) = fVar8 * *(float *)(param_1 + 0x338);
  }
  else {
    *(undefined4 *)(param_1 + 0x330) = 0;
    *(undefined4 *)(param_1 + 0x334) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x338) = 0;
  }
  lVar3 = *(long *)(this + 0x340);
  *(undefined4 *)(lVar3 + 0x350) = 0;
  *(undefined4 *)(lVar3 + 0x354) = 0;
  *(undefined4 *)(lVar3 + 0x358) = 0;
  if (rgl_config._276_4_ != rgl_config._280_4_) {
    rglRender_context::cleanup((rglRender_context *)(this + 0x20));
    if (*(rglTexture **)(this + 8) != (rglTexture *)0x0) {
      rglResource_manager::return_depth_stencil_surface
                ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 8));
      *(undefined8 *)(this + 8) = 0;
    }
    if (*(rglMaterial **)this != (rglMaterial *)0x0) {
      rglResource_manager::return_render_target_material
                ((rglResource_manager *)rgl_rm,*(rglMaterial **)this);
      *(undefined8 *)this = 0;
    }
    rgl_config._276_4_ = rgl_config._280_4_;
  }
  return;
}

