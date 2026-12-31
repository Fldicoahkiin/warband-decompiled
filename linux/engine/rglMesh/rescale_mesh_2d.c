// rglMesh::rescale_mesh_2d(rglVec2 const&, rglVec2 const&)  Linux 0xe0db90

/* rglMesh::rescale_mesh_2d(rglVec2 const&, rglVec2 const&) */

void __thiscall rglMesh::rescale_mesh_2d(rglMesh *this,rglVec2 *param_1,rglVec2 *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (this[0x231] == (rglMesh)0x0) {
    FUN_00e0d230();
  }
  pfVar2 = *(float **)(this + 0x1e8);
  pfVar1 = *(float **)(this + 0x1f0);
  if (pfVar2 == pfVar1) {
    fVar7 = 9999.0;
    fVar5 = -9999.0;
    fVar9 = 9999.0;
    fVar10 = -9999.0;
  }
  else {
    fVar10 = 0.0;
    fVar5 = 0.0;
    pfVar3 = pfVar2;
    fVar6 = 9999.0;
    fVar8 = 9999.0;
    do {
      fVar7 = *pfVar3;
      pfVar4 = pfVar3 + 6;
      fVar9 = fVar7;
      if (fVar8 <= fVar7) {
        fVar9 = fVar8;
      }
      if (fVar7 <= fVar5) {
        fVar7 = fVar5;
      }
      fVar5 = fVar7;
      fVar8 = pfVar3[1];
      fVar7 = fVar8;
      if (fVar6 <= fVar8) {
        fVar7 = fVar6;
      }
      if (fVar8 <= fVar10) {
        fVar8 = fVar10;
      }
      fVar10 = fVar8;
      pfVar3 = pfVar4;
      fVar6 = fVar7;
      fVar8 = fVar9;
    } while (pfVar1 != pfVar4);
    fVar5 = fVar5 - fVar9;
    if (fVar5 == 0.0) {
      return;
    }
    fVar10 = fVar10 - fVar7;
    if (fVar10 == 0.0) {
      return;
    }
  }
  fVar6 = *(float *)param_1;
  fVar8 = *(float *)(param_1 + 4);
  fVar5 = (*(float *)param_2 - fVar6) / fVar5;
  fVar10 = (*(float *)(param_2 + 4) - fVar8) / fVar10;
  for (; pfVar2 != pfVar1; pfVar2 = pfVar2 + 6) {
    pfVar2[2] = pfVar2[2] * (fVar5 + fVar10) * 0.5;
    *pfVar2 = (*pfVar2 - fVar9) * fVar5 + fVar6;
    pfVar2[1] = (pfVar2[1] - fVar7) * fVar10 + fVar8;
    *(undefined8 *)(pfVar2 + 3) = *(undefined8 *)pfVar2;
    pfVar2[5] = pfVar2[2];
  }
  this[0x2cc] = (rglMesh)0x1;
  return;
}

