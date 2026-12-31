// rglScrollable_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0xde2f00

/* rglScrollable_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void __thiscall
rglScrollable_widget::render
          (rglScrollable_widget *this,rglRender_context *param_1,float *param_2,rglVec2 *param_3,
          rglVec2 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  rglCamera *prVar9;
  rglScrollable_widget *prVar10;
  ulong uVar11;
  bool bVar12;
  byte bVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  bVar13 = 0;
  uVar11 = 0;
  *(undefined8 *)(this + 0x408) = 0;
  *(undefined8 *)(this + 0x418) = 0;
  lVar8 = *(long *)(this + 0x648);
  this[0x610] = (rglScrollable_widget)0x0;
  *(undefined8 *)(this + 0x668) = 0;
  *(undefined4 *)(this + 0x420) = 0xffffffff;
  if (*(long *)(this + 0x650) - lVar8 >> 3 != 0) {
    do {
      lVar8 = *(long *)(lVar8 + uVar11 * 8);
      if ((*(long *)(lVar8 + 0x1d8) - *(long *)(lVar8 + 0x1d0) >> 2) * -0x3333333333333333 != 0) {
        *(long *)(lVar8 + 0x1d8) = *(long *)(lVar8 + 0x1d0);
      }
      if ((*(long *)(lVar8 + 0x1f0) - *(long *)(lVar8 + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
        *(long *)(lVar8 + 0x1f0) = *(long *)(lVar8 + 0x1e8);
      }
      if ((*(long *)(lVar8 + 0x220) - *(long *)(lVar8 + 0x218) >> 1) * -0x5555555555555555 != 0) {
        *(long *)(lVar8 + 0x220) = *(long *)(lVar8 + 0x218);
      }
      if ((*(long *)(lVar8 + 0x1c0) - *(long *)(lVar8 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
        *(long *)(lVar8 + 0x1c0) = *(long *)(lVar8 + 0x1b8);
      }
      lVar4 = *(long *)(lVar8 + 0x208);
      lVar5 = *(long *)(lVar8 + 0x200);
      lVar6 = lVar5;
      if (lVar4 - lVar5 >> 5 != 0) {
        for (; lVar6 != lVar4; lVar6 = lVar6 + 0x20) {
          if (*(void **)(lVar6 + 8) != (void *)0x0) {
            ::operator_delete(*(void **)(lVar6 + 8));
          }
        }
        *(long *)(lVar8 + 0x208) = lVar5;
      }
      lVar8 = *(long *)(this + 0x648);
      uVar11 = uVar11 + 1;
    } while (uVar11 < (ulong)(*(long *)(this + 0x650) - lVar8 >> 3));
  }
  iVar7 = DAT_020b0e1c;
  fVar17 = (float)DAT_020b0e18;
  fVar1 = *(float *)(this + 0x1a8);
  *(uint *)(this + 0x5ec) = *(uint *)(this + 0x5ec) | 0x1000;
  fVar15 = (float)iVar7;
  bVar12 = DAT_020b5080 == '\0';
  *(undefined4 *)(this + 0x460) = 0;
  fVar2 = *(float *)(this + 0x1b8);
  *(undefined4 *)(this + 0x464) = 0x3f800000;
  fVar19 = fVar2 * 0.5;
  *(int *)(this + 0x468) = iVar7;
  *(int *)(this + 0x450) = (int)(*(float *)(this + 0x1a4) * fVar17);
  fVar3 = *(float *)(this + 0x1b4);
  *(int *)(this + 0x454) = (int)((0.75 - (fVar1 + fVar2)) * 1.3333334 * fVar15);
  fVar16 = fVar3 * 0.5;
  fVar18 = *(float *)(this + 0x1a4) + fVar16;
  *(int *)(this + 0x458) = (int)(fVar17 * fVar3);
  *(int *)(this + 0x45c) = (int)(fVar2 * 1.3333334 * fVar15);
  if ((bVar12) || ((DAT_020b5081 == '\0' && (0.5 < DAT_020c0098)))) {
    this[0x6f0] = (rglScrollable_widget)0x0;
    *(float *)(this + 0x7fc) = fVar16;
    *(undefined4 *)(this + 0x808) = 0;
    *(float *)(this + 0x800) = fVar19;
    *(undefined4 *)(this + 0x80c) = 0x43fa8000;
    *(float *)(this + 0x7f8) = fVar3 * -0.5;
    *(float *)(this + 0x804) = fVar2 * -0.5;
    rglCamera::compute_clip_planes((rglCamera *)(this + 0x6f0));
  }
  else {
    fVar15 = fVar15 / DAT_020b0de0;
    *(float *)(this + 0x800) = fVar19;
    this[0x6f0] = (rglScrollable_widget)0x0;
    *(undefined4 *)(this + 0x808) = 0;
    *(undefined4 *)(this + 0x80c) = 0x43fa8000;
    uVar14 = -(uint)(fVar17 / fVar15 < 1.0);
    fVar17 = (float)(uVar14 & 0x3f800000 | ~uVar14 & (uint)(fVar17 / fVar15));
    *(float *)(this + 0x804) = fVar2 * -0.5;
    *(float *)(this + 0x7f8) = fVar3 * -0.5 * fVar17;
    *(float *)(this + 0x7fc) = fVar16 * fVar17;
    rglCamera::compute_clip_planes((rglCamera *)(this + 0x6f0));
    if (DAT_020b5083 == '\0') {
      fVar18 = (fVar18 - 0.5) * fVar17 + 0.5;
    }
    else {
      fVar18 = *(float *)(this + 0x1b4) * 0.5 * fVar17 + *(float *)(this + 0x1a4);
      *(int *)(this + 0x450) =
           (int)(((float)DAT_020b0e18 - fVar15) * 0.5) + (int)(fVar15 * *(float *)(this + 0x1a4));
    }
  }
  *(undefined4 *)(this + 0x7b8) = 0x3f800000;
  *(float *)(this + 0x7e8) = fVar18;
  *(undefined4 *)(this + 0x7bc) = 0;
  *(undefined4 *)(this + 0x7c0) = 0;
  *(float *)(this + 0x7ec) = fVar1 + fVar19;
  *(undefined4 *)(this + 0x7c8) = 0;
  *(undefined4 *)(this + 0x7cc) = 0x3f800000;
  *(undefined4 *)(this + 2000) = 0;
  *(undefined4 *)(this + 0x7d8) = 0;
  *(undefined4 *)(this + 0x7dc) = 0;
  *(undefined4 *)(this + 0x7e0) = 0x3f800000;
  *(undefined4 *)(this + 0x7f0) = 0x43c80000;
  rglCamera::compute_clip_planes((rglCamera *)(this + 0x6f0));
  prVar9 = (rglCamera *)(this + 0x6f0);
  prVar10 = this + 0x488;
  for (lVar8 = 0x25; lVar8 != 0; lVar8 = lVar8 + -1) {
    *(undefined8 *)prVar10 = *(undefined8 *)prVar9;
    prVar9 = prVar9 + (ulong)bVar13 * -0x10 + 8;
    prVar10 = prVar10 + (ulong)bVar13 * -0x10 + 8;
  }
  *param_2 = *param_2 + 1.0;
  rglContainer_widget::render
            ((rglContainer_widget *)this,(rglRender_context *)(this + 0x3d0),param_2,param_3,param_4
            );
  return;
}

