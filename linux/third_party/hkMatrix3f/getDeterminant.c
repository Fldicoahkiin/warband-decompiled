// hkMatrix3f::getDeterminant() const  Linux 0x1110650

/* hkMatrix3f::getDeterminant() const */

undefined8 __thiscall hkMatrix3f::getDeterminant(hkMatrix3f *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (*(float *)(this + 0x28) * *(float *)(this + 0x14) -
          *(float *)(this + 0x24) * *(float *)(this + 0x18)) * *(float *)this;
  fVar2 = (*(float *)(this + 8) * *(float *)(this + 0x24) -
          *(float *)(this + 4) * *(float *)(this + 0x28)) * *(float *)(this + 0x10);
  fVar3 = (*(float *)(this + 0x18) * *(float *)(this + 4) -
          *(float *)(this + 0x14) * *(float *)(this + 8)) * *(float *)(this + 0x20);
  return CONCAT44(fVar3 + fVar2 + fVar1,fVar3 + fVar2 + fVar1);
}

