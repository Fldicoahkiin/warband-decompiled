// hkpConvexPenetrationUtil::getPointForSimplex(hkVector4f const&, hkcdWingedEdge::Vertex&)  Linux 0x12be5f0

/* hkpConvexPenetrationUtil::getPointForSimplex(hkVector4f const&, hkcdWingedEdge::Vertex&) */

void __thiscall
hkpConvexPenetrationUtil::getPointForSimplex
          (hkpConvexPenetrationUtil *this,hkVector4f *param_1,Vertex *param_2)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  (**(code **)(**(long **)(this + 0x58) + 0x50))(*(long **)(this + 0x58),param_1,param_2 + 0x10);
  fVar13 = -*(float *)param_1;
  fVar14 = -*(float *)(param_1 + 4);
  fVar15 = -*(float *)(param_1 + 8);
  local_28 = fVar13 * *(float *)this + *(float *)(this + 4) * fVar14 + *(float *)(this + 8) * fVar15
  ;
  fStack_24 = fVar13 * *(float *)(this + 0x10) + *(float *)(this + 0x14) * fVar14 +
              *(float *)(this + 0x18) * fVar15;
  fStack_20 = fVar13 * *(float *)(this + 0x20) + *(float *)(this + 0x24) * fVar14 +
              *(float *)(this + 0x28) * fVar15;
  fStack_1c = fVar13 * *(float *)(this + 0x24) + *(float *)(this + 0x2c) * fVar14 +
              *(float *)(this + 0x2c) * fVar15;
  (**(code **)(**(long **)(this + 0x60) + 0x50))(*(long **)(this + 0x60),&local_28,param_2 + 0x20);
  fVar13 = *(float *)(param_2 + 0x20);
  fVar14 = *(float *)(param_2 + 0x24);
  fVar15 = *(float *)(param_2 + 0x28);
  fVar1 = *(float *)(this + 4);
  fVar2 = *(float *)(this + 8);
  fVar3 = *(float *)(this + 0xc);
  fVar4 = *(float *)(this + 0x14);
  fVar5 = *(float *)(this + 0x18);
  fVar6 = *(float *)(this + 0x1c);
  fVar7 = *(float *)(this + 0x24);
  fVar8 = *(float *)(this + 0x28);
  fVar9 = *(float *)(this + 0x2c);
  fVar10 = *(float *)(this + 0x34);
  fVar11 = *(float *)(this + 0x38);
  fVar12 = *(float *)(this + 0x3c);
  *(float *)param_2 =
       *(float *)(param_2 + 0x10) -
       (fVar13 * *(float *)this + fVar14 * *(float *)(this + 0x10) +
        fVar15 * *(float *)(this + 0x20) + *(float *)(this + 0x30));
  *(float *)(param_2 + 4) =
       *(float *)(param_2 + 0x14) - (fVar13 * fVar1 + fVar14 * fVar4 + fVar15 * fVar7 + fVar10);
  *(float *)(param_2 + 8) =
       *(float *)(param_2 + 0x18) - (fVar13 * fVar2 + fVar14 * fVar5 + fVar15 * fVar8 + fVar11);
  *(float *)(param_2 + 0xc) =
       *(float *)(param_2 + 0x1c) - (fVar13 * fVar3 + fVar14 * fVar6 + fVar15 * fVar9 + fVar12);
  return;
}

