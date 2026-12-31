// rglCamera::compute_clip_planes()  Linux 0xddcee0

/* rglCamera::compute_clip_planes() */

undefined4 __thiscall rglCamera::compute_clip_planes(rglCamera *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (*this == (rglCamera)0x0) {
    fVar12 = *(float *)(this + 0xd8);
    *(undefined4 *)(this + 4) = 6;
    fVar13 = *(float *)(this + 0x110);
    fVar10 = *(float *)(this + 0xf8);
    fVar1 = *(float *)(this + 0xdc);
    fVar2 = *(float *)(this + 0xe0);
    fVar11 = *(float *)(this + 0xfc);
    fVar14 = *(float *)(this + 0x100);
    fVar15 = *(float *)(this + 200);
    fVar3 = *(float *)(this + 0xcc);
    fVar4 = *(float *)(this + 0xe8);
    *(float *)(this + 8) = fVar12 * fVar13 + fVar10;
    fVar5 = *(float *)(this + 0xec);
    *(float *)(this + 0x10) = fVar13 * fVar2 + fVar14;
    *(float *)(this + 0xc) = fVar13 * fVar1 + fVar11;
    fVar13 = *(float *)(this + 0x114);
    *(float *)(this + 0x28) = fVar12 * fVar13 + fVar10;
    *(float *)(this + 0x30) = fVar13 * fVar2 + fVar14;
    fVar6 = *(float *)(this + 0x10c);
    *(float *)(this + 0x2c) = fVar13 * fVar1 + fVar11;
    fVar13 = *(float *)(this + 0xd0);
    *(float *)(this + 0x48) = fVar15 * fVar6 + fVar10;
    *(float *)(this + 0x50) = fVar6 * fVar13 + fVar14;
    *(float *)(this + 0x4c) = fVar6 * fVar3 + fVar11;
    fVar6 = *(float *)(this + 0x108);
    *(float *)(this + 0x68) = fVar15 * fVar6 + fVar10;
    *(float *)(this + 0x70) = fVar6 * fVar13 + fVar14;
    fVar7 = *(float *)(this + 0x11c);
    *(float *)(this + 0x6c) = fVar6 * fVar3 + fVar11;
    fVar6 = *(float *)(this + 0xf0);
    *(float *)(this + 0x88) = fVar10 - fVar4 * fVar7;
    *(float *)(this + 0x8c) = fVar11 - fVar7 * fVar5;
    *(float *)(this + 0x90) = fVar14 - fVar7 * fVar6;
    fVar7 = *(float *)(this + 0x118);
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0xd8);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(this + 0xe0);
    *(undefined8 *)(this + 0x78) = *(undefined8 *)(this + 200);
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(this + 0xd0);
    *(float *)(this + 0xa8) = fVar10 - fVar4 * fVar7;
    *(undefined8 *)(this + 0x98) = *(undefined8 *)(this + 0xe8);
    *(undefined8 *)(this + 0xa0) = *(undefined8 *)(this + 0xf0);
    *(float *)(this + 0xb0) = fVar14 - fVar7 * fVar6;
    *(float *)(this + 0xac) = fVar11 - fVar7 * fVar5;
    *(float *)(this + 0x18) = -fVar12;
    *(float *)(this + 0x1c) = -fVar1;
    *(float *)(this + 0x20) = -fVar2;
    *(float *)(this + 0x58) = -fVar15;
    *(float *)(this + 0x5c) = -fVar3;
    *(float *)(this + 0x60) = -fVar13;
    *(float *)(this + 0xb8) = -fVar4;
    *(float *)(this + 0xbc) = -fVar5;
    *(float *)(this + 0xc0) = -fVar6;
    return (int)*(undefined8 *)(this + 0xe8);
  }
  uVar8 = *(undefined8 *)(this + 0xf8);
  uVar9 = *(undefined8 *)(this + 0x100);
  *(undefined4 *)(this + 4) = 6;
  fVar12 = *(float *)(this + 0xf0);
  *(undefined8 *)(this + 8) = uVar8;
  *(undefined8 *)(this + 0x10) = uVar9;
  *(undefined8 *)(this + 0x28) = uVar8;
  fVar13 = *(float *)(this + 0x118);
  *(undefined8 *)(this + 0x30) = uVar9;
  fVar10 = *(float *)(this + 0x110);
  fVar1 = *(float *)(this + 0xec);
  *(undefined8 *)(this + 0x48) = uVar8;
  fVar14 = -*(float *)(this + 0xe0) * fVar13 - fVar12 * fVar10;
  *(undefined8 *)(this + 0x50) = uVar9;
  fVar2 = *(float *)(this + 0xe8);
  fVar11 = *(float *)(this + 0x114);
  *(float *)(this + 0x20) = fVar14;
  *(undefined8 *)(this + 0x68) = uVar8;
  *(undefined8 *)(this + 0x70) = uVar9;
  fVar15 = -*(float *)(this + 0xdc) * fVar13 - fVar1 * fVar10;
  *(float *)(this + 0x1c) = fVar15;
  fVar10 = -*(float *)(this + 0xd8) * fVar13 - fVar10 * fVar2;
  *(float *)(this + 0x18) = fVar10;
  *(float *)(this + 0x38) = *(float *)(this + 0xd8) * fVar13 + fVar2 * fVar11;
  fVar14 = fVar14 * fVar14 + fVar15 * fVar15 + fVar10 * fVar10;
  *(float *)(this + 0x3c) = *(float *)(this + 0xdc) * fVar13 + fVar1 * fVar11;
  fVar10 = *(float *)(this + 0x10c);
  *(float *)(this + 0x40) = fVar11 * fVar12 + *(float *)(this + 0xe0) * fVar13;
  fVar11 = SQRT(fVar14);
  *(float *)(this + 0x58) = -*(float *)(this + 200) * fVar13 - fVar2 * fVar10;
  *(float *)(this + 0x5c) = -*(float *)(this + 0xcc) * fVar13 - fVar1 * fVar10;
  *(float *)(this + 0x60) = -*(float *)(this + 0xd0) * fVar13 - fVar10 * fVar12;
  fVar10 = *(float *)(this + 0x108);
  *(float *)(this + 0x78) = fVar2 * fVar10 + *(float *)(this + 200) * fVar13;
  *(float *)(this + 0x7c) = fVar1 * fVar10 + *(float *)(this + 0xcc) * fVar13;
  *(float *)(this + 0x80) = fVar13 * *(float *)(this + 0xd0) + fVar10 * fVar12;
  if (NAN(fVar11)) {
    fVar11 = sqrtf(fVar14);
  }
  if (1e-10 < fVar11) {
    fVar11 = 1.0 / fVar11;
    *(float *)(this + 0x18) = fVar11 * *(float *)(this + 0x18);
    *(float *)(this + 0x1c) = *(float *)(this + 0x1c) * fVar11;
    *(float *)(this + 0x20) = fVar11 * *(float *)(this + 0x20);
  }
  else {
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0x3f800000;
    *(undefined4 *)(this + 0x20) = 0;
  }
  rglVec3::normalize((rglVec3 *)(this + 0x38));
  fVar13 = *(float *)(this + 0x60) * *(float *)(this + 0x60) +
           *(float *)(this + 0x5c) * *(float *)(this + 0x5c) +
           *(float *)(this + 0x58) * *(float *)(this + 0x58);
  fVar12 = SQRT(fVar13);
  if (NAN(fVar12)) {
    fVar12 = sqrtf(fVar13);
  }
  if (1e-10 < fVar12) {
    fVar12 = 1.0 / fVar12;
    *(float *)(this + 0x58) = fVar12 * *(float *)(this + 0x58);
    *(float *)(this + 0x5c) = *(float *)(this + 0x5c) * fVar12;
    *(float *)(this + 0x60) = fVar12 * *(float *)(this + 0x60);
  }
  else {
    *(undefined4 *)(this + 0x58) = 0;
    *(undefined4 *)(this + 0x5c) = 0x3f800000;
    *(undefined4 *)(this + 0x60) = 0;
  }
  rglVec3::normalize((rglVec3 *)(this + 0x78));
  fVar12 = *(float *)(this + 0xe8);
  fVar13 = *(float *)(this + 0x11c);
  *(undefined8 *)(this + 0x98) = *(undefined8 *)(this + 0xe8);
  fVar10 = *(float *)(this + 0xec);
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)(this + 0xf0);
  fVar1 = *(float *)(this + 0xf0);
  *(float *)(this + 0x88) = *(float *)(this + 0xf8) - fVar12 * fVar13;
  *(float *)(this + 0x8c) = *(float *)(this + 0xfc) - fVar13 * fVar10;
  fVar2 = *(float *)(this + 0x118);
  *(float *)(this + 0x90) = *(float *)(this + 0x100) - fVar13 * fVar1;
  *(float *)(this + 0xa8) = *(float *)(this + 0xf8) - fVar12 * fVar2;
  *(float *)(this + 0xb8) = -fVar12;
  *(float *)(this + 0xbc) = -fVar10;
  *(float *)(this + 0xc0) = -fVar1;
  *(float *)(this + 0xb0) = *(float *)(this + 0x100) - fVar2 * fVar1;
  *(float *)(this + 0xac) = *(float *)(this + 0xfc) - fVar2 * fVar10;
  return (int)*(undefined8 *)(this + 0xe8);
}

