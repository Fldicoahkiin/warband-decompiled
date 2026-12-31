// hkpConvexTranslateShape::getFirstVertex(hkVector4f&) const  Linux 0x1203cc0

/* hkpConvexTranslateShape::getFirstVertex(hkVector4f&) const */

void __thiscall
hkpConvexTranslateShape::getFirstVertex(hkpConvexTranslateShape *this,hkVector4f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  (**(code **)(**(long **)(this + 0x28) + 0x98))();
  fVar1 = *(float *)(this + 0x44);
  fVar2 = *(float *)(this + 0x48);
  fVar3 = *(float *)(this + 0x4c);
  *(float *)param_1 = *(float *)param_1 + *(float *)(this + 0x40);
  *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + fVar1;
  *(float *)(param_1 + 8) = *(float *)(param_1 + 8) + fVar2;
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + fVar3;
  return;
}

