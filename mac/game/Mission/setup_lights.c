// Mission::setup_lights(rglScene*, rglLight**, rglLight**, int, int, float)  macOS 0x100a2d288

void FUN_100a2d288(float param_1,long param_2,long *param_3,long *param_4,uint param_5,int param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  float fVar9;
  undefined8 uVar10;
  float extraout_XMM0_Dd;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar17;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  lVar3 = DAT_1037df800;
  lVar8 = (long)param_6 * 0x170;
  uVar1 = *(uint *)(DAT_1037df800 + 0x164 + lVar8);
  puVar5 = (undefined4 *)FUN_100935e04();
  *param_3 = (long)puVar5;
  *puVar5 = 2;
  iVar7 = (int)((float)((&DAT_101843d90)[*(int *)(DAT_1018450c0 + 0x14488)] -
                       *(long *)(DAT_1018450c0 + 0x14490)) / 100000.0);
  uVar10 = ___sincosf_stret(*(float *)(lVar3 + 0xa0 + lVar8) * 0.017453292);
  fVar9 = (float)((ulong)uVar10 >> 0x20);
  fVar11 = fVar9 * 0.0 - (float)uVar10;
  fVar14 = -fVar9 - (float)uVar10 * 0.0;
  uVar10 = ___sincosf_stret((float)(int)(iVar7 + -0xc +
                                        (((uint)(iVar7 / 6 + (iVar7 >> 0x1f)) >> 2) -
                                        (iVar7 >> 0x1f)) * -0x18) * -0.017453292 * 15.0);
  fVar17 = (float)((ulong)uVar10 >> 0x20);
  fVar12 = (float)uVar10 * 0.0 + fVar17 * fVar14;
  fVar13 = fVar17 * 0.0 + fVar17 * -extraout_XMM0_Dd;
  fVar14 = fVar17 * 0.0 - (float)uVar10 * fVar14;
  *(ulong *)(puVar5 + 0x11) = CONCAT44(fVar12,fVar14);
  puVar5[0x13] = fVar11;
  puVar5[0x14] = fVar9;
  lVar2 = *param_3;
  *(ulong *)(lVar2 + 0x24) = CONCAT44(fVar12 * -10000.0,fVar14 * -10000.0);
  *(ulong *)(lVar2 + 0x2c) = CONCAT44(fVar9,fVar11 * -10000.0);
  lVar2 = *param_3;
  *(undefined4 *)(lVar2 + 0x54) = 0x469c4000;
  *(undefined4 *)(lVar2 + 0x6c) = 0;
  puVar5 = (undefined4 *)FUN_100935e04(param_2);
  *param_4 = (long)puVar5;
  *puVar5 = 2;
  fVar9 = SQRT(fVar12 * fVar12 + fVar14 * fVar14);
  if (fVar9 <= 0.0) {
    uVar10 = 0x3f800000;
  }
  else {
    auVar15._4_4_ = fVar14;
    auVar15._0_4_ = fVar12;
    auVar15._8_4_ = fVar13;
    auVar15._12_4_ = fVar17 * 0.0 + fVar17 * -extraout_XMM0_Dd;
    auVar16._4_4_ = fVar9;
    auVar16._0_4_ = fVar9;
    auVar16._8_4_ = fVar13;
    auVar16._12_4_ = fVar13;
    auVar16 = divps(auVar15,auVar16);
    uVar10 = auVar16._0_8_;
  }
  fVar17 = (float)((ulong)uVar10 >> 0x20);
  fVar9 = (float)uVar10 * 0.35078323 - fVar17 * 0.9364567;
  fVar17 = fVar17 * -0.35078323 - (float)uVar10 * 0.9364567;
  fVar11 = SQRT(fVar17 * fVar17 + fVar9 * fVar9 + 0.80999994);
  if (fVar11 <= 1e-10) {
    fVar9 = 0.0;
    fVar17 = 1.0;
    fVar11 = 0.0;
  }
  else {
    fVar11 = 1.0 / fVar11;
    fVar9 = fVar9 * fVar11;
    fVar17 = fVar17 * fVar11;
    fVar11 = fVar11 * -0.9;
  }
  puVar5[0x11] = fVar9;
  puVar5[0x12] = fVar17;
  puVar5[0x13] = fVar11;
  lVar2 = *param_4;
  uVar10 = *(undefined8 *)(lVar3 + 0x150 + lVar8);
  *(undefined8 *)(lVar2 + 0xc) = *(undefined8 *)(lVar3 + 0x158 + lVar8);
  *(undefined8 *)(lVar2 + 4) = uVar10;
  lVar2 = *param_4;
  *(float *)(lVar2 + 4) = *(float *)(lVar2 + 4) * 0.5;
  *(float *)(lVar2 + 8) = *(float *)(lVar2 + 8) * 0.5;
  *(float *)(lVar2 + 0xc) = *(float *)(lVar2 + 0xc) * 0.5;
  lVar2 = *param_4;
  *(undefined8 *)(lVar2 + 0x1c) = *(undefined8 *)(lVar2 + 0xc);
  *(undefined8 *)(lVar2 + 0x14) = *(undefined8 *)(lVar2 + 4);
  lVar2 = *param_4;
  *(ulong *)(lVar2 + 0x24) = CONCAT44(fVar17 * -10000.0,fVar9 * -10000.0);
  *(ulong *)(lVar2 + 0x2c) = (ulong)(uint)(fVar11 * -10000.0);
  lVar2 = *param_4;
  *(undefined4 *)(lVar2 + 0x54) = 0x469c4000;
  *(undefined4 *)(lVar2 + 0x6c) = 1;
  if ((param_5 & 1) == 0) {
    param_1 = param_1 * 60.0;
    fVar9 = 1.0;
    if (param_1 <= 1.0) {
      fVar9 = param_1;
    }
    fVar9 = (float)(~-(uint)(param_1 < 0.0) & (uint)fVar9);
    fVar17 = (float)_powf(1.0 - fVar9,0x3fc00000);
    fVar11 = fVar17 * *(float *)(lVar3 + 0x140 + lVar8);
    uVar10 = *(undefined8 *)(lVar3 + 0x144 + lVar8);
    fVar14 = (float)uVar10 * fVar17;
    fVar17 = (float)((ulong)uVar10 >> 0x20) * fVar17;
    if (((*(byte *)(lVar3 + 0x9b + lVar8) & 0x10) != 0) ||
       (fVar17 * fVar17 + fVar11 * fVar11 + fVar14 * fVar14 < 0.010000001)) {
      *(uint *)(*param_3 + 0x6c) = *(uint *)(*param_3 + 0x6c) | 2;
    }
    cVar4 = DAT_102822d78;
    if (DAT_102822d78 == '\0') {
      fVar11 = SQRT(fVar11);
      fVar14 = SQRT(fVar14);
      fVar12 = SQRT(fVar17);
    }
    else {
      fVar12 = fVar17;
    }
    lVar2 = *param_3;
    *(ulong *)(lVar2 + 4) = CONCAT44(fVar14,fVar11);
    *(ulong *)(lVar2 + 0xc) = CONCAT44(fVar17,fVar12);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x1c) = *(undefined8 *)(lVar2 + 0xc);
    *(undefined8 *)(lVar2 + 0x14) = *(undefined8 *)(lVar2 + 4);
    fVar11 = ((float)(uVar1 >> 0x10 & 0xff) / 255.0) * fVar9 * 0.2 +
             *(float *)(lVar3 + 0x150 + lVar8);
    fVar17 = ((float)(uVar1 >> 8 & 0xff) / 255.0) * fVar9 * 0.2 + *(float *)(lVar3 + 0x154 + lVar8);
    fVar9 = ((float)(uVar1 & 0xff) / 255.0) * fVar9 * 0.2 + *(float *)(lVar3 + 0x158 + lVar8);
    if (cVar4 == '\0') {
      fVar11 = SQRT(fVar11);
      fVar17 = SQRT(fVar17);
      fVar9 = SQRT(fVar9);
    }
    *(ulong *)(param_2 + 0xa0) = CONCAT44(fVar17,fVar11);
    *(float *)(param_2 + 0xa8) = fVar9;
    *(undefined4 *)(param_2 + 0xac) = 0x3f800000;
    *(ulong *)(param_2 + 0xb0) = CONCAT44(fVar17,fVar11);
    *(undefined8 *)(param_2 + 0xb8) = *(undefined8 *)(param_2 + 0xa8);
  }
  else {
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 4) = 0;
    *(undefined4 *)(lVar2 + 0xc) = 0;
    lVar2 = *param_4;
    *(undefined8 *)(lVar2 + 4) = 0x3d4ccccd3d75c28f;
    *(undefined4 *)(lVar2 + 0xc) = 0x3d23d70a;
    cVar4 = DAT_102822d78;
    uVar6 = 0x3e19999a;
    if (DAT_102822d78 != '\0') {
      uVar6 = 0x3cf5c28f;
    }
    *(undefined4 *)(param_2 + 0xa0) = uVar6;
    *(undefined4 *)(param_2 + 0xa4) = uVar6;
    *(undefined4 *)(param_2 + 0xa8) = uVar6;
    *(undefined8 *)(param_2 + 0xac) = 0x3ca3d70a3f800000;
    *(undefined8 *)(param_2 + 0xb4) = 0x3ca3d70a3ca3d70a;
    *(undefined4 *)(param_2 + 0xbc) = 0x3f800000;
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x1c) = *(undefined8 *)(lVar2 + 0xc);
    *(undefined8 *)(lVar2 + 0x14) = *(undefined8 *)(lVar2 + 4);
  }
  lVar2 = DAT_1018450c0;
  fVar9 = *(float *)(DAT_1018450c0 + 0x1c0);
  fVar17 = *(float *)(DAT_1018450c0 + 0x1d0);
  if (0.0 <= *(float *)(DAT_1018450c0 + 0x1b0)) {
    lVar3 = *param_3;
    uVar10 = *(undefined8 *)(DAT_1018450c0 + 0x1b0);
    *(undefined8 *)(lVar3 + 0xc) = *(undefined8 *)(DAT_1018450c0 + 0x1b8);
    *(undefined8 *)(lVar3 + 4) = uVar10;
    if (cVar4 == '\0') {
      *(float *)(*param_3 + 4) = SQRT(*(float *)(*param_3 + 4));
      *(float *)(*param_3 + 8) = SQRT(*(float *)(*param_3 + 8));
      *(float *)(*param_3 + 0xc) = SQRT(*(float *)(*param_3 + 0xc));
    }
    lVar3 = *param_3;
    *(undefined8 *)(lVar3 + 0x1c) = *(undefined8 *)(lVar3 + 0xc);
    *(undefined8 *)(lVar3 + 0x14) = *(undefined8 *)(lVar3 + 4);
  }
  if (0.0 <= fVar9) {
    *(undefined4 *)(param_2 + 0xa8) = *(undefined4 *)(lVar2 + 0x1c8);
    *(undefined8 *)(param_2 + 0xa0) = *(undefined8 *)(lVar2 + 0x1c0);
    *(undefined4 *)(param_2 + 0xac) = 0x3f800000;
    *(undefined4 *)(param_2 + 0xbc) = 0x3f800000;
  }
  if (0.0 <= fVar17) {
    *(undefined4 *)(param_2 + 0xac) = 0x3f800000;
    *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(lVar2 + 0x1d8);
    *(undefined8 *)(param_2 + 0xb0) = *(undefined8 *)(lVar2 + 0x1d0);
    *(undefined4 *)(param_2 + 0xbc) = 0x3f800000;
  }
  return;
}

