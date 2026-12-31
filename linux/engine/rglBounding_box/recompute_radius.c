// rglBounding_box::recompute_radius()  Linux 0xed6400

/* rglBounding_box::recompute_radius() */

void __thiscall rglBounding_box::recompute_radius(rglBounding_box *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(this + 0x10);
  if (fVar1 < *(float *)this) {
    return;
  }
  fVar2 = (*(float *)this + fVar1) * 0.5;
  fVar3 = (*(float *)(this + 4) + *(float *)(this + 0x14)) * 0.5;
  fVar1 = fVar1 - fVar2;
  *(float *)(this + 0x20) = fVar2;
  fVar4 = (*(float *)(this + 8) + *(float *)(this + 0x18)) * 0.5;
  fVar2 = *(float *)(this + 0x14) - fVar3;
  *(float *)(this + 0x24) = fVar3;
  fVar3 = *(float *)(this + 0x18) - fVar4;
  *(float *)(this + 0x28) = fVar4;
  fVar2 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  fVar1 = SQRT(fVar2);
  if (NAN(fVar1)) {
    fVar1 = sqrtf(fVar2);
  }
  *(float *)(this + 0x30) = fVar1;
  return;
}

