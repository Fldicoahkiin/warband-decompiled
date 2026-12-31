// hkpConvexTransformShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const  Linux 0x122f850

/* hkpConvexTransformShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*)
   const */

void __thiscall
hkpConvexTransformShape::convertVertexIdsToVertices
          (hkpConvexTransformShape *this,ushort *param_1,int param_2,hkcdVertex *param_3)

{
  hkcdVertex *phVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  (**(code **)(**(long **)(this + 0x28) + 0x58))();
  if (0 < param_2) {
    phVar1 = param_3 + (ulong)(param_2 - 1) * 0x10 + 0x10;
    do {
      fVar2 = *(float *)(this + 0x44);
      fVar3 = *(float *)(this + 0x48);
      fVar9 = *(float *)(this + 0x50);
      fVar4 = *(float *)(this + 0x54);
      fVar5 = *(float *)(this + 0x58);
      fVar6 = *(float *)(this + 0x5c);
      fVar13 = *(float *)(this + 0x60) * *(float *)param_3 +
               (*(float *)param_3 - *(float *)(this + 0x4c)) * *(float *)(this + 0x70);
      fVar14 = *(float *)(this + 100) * *(float *)(param_3 + 4) +
               (*(float *)(param_3 + 4) - *(float *)(this + 0x6c)) * *(float *)(this + 0x74);
      fVar15 = *(float *)(this + 0x68) * *(float *)(param_3 + 8) +
               (*(float *)(param_3 + 8) - *(float *)(this + 0x7c)) * *(float *)(this + 0x78);
      fVar10 = fVar9 * fVar13;
      fVar11 = fVar4 * fVar14;
      fVar12 = fVar5 * fVar15;
      fVar7 = (fVar6 * fVar6 - (float)0x3f000000) * fVar13 + (fVar12 + fVar11 + fVar10) * fVar9 +
              (fVar15 * fVar4 - fVar5 * fVar14) * fVar6;
      fVar8 = (fVar6 * fVar6 - (float)0x3f000000) * fVar14 + (fVar12 + fVar11 + fVar10) * fVar4 +
              (fVar13 * fVar5 - fVar9 * fVar15) * fVar6;
      fVar9 = (fVar6 * fVar6 - (float)0x3f000000) * fVar15 + (fVar12 + fVar11 + fVar10) * fVar5 +
              (fVar14 * fVar9 - fVar4 * fVar13) * fVar6;
      *(float *)param_3 = fVar7 + fVar7 + *(float *)(this + 0x40);
      *(float *)(param_3 + 4) = fVar8 + fVar8 + fVar2;
      *(float *)(param_3 + 8) = fVar9 + fVar9 + fVar3;
      *(float *)(param_3 + 0xc) = *(float *)(param_3 + 0xc);
      param_3 = param_3 + 0x10;
    } while (param_3 != phVar1);
  }
  return;
}

