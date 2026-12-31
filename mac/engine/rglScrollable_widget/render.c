// rglScrollable_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  macOS 0x1009369cc

void FUN_1009369cc(long param_1,undefined8 param_2,float *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  FUN_100908626(param_1 + 0x3d0);
  iVar4 = DAT_10383ad9c;
  fVar5 = (float)DAT_10383ad98;
  fVar1 = *(float *)(param_1 + 0x1a8);
  fVar2 = *(float *)(param_1 + 0x1b8);
  fVar3 = *(float *)(param_1 + 0x1b4);
  fVar7 = (float)DAT_10383ad9c;
  fVar8 = (float)DAT_10383ad98;
  fVar9 = (float)DAT_10383ad9c;
  *(int *)(param_1 + 0x450) = (int)((float)DAT_10383ad98 * *(float *)(param_1 + 0x1a4));
  *(int *)(param_1 + 0x454) = (int)(fVar7 * (0.75 - (fVar1 + fVar2)) * 1.3333334);
  *(int *)(param_1 + 0x458) = (int)(fVar8 * fVar3);
  *(int *)(param_1 + 0x45c) = (int)(fVar9 * fVar2 * 1.3333334);
  *(undefined8 *)(param_1 + 0x460) = 0x3f80000000000000;
  *(int *)(param_1 + 0x468) = iVar4;
  *(byte *)(param_1 + 0x5ed) = *(byte *)(param_1 + 0x5ed) | 0x10;
  fVar8 = fVar3 * 0.5;
  fVar7 = *(float *)(param_1 + 0x1a4) + fVar8;
  fVar9 = fVar2 * 0.5;
  if ((DAT_10383f000 == '\0') || ((DAT_10383f001 == '\0' && (0.5 < DAT_10384a018)))) {
    *(undefined1 *)(param_1 + 0x6f0) = 0;
    *(undefined8 *)(param_1 + 0x808) = 0x43fa800000000000;
    *(float *)(param_1 + 0x7f8) = fVar3 * -0.5;
    *(float *)(param_1 + 0x7fc) = fVar8;
    *(float *)(param_1 + 0x804) = fVar2 * -0.5;
    *(float *)(param_1 + 0x800) = fVar9;
    FUN_100907c2e(param_1 + 0x6f0);
  }
  else {
    fVar10 = (float)iVar4 / DAT_10383ad60;
    fVar6 = 1.0;
    if (1.0 <= fVar5 / fVar10) {
      fVar6 = fVar5 / fVar10;
    }
    *(undefined1 *)(param_1 + 0x6f0) = 0;
    *(undefined8 *)(param_1 + 0x808) = 0x43fa800000000000;
    *(float *)(param_1 + 0x7f8) = fVar3 * -0.5 * fVar6;
    *(float *)(param_1 + 0x7fc) = fVar8 * fVar6;
    *(float *)(param_1 + 0x804) = fVar2 * -0.5;
    *(float *)(param_1 + 0x800) = fVar9;
    FUN_100907c2e(param_1 + 0x6f0);
    if (DAT_10383f003 == '\0') {
      fVar7 = (fVar7 + -0.5) * fVar6;
      fVar6 = 0.5;
    }
    else {
      fVar7 = *(float *)(param_1 + 0x1a4);
      *(int *)(param_1 + 0x450) =
           (int)(fVar10 * fVar7) + (int)(((float)DAT_10383ad98 - fVar10) * 0.5);
      fVar6 = *(float *)(param_1 + 0x1b4) * 0.5 * fVar6;
    }
    fVar7 = fVar7 + fVar6;
  }
  *(undefined8 *)(param_1 + 0x7b8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7c0) = 0;
  *(undefined8 *)(param_1 + 0x7c8) = 0x3f80000000000000;
  *(undefined4 *)(param_1 + 2000) = 0;
  *(undefined8 *)(param_1 + 0x7d8) = 0;
  *(undefined4 *)(param_1 + 0x7e0) = 0x3f800000;
  *(float *)(param_1 + 0x7e8) = fVar7;
  *(float *)(param_1 + 0x7ec) = fVar1 + fVar9;
  *(undefined4 *)(param_1 + 0x7f0) = 0x43c80000;
  FUN_100907c2e((void *)(param_1 + 0x6f0));
  _memcpy((void *)(param_1 + 0x488),(void *)(param_1 + 0x6f0),0x128);
  *param_3 = *param_3 + 1.0;
  FUN_1009374ba(param_1,param_1 + 0x3d0,param_3,param_4,param_5);
  return;
}

