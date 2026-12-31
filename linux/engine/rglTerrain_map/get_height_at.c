// rglTerrain_map::get_height_at(rglVec2, float&, int&) const  Linux 0x1003750

/* rglTerrain_map::get_height_at(rglVec2, float&, int&) const */

void __thiscall
rglTerrain_map::get_height_at(undefined8 param_1,rglTerrain_map *this,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  
  fVar10 = (float)param_1 * (1.0 / *(float *)(this + 0x20));
  fVar11 = (float)((ulong)param_1 >> 0x20) * (1.0 / *(float *)(this + 0x20));
  fVar3 = fVar10;
  if (fVar10 <= 0.0) {
    fVar3 = fVar10 - 0.9999999;
  }
  iVar6 = (int)fVar3;
  if (iVar6 < 0) {
    lVar9 = 8;
    lVar7 = 0;
  }
  else {
    if (*(int *)(this + 0x18) <= iVar6) {
      iVar6 = *(int *)(this + 0x18) + -1;
    }
    lVar7 = (long)iVar6 * 8;
    lVar9 = lVar7 + 8;
  }
  fVar3 = fVar11;
  if (fVar11 <= 0.0) {
    fVar3 = fVar11 - 0.9999999;
  }
  iVar6 = (int)fVar3;
  if (iVar6 < 0) {
    lVar8 = 0x10;
    lVar5 = 0;
  }
  else {
    if (*(int *)(this + 0x1c) <= iVar6) {
      iVar6 = *(int *)(this + 0x1c) + -1;
    }
    lVar5 = (long)iVar6 * 0x10;
    lVar8 = lVar5 + 0x10;
  }
  fVar10 = fmodf(fVar10,1.0);
  fVar11 = fmodf(fVar11,1.0);
  lVar4 = *(long *)this;
  lVar7 = *(long *)(lVar4 + lVar7);
  pfVar1 = (float *)(lVar7 + lVar5);
  *param_4 = pfVar1[2];
  fVar3 = pfVar1[1];
  if (((uint)fVar3 & 2) == 0) {
    if (fVar11 < 1.0 - fVar10) {
      fVar3 = *pfVar1;
      *param_3 = fVar10 * (*(float *)(*(long *)(lVar4 + lVar9) + lVar5) - fVar3) + fVar3 +
                 fVar11 * (*(float *)(lVar7 + lVar8) - fVar3);
      return;
    }
    fVar2 = *(float *)(*(long *)(lVar4 + lVar9) + lVar8);
    *param_3 = (*(float *)(*(long *)(lVar4 + lVar9) + lVar5) - fVar2) * (1.0 - fVar11) +
               (1.0 - fVar10) * (*(float *)(lVar7 + lVar8) - fVar2) + fVar2;
    if (((uint)fVar3 & 1) == 0) {
      return;
    }
  }
  else {
    if (fVar11 < fVar10) {
      fVar3 = *(float *)(*(long *)(lVar4 + lVar9) + lVar5);
      *param_3 = fVar11 * (*(float *)(*(long *)(lVar4 + lVar9) + lVar8) - fVar3) +
                 (*pfVar1 - fVar3) * (1.0 - fVar10) + fVar3;
      return;
    }
    fVar2 = *(float *)(lVar7 + lVar8);
    *param_3 = fVar10 * (*(float *)(*(long *)(lVar4 + lVar9) + lVar8) - fVar2) + fVar2 +
               (*pfVar1 - fVar2) * (1.0 - fVar11);
    if (((uint)fVar3 & 1) == 0) {
      return;
    }
  }
  *param_4 = pfVar1[3];
  return;
}

