// rglMesh::compute_bounding_box(rglVec3&, rglVec3&, bool) const  Linux 0xddb340

/* rglMesh::compute_bounding_box(rglVec3&, rglVec3&, bool) const */

void __thiscall
rglMesh::compute_bounding_box(rglMesh *this,rglVec3 *param_1,rglVec3 *param_2,bool param_3)

{
  float *pfVar1;
  rglMesh rVar2;
  rglMesh *prVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  rVar2 = this[0x231];
  *(undefined4 *)param_1 = 0x4b189680;
  *(undefined4 *)(param_1 + 4) = 0x4b189680;
  *(undefined4 *)(param_1 + 8) = 0x4b189680;
  *(undefined4 *)param_2 = 0xcb189680;
  *(undefined4 *)(param_2 + 4) = 0xcb189680;
  *(undefined4 *)(param_2 + 8) = 0xcb189680;
  prVar3 = this;
  while (rVar2 == (rglMesh)0x0) {
    prVar3 = *(rglMesh **)(prVar3 + 0xb0);
    rVar2 = prVar3[0x231];
  }
  lVar4 = *(long *)(prVar3 + 0x1e8);
  uVar5 = 0;
  uVar6 = (*(long *)(prVar3 + 0x1f0) - lVar4 >> 3) * -0x5555555555555555;
  if (uVar6 == 0) {
    return;
  }
  do {
    pfVar1 = (float *)(lVar4 + uVar5 * 0x18);
    fVar7 = *pfVar1;
    if (param_3) {
      fVar12 = pfVar1[1];
      fVar11 = pfVar1[2];
      fVar9 = *(float *)(this + 0x290) * fVar12 + *(float *)(this + 0x280) * fVar7 +
              *(float *)(this + 0x2a0) * fVar11 + *(float *)(this + 0x2b0);
      fVar10 = *(float *)(this + 0x28c) * fVar12 + *(float *)(this + 0x27c) * fVar7 +
               *(float *)(this + 0x29c) * fVar11 + *(float *)(this + 0x2ac);
      fVar7 = fVar7 * *(float *)(this + 0x278) + fVar12 * *(float *)(this + 0x288) +
              fVar11 * *(float *)(this + 0x298) + *(float *)(this + 0x2a8);
    }
    else {
      fVar10 = pfVar1[1];
      fVar9 = pfVar1[2];
    }
    uVar5 = (ulong)((int)uVar5 + 1);
    fVar12 = *(float *)param_1;
    if (fVar7 <= *(float *)param_1) {
      fVar12 = fVar7;
    }
    fVar11 = *(float *)(param_1 + 4);
    if (fVar10 <= *(float *)(param_1 + 4)) {
      fVar11 = fVar10;
    }
    fVar8 = *(float *)(param_1 + 8);
    if (fVar9 <= *(float *)(param_1 + 8)) {
      fVar8 = fVar9;
    }
    *(float *)param_1 = fVar12;
    *(float *)(param_1 + 4) = fVar11;
    *(float *)(param_1 + 8) = fVar8;
    fVar12 = *(float *)param_2;
    if (*(float *)param_2 <= fVar7) {
      fVar12 = fVar7;
    }
    fVar7 = *(float *)(param_2 + 4);
    if (*(float *)(param_2 + 4) <= fVar10) {
      fVar7 = fVar10;
    }
    fVar10 = *(float *)(param_2 + 8);
    if (*(float *)(param_2 + 8) <= fVar9) {
      fVar10 = fVar9;
    }
    *(float *)param_2 = fVar12;
    *(float *)(param_2 + 4) = fVar7;
    *(float *)(param_2 + 8) = fVar10;
  } while (uVar5 < uVar6);
  return;
}

