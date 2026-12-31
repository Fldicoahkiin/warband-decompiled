// hkpConvexTranslateShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const  Linux 0x1203e80

/* hkpConvexTranslateShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const */

void __thiscall
hkpConvexTranslateShape::getSupportingVertex
          (hkpConvexTranslateShape *this,hkVector4f *param_1,hkcdVertex *param_2)

{
  float fVar1;
  float fVar2;
  
  (**(code **)(**(long **)(this + 0x28) + 0x50))();
  fVar1 = *(float *)(this + 0x44);
  fVar2 = *(float *)(this + 0x48);
  *(float *)param_2 = *(float *)param_2 + *(float *)(this + 0x40);
  *(float *)(param_2 + 4) = *(float *)(param_2 + 4) + fVar1;
  *(float *)(param_2 + 8) = *(float *)(param_2 + 8) + fVar2;
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  return;
}

