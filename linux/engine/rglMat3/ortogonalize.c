// rglMat3::ortogonalize()  Linux 0xed4280

/* rglMat3::ortogonalize() */

void __thiscall rglMat3::ortogonalize(rglMat3 *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(this + 0x18) * *(float *)(this + 0x18) +
          *(float *)(this + 0x14) * *(float *)(this + 0x14) +
          *(float *)(this + 0x10) * *(float *)(this + 0x10);
  fVar1 = SQRT(fVar3);
  if (NAN(fVar1)) {
    fVar1 = sqrtf(fVar3);
  }
  if (fVar1 <= 0.0) {
    *(undefined4 *)(this + 0x10) = 0;
    fVar3 = 0.0;
    *(undefined4 *)(this + 0x14) = 0x3f800000;
    fVar1 = 0.0;
    *(undefined4 *)(this + 0x18) = 0;
    fVar4 = 1.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    fVar3 = *(float *)(this + 0x10) * fVar1;
    fVar4 = *(float *)(this + 0x14) * fVar1;
    fVar1 = fVar1 * *(float *)(this + 0x18);
    *(float *)(this + 0x10) = fVar3;
    *(float *)(this + 0x14) = fVar4;
    *(float *)(this + 0x18) = fVar1;
  }
  fVar2 = *(float *)(this + 0x28) * fVar4 - *(float *)(this + 0x24) * fVar1;
  *(float *)this = fVar2;
  fVar1 = fVar1 * *(float *)(this + 0x20) - *(float *)(this + 0x28) * fVar3;
  fVar3 = *(float *)(this + 0x24) * fVar3 - fVar4 * *(float *)(this + 0x20);
  *(float *)(this + 4) = fVar1;
  *(float *)(this + 8) = fVar3;
  fVar3 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  fVar1 = SQRT(fVar3);
  if (NAN(fVar1)) {
    fVar1 = sqrtf(fVar3);
  }
  fVar4 = 0.0;
  fVar3 = 1.0;
  if (fVar1 <= 0.0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0x3f800000;
    *(undefined4 *)(this + 8) = 0;
    fVar1 = fVar4;
  }
  else {
    fVar1 = 1.0 / fVar1;
    fVar2 = *(float *)this;
    fVar3 = *(float *)(this + 4) * fVar1;
    fVar4 = fVar1 * *(float *)(this + 8);
    *(float *)this = fVar2 * fVar1;
    *(float *)(this + 4) = fVar3;
    *(float *)(this + 8) = fVar4;
    fVar1 = fVar2 * fVar1;
  }
  *(float *)(this + 0x20) = *(float *)(this + 0x18) * fVar3 - *(float *)(this + 0x14) * fVar4;
  *(float *)(this + 0x24) = fVar4 * *(float *)(this + 0x10) - *(float *)(this + 0x18) * fVar1;
  *(float *)(this + 0x28) = fVar1 * *(float *)(this + 0x14) - fVar3 * *(float *)(this + 0x10);
  return;
}

