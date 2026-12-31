// hkpConvexTranslateShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const  Linux 0x1203da0

/* hkpConvexTranslateShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*)
   const */

void __thiscall
hkpConvexTranslateShape::convertVertexIdsToVertices
          (hkpConvexTranslateShape *this,ushort *param_1,int param_2,hkcdVertex *param_3)

{
  hkcdVertex *phVar1;
  float fVar2;
  float fVar3;
  
  (**(code **)(**(long **)(this + 0x28) + 0x58))();
  if (0 < param_2) {
    phVar1 = param_3 + (ulong)(param_2 - 1) * 0x10 + 0x10;
    do {
      fVar2 = *(float *)(this + 0x44);
      fVar3 = *(float *)(this + 0x48);
      *(float *)param_3 = *(float *)(this + 0x40) + *(float *)param_3;
      *(float *)(param_3 + 4) = fVar2 + *(float *)(param_3 + 4);
      *(float *)(param_3 + 8) = fVar3 + *(float *)(param_3 + 8);
      *(float *)(param_3 + 0xc) = *(float *)(param_3 + 0xc);
      param_3 = param_3 + 0x10;
    } while (param_3 != phVar1);
  }
  return;
}

