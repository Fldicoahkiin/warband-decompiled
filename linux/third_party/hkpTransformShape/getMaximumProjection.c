// hkpTransformShape::getMaximumProjection(hkVector4f const&) const  Linux 0x123b820

/* hkpTransformShape::getMaximumProjection(hkVector4f const&) const */

undefined8 __thiscall
hkpTransformShape::getMaximumProjection(hkpTransformShape *this,hkVector4f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar3 = *(float *)param_1;
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  local_28 = fVar3 * *(float *)(this + 0x40) + *(float *)(this + 0x44) * fVar1 +
             *(float *)(this + 0x48) * fVar2;
  fStack_24 = fVar3 * *(float *)(this + 0x50) + *(float *)(this + 0x54) * fVar1 +
              *(float *)(this + 0x58) * fVar2;
  fStack_20 = fVar3 * *(float *)(this + 0x60) + *(float *)(this + 100) * fVar1 +
              *(float *)(this + 0x68) * fVar2;
  fStack_1c = fVar3 * *(float *)(this + 100) + *(float *)(this + 0x6c) * fVar1 +
              *(float *)(this + 0x6c) * fVar2;
  fVar3 = (float)(**(code **)(**(long **)(this + 0x20) + 0x88))(*(long **)(this + 0x20),&local_28);
  return CONCAT44(*(float *)(param_1 + 8) * *(float *)(this + 0x78) +
                  *(float *)(param_1 + 4) * *(float *)(this + 0x74) +
                  *(float *)param_1 * *(float *)(this + 0x70),
                  *(float *)(param_1 + 8) * *(float *)(this + 0x78) +
                  *(float *)(param_1 + 4) * *(float *)(this + 0x74) +
                  *(float *)param_1 * *(float *)(this + 0x70) + fVar3);
}

