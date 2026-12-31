// hkpConvexTranslateShape::getMaximumProjection(hkVector4f const&) const  Linux 0x1203d40

/* hkpConvexTranslateShape::getMaximumProjection(hkVector4f const&) const */

undefined8 __thiscall
hkpConvexTranslateShape::getMaximumProjection(hkpConvexTranslateShape *this,hkVector4f *param_1)

{
  float fVar1;
  
  fVar1 = (float)(**(code **)(**(long **)(this + 0x28) + 0x88))();
  return CONCAT44(*(float *)(param_1 + 8) * *(float *)(this + 0x48) +
                  *(float *)(param_1 + 4) * *(float *)(this + 0x44) +
                  *(float *)param_1 * *(float *)(this + 0x40),
                  *(float *)(param_1 + 8) * *(float *)(this + 0x48) +
                  *(float *)(param_1 + 4) * *(float *)(this + 0x44) +
                  *(float *)param_1 * *(float *)(this + 0x40) + fVar1);
}

