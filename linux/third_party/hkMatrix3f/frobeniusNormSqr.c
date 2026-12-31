// hkMatrix3f::frobeniusNormSqr() const  Linux 0x11106b0

/* hkMatrix3f::frobeniusNormSqr() const */

undefined8 __thiscall hkMatrix3f::frobeniusNormSqr(hkMatrix3f *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *(float *)(this + 0x20) * *(float *)(this + 0x20);
  fVar4 = *(float *)(this + 0x24) * *(float *)(this + 0x24);
  fVar7 = *(float *)(this + 0x28) * *(float *)(this + 0x28);
  fVar2 = *(float *)(this + 0x10) * *(float *)(this + 0x10);
  fVar5 = *(float *)(this + 0x14) * *(float *)(this + 0x14);
  fVar8 = *(float *)(this + 0x18) * *(float *)(this + 0x18);
  fVar3 = *(float *)this * *(float *)this;
  fVar6 = *(float *)(this + 4) * *(float *)(this + 4);
  fVar9 = *(float *)(this + 8) * *(float *)(this + 8);
  return CONCAT44(fVar9 + fVar6 + fVar3 + fVar8 + fVar5 + fVar2 + fVar7 + fVar4 + fVar1,
                  fVar9 + fVar6 + fVar3 + fVar8 + fVar5 + fVar2 + fVar7 + fVar4 + fVar1);
}

