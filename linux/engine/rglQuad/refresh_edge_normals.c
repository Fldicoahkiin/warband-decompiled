// rglQuad::refresh_edge_normals()  Linux 0xdf54c0

/* rglQuad::refresh_edge_normals() */

void __thiscall rglQuad::refresh_edge_normals(rglQuad *this)

{
  rglQuad *prVar1;
  int iVar2;
  rglQuad *prVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar4 = 0;
  prVar3 = this + 0xe0;
  iVar2 = *(int *)(this + 0x120);
  if (0 < iVar2) {
    do {
      iVar4 = iVar4 + 1;
      prVar1 = this + ((long)(iVar4 % iVar2) + 5) * 0x10;
      fVar5 = *(float *)(this + 0xd0) * (*(float *)(prVar1 + 4) - *(float *)(prVar3 + -0x8c)) -
              *(float *)(this + 0xd4) * (*(float *)prVar1 - *(float *)(prVar3 + -0x90));
      fVar6 = (*(float *)prVar1 - *(float *)(prVar3 + -0x90)) * *(float *)(this + 0xd8) -
              *(float *)(this + 0xd0) * (*(float *)(prVar1 + 8) - *(float *)(prVar3 + -0x88));
      fVar7 = (*(float *)(prVar1 + 8) - *(float *)(prVar3 + -0x88)) * *(float *)(this + 0xd4) -
              (*(float *)(prVar1 + 4) - *(float *)(prVar3 + -0x8c)) * *(float *)(this + 0xd8);
      *(float *)(prVar3 + 8) = fVar5;
      *(float *)(prVar3 + 4) = fVar6;
      *(float *)prVar3 = fVar7;
      fVar5 = fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5;
      *(float *)(prVar3 + 0xc) = fVar5;
      if (fVar5 <= 0.0) {
        *(float *)prVar3 = 0.0;
        *(float *)(prVar3 + 4) = 1.0;
        *(float *)(prVar3 + 8) = 0.0;
      }
      else {
        fVar6 = SQRT(fVar5);
        if (NAN(fVar6)) {
          fVar6 = sqrtf(fVar5);
          iVar2 = *(int *)(this + 0x120);
        }
        fVar6 = 1.0 / fVar6;
        *(float *)prVar3 = *(float *)prVar3 * fVar6;
        *(float *)(prVar3 + 4) = *(float *)(prVar3 + 4) * fVar6;
        *(float *)(prVar3 + 8) = *(float *)(prVar3 + 8) * fVar6;
      }
      prVar3 = prVar3 + 0x10;
    } while (iVar4 < iVar2);
  }
  return;
}

