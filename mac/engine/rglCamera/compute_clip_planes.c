// rglCamera::compute_clip_planes()  macOS 0x100907c2e

void FUN_100907c2e(char *param_1)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  ulong uVar12;
  float fVar14;
  
  param_1[4] = '\x06';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  if (*param_1 == '\0') {
    fVar14 = *(float *)(param_1 + 0x110);
    uVar2 = *(ulong *)(param_1 + 0xd8);
    fVar4 = (float)(uVar2 >> 0x20);
    fVar9 = *(float *)(param_1 + 0xd0);
    fVar7 = *(float *)(param_1 + 0xe0);
    fVar5 = (float)*(undefined8 *)(param_1 + 0xf8);
    fVar8 = (float)((ulong)*(undefined8 *)(param_1 + 0xf8) >> 0x20);
    fVar10 = *(float *)(param_1 + 0x100);
    *(ulong *)(param_1 + 8) = CONCAT44(fVar14 * fVar4 + fVar8,fVar14 * (float)uVar2 + fVar5);
    *(ulong *)(param_1 + 0x10) = (ulong)(uint)(fVar14 * fVar7 + fVar10);
    fVar14 = *(float *)(param_1 + 0x114);
    *(ulong *)(param_1 + 0x28) = CONCAT44(fVar14 * fVar4 + fVar8,fVar14 * (float)uVar2 + fVar5);
    *(ulong *)(param_1 + 0x30) = (ulong)(uint)(fVar14 * fVar7 + fVar10);
    fVar14 = *(float *)(param_1 + 0x10c);
    uVar3 = *(ulong *)(param_1 + 200);
    fVar4 = (float)(uVar3 >> 0x20);
    *(ulong *)(param_1 + 0x48) = CONCAT44(fVar14 * fVar4 + fVar8,fVar14 * (float)uVar3 + fVar5);
    *(ulong *)(param_1 + 0x50) = (ulong)(uint)(fVar14 * fVar9 + fVar10);
    fVar14 = *(float *)(param_1 + 0x108);
    *(ulong *)(param_1 + 0x68) = CONCAT44(fVar14 * fVar4 + fVar8,fVar14 * (float)uVar3 + fVar5);
    *(ulong *)(param_1 + 0x70) = (ulong)(uint)(fVar14 * fVar9 + fVar10);
    fVar4 = *(float *)(param_1 + 0x11c);
    uVar12 = *(ulong *)(param_1 + 0xe8);
    fVar6 = (float)(uVar12 >> 0x20);
    fVar14 = *(float *)(param_1 + 0xf0);
    *(ulong *)(param_1 + 0x88) = CONCAT44(fVar8 - fVar4 * fVar6,fVar5 - fVar4 * (float)uVar12);
    *(ulong *)(param_1 + 0x90) = (ulong)(uint)(fVar10 - fVar4 * fVar14);
    fVar4 = *(float *)(param_1 + 0x118);
    *(ulong *)(param_1 + 0xa8) = CONCAT44(fVar8 - fVar4 * fVar6,fVar5 - fVar4 * (float)uVar12);
    *(ulong *)(param_1 + 0xb0) = (ulong)(uint)(fVar10 - fVar4 * fVar14);
    *(ulong *)(param_1 + 0x18) = uVar2 ^ 0x8000000080000000;
    *(ulong *)(param_1 + 0x20) = CONCAT44(0x80000000,-fVar7);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0xd8);
    *(ulong *)(param_1 + 0x58) = uVar3 ^ 0x8000000080000000;
    *(ulong *)(param_1 + 0x60) = CONCAT44(0x80000000,-fVar9);
    *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 200);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0xf0);
  }
  else {
    pcVar1 = param_1 + 0xf8;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x100);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)pcVar1;
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x100);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)pcVar1;
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x100);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)pcVar1;
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x100);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)pcVar1;
    fVar9 = *(float *)(param_1 + 0x118);
    fVar8 = (float)*(undefined8 *)(param_1 + 0xd8) * fVar9;
    fVar10 = (float)((ulong)*(undefined8 *)(param_1 + 0xd8) >> 0x20) * fVar9;
    fVar14 = *(float *)(param_1 + 0xf0);
    fVar7 = *(float *)(param_1 + 0x110);
    uVar12 = *(ulong *)(param_1 + 0xe8);
    fVar11 = (float)uVar12;
    fVar13 = (float)(uVar12 >> 0x20);
    fVar6 = -fVar8 - fVar7 * fVar11;
    *(ulong *)(param_1 + 0x18) = CONCAT44(-fVar10 - fVar7 * fVar13,fVar6);
    *(ulong *)(param_1 + 0x20) =
         CONCAT44(0x80000000,-(*(float *)(param_1 + 0xe0) * fVar9) - fVar7 * fVar14);
    fVar7 = *(float *)(param_1 + 0x114);
    fVar8 = fVar7 * fVar11 + fVar8;
    *(ulong *)(param_1 + 0x38) = CONCAT44(fVar7 * fVar13 + fVar10,fVar8);
    *(ulong *)(param_1 + 0x40) = (ulong)(uint)(fVar7 * fVar14 + *(float *)(param_1 + 0xe0) * fVar9);
    fVar10 = (float)*(undefined8 *)(param_1 + 200) * fVar9;
    fVar4 = (float)((ulong)*(undefined8 *)(param_1 + 200) >> 0x20) * fVar9;
    fVar7 = *(float *)(param_1 + 0x10c);
    fVar5 = -fVar10 - fVar7 * fVar11;
    *(ulong *)(param_1 + 0x58) = CONCAT44(-fVar4 - fVar7 * fVar13,fVar5);
    *(ulong *)(param_1 + 0x60) =
         CONCAT44(0x80000000,-(fVar9 * *(float *)(param_1 + 0xd0)) - fVar7 * fVar14);
    fVar7 = *(float *)(param_1 + 0x108);
    fVar10 = fVar7 * fVar11 + fVar10;
    *(ulong *)(param_1 + 0x78) = CONCAT44(fVar7 * fVar13 + fVar4,fVar10);
    *(ulong *)(param_1 + 0x80) = (ulong)(uint)(fVar7 * fVar14 + fVar9 * *(float *)(param_1 + 0xd0));
    fVar4 = (float)*(undefined8 *)(param_1 + 0x1c);
    fVar7 = (float)((ulong)*(undefined8 *)(param_1 + 0x1c) >> 0x20);
    fVar9 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar4 * fVar4);
    if (fVar9 <= 1e-10) {
      param_1[0x18] = '\0';
      param_1[0x19] = '\0';
      param_1[0x1a] = '\0';
      param_1[0x1b] = '\0';
      param_1[0x1c] = '\0';
      param_1[0x1d] = '\0';
      param_1[0x1e] = -0x80;
      param_1[0x1f] = '?';
      fVar7 = 0.0;
    }
    else {
      fVar9 = 1.0 / fVar9;
      *(float *)(param_1 + 0x18) = fVar6 * fVar9;
      *(float *)(param_1 + 0x1c) = fVar4 * fVar9;
      fVar7 = fVar7 * fVar9;
    }
    *(float *)(param_1 + 0x20) = fVar7;
    fVar4 = (float)*(undefined8 *)(param_1 + 0x3c);
    fVar7 = (float)((ulong)*(undefined8 *)(param_1 + 0x3c) >> 0x20);
    fVar9 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar4 * fVar4);
    if (fVar9 <= 1e-10) {
      param_1[0x38] = '\0';
      param_1[0x39] = '\0';
      param_1[0x3a] = '\0';
      param_1[0x3b] = '\0';
      param_1[0x3c] = '\0';
      param_1[0x3d] = '\0';
      param_1[0x3e] = -0x80;
      param_1[0x3f] = '?';
      fVar7 = 0.0;
    }
    else {
      fVar9 = 1.0 / fVar9;
      *(float *)(param_1 + 0x38) = fVar8 * fVar9;
      *(float *)(param_1 + 0x3c) = fVar4 * fVar9;
      fVar7 = fVar7 * fVar9;
    }
    *(float *)(param_1 + 0x40) = fVar7;
    fVar4 = (float)*(undefined8 *)(param_1 + 0x5c);
    fVar7 = (float)((ulong)*(undefined8 *)(param_1 + 0x5c) >> 0x20);
    fVar9 = SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar4 * fVar4);
    if (fVar9 <= 1e-10) {
      param_1[0x58] = '\0';
      param_1[0x59] = '\0';
      param_1[0x5a] = '\0';
      param_1[0x5b] = '\0';
      param_1[0x5c] = '\0';
      param_1[0x5d] = '\0';
      param_1[0x5e] = -0x80;
      param_1[0x5f] = '?';
      fVar7 = 0.0;
    }
    else {
      fVar9 = 1.0 / fVar9;
      *(float *)(param_1 + 0x58) = fVar5 * fVar9;
      *(float *)(param_1 + 0x5c) = fVar4 * fVar9;
      fVar7 = fVar7 * fVar9;
    }
    *(float *)(param_1 + 0x60) = fVar7;
    fVar4 = (float)*(undefined8 *)(param_1 + 0x7c);
    fVar7 = (float)((ulong)*(undefined8 *)(param_1 + 0x7c) >> 0x20);
    fVar9 = SQRT(fVar7 * fVar7 + fVar10 * fVar10 + fVar4 * fVar4);
    if (fVar9 <= 1e-10) {
      param_1[0x78] = '\0';
      param_1[0x79] = '\0';
      param_1[0x7a] = '\0';
      param_1[0x7b] = '\0';
      param_1[0x7c] = '\0';
      param_1[0x7d] = '\0';
      param_1[0x7e] = -0x80;
      param_1[0x7f] = '?';
      fVar7 = 0.0;
    }
    else {
      fVar9 = 1.0 / fVar9;
      *(float *)(param_1 + 0x78) = fVar10 * fVar9;
      *(float *)(param_1 + 0x7c) = fVar4 * fVar9;
      fVar7 = fVar7 * fVar9;
    }
    *(float *)(param_1 + 0x80) = fVar7;
    fVar9 = *(float *)(param_1 + 0x11c);
    fVar10 = (float)*(undefined8 *)(param_1 + 0xf8);
    fVar4 = (float)((ulong)*(undefined8 *)(param_1 + 0xf8) >> 0x20);
    fVar7 = *(float *)(param_1 + 0x118);
    *(ulong *)(param_1 + 0x88) = CONCAT44(fVar4 - fVar9 * fVar13,fVar10 - fVar9 * fVar11);
    *(ulong *)(param_1 + 0x90) = (ulong)(uint)(*(float *)(param_1 + 0x100) - fVar9 * fVar14);
    *(ulong *)(param_1 + 0xa8) = CONCAT44(fVar4 - fVar7 * fVar13,fVar10 - fVar7 * fVar11);
    *(ulong *)(param_1 + 0xb0) = (ulong)(uint)(*(float *)(param_1 + 0x100) - fVar7 * fVar14);
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0xe8);
  }
  *(ulong *)(param_1 + 0xb8) = uVar12 ^ 0x8000000080000000;
  *(ulong *)(param_1 + 0xc0) = CONCAT44(0x80000000,-fVar14);
  return;
}

