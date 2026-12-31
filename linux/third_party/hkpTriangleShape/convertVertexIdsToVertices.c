// hkpTriangleShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const  Linux 0x1222230

/* hkpTriangleShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const */

void __thiscall
hkpTriangleShape::convertVertexIdsToVertices
          (hkpTriangleShape *this,ushort *param_1,int param_2,hkcdVertex *param_3)

{
  hkpTriangleShape *phVar1;
  float fVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  
  iVar11 = param_2 + -1;
  if (-1 < iVar11) {
    do {
      iVar11 = iVar11 + -1;
      phVar1 = this + (long)*(int *)(&DAT_04875950 + (ulong)*param_1 * 4) * 0x10 + 0x20;
      fVar4 = *(float *)phVar1;
      fVar5 = *(float *)(phVar1 + 4);
      fVar6 = *(float *)(phVar1 + 8);
      fVar7 = *(float *)(phVar1 + 0xc);
      *(float *)param_3 = fVar4;
      *(float *)(param_3 + 4) = fVar5;
      *(float *)(param_3 + 8) = fVar6;
      *(float *)(param_3 + 0xc) = fVar7;
      fVar2 = *(float *)(&DAT_014e6a70 + (ulong)*param_1 * 4);
      fVar8 = *(float *)(this + 0x54);
      fVar9 = *(float *)(this + 0x58);
      fVar10 = *(float *)(this + 0x5c);
      *(float *)param_3 = fVar2 * *(float *)(this + 0x50) + fVar4;
      *(float *)(param_3 + 4) = fVar2 * fVar8 + fVar5;
      *(float *)(param_3 + 8) = fVar2 * fVar9 + fVar6;
      *(float *)(param_3 + 0xc) = fVar2 * fVar10 + fVar7;
      uVar3 = *param_1;
      param_1 = param_1 + 1;
      *(uint *)(param_3 + 0xc) = uVar3 | 0x3f000000;
      param_3 = param_3 + 0x10;
    } while (iVar11 != -1);
  }
  return;
}

