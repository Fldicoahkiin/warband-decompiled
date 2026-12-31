// hkpConvexPenetrationUtil::tryToExpandPolytope(hkcdWingedEdge&, hkcdWingedEdge::Triangle*, hkcdWingedEdge::Vertex*, hkpGskStatus&)  Linux 0x12be7d0

/* hkpConvexPenetrationUtil::tryToExpandPolytope(hkcdWingedEdge&, hkcdWingedEdge::Triangle*,
   hkcdWingedEdge::Vertex*, hkpGskStatus&) */

undefined8 __thiscall
hkpConvexPenetrationUtil::tryToExpandPolytope
          (hkpConvexPenetrationUtil *this,hkcdWingedEdge *param_1,Triangle *param_2,Vertex *param_3,
          hkpGskStatus *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  int local_38 [4];
  Edge *local_28 [2];
  
  pfVar1 = *(float **)(param_2 + 0x10);
  fVar12 = *(float *)param_3;
  fVar5 = *(float *)(param_3 + 4);
  fVar6 = *(float *)(param_3 + 8);
  pfVar2 = *(float **)(param_2 + 0x30);
  pfVar3 = *(float **)(param_2 + 0x50);
  fVar7 = *(float *)param_2;
  fVar8 = *(float *)(param_2 + 4);
  fVar9 = *(float *)(param_2 + 8);
  auVar4._4_4_ = -(uint)(fVar7 * (fVar12 - *pfVar2) + (fVar5 - pfVar2[1]) * fVar8 +
                         (fVar6 - pfVar2[2]) * fVar9 < *(float *)(this + 0x44));
  auVar4._0_4_ = -(uint)(fVar7 * (fVar12 - *pfVar1) + (fVar5 - pfVar1[1]) * fVar8 +
                         (fVar6 - pfVar1[2]) * fVar9 < *(float *)(this + 0x40));
  auVar4._8_4_ = -(uint)(fVar7 * (fVar12 - *pfVar3) + (fVar5 - pfVar3[1]) * fVar8 +
                         (fVar6 - pfVar3[2]) * fVar9 < *(float *)(this + 0x48));
  auVar4._12_4_ =
       -(uint)(fVar7 * (fVar5 - pfVar3[1]) + (*(float *)(param_3 + 0xc) - pfVar3[3]) * fVar8 +
               (*(float *)(param_3 + 0xc) - pfVar3[3]) * fVar9 < *(float *)(this + 0x4c));
  uVar11 = movmskps((int)pfVar3,auVar4);
  if ((uVar11 & 7) != 0) {
    *(undefined4 *)param_4 = 0;
    return 1;
  }
  local_38[0] = 0;
  local_28[0] = (Edge *)0x0;
  *(undefined4 *)param_1 = 0x33d6bf95;
  *(undefined4 *)(param_1 + 4) = 0x7f7fffee;
  pfVar1 = *(float **)(param_2 + 0x10);
  fVar12 = (*(float *)(param_3 + 8) - pfVar1[2]) * *(float *)(param_2 + 8) +
           (*(float *)(param_3 + 4) - pfVar1[1]) * *(float *)(param_2 + 4) +
           (*(float *)param_3 - *pfVar1) * *(float *)param_2;
  if (1e-07 < fVar12) {
    iVar10 = 1;
    if (fVar12 < 3.40282e+38) {
      *(float *)(param_1 + 4) = fVar12;
      iVar10 = 1;
    }
  }
  else {
    fVar12 = fVar12 + 1e-07;
    if ((1e-07 < fVar12) && (*(float *)param_1 = fVar12, 3.40282e+38 <= fVar12)) {
      *(undefined4 *)(param_2 + 0x74) = 4;
      goto LAB_012be8e2;
    }
    iVar10 = 2;
  }
  *(int *)(param_2 + 0x74) = iVar10;
  if ((iVar10 == 1) &&
     (iVar10 = hkcdWingedEdge::findVisibleTriangles
                         (param_1,param_2,(hkVector4f *)param_3,(hkPadSpu *)local_38,
                          (hkPadSpu *)local_28), iVar10 == 0)) {
    if ((100 - *(int *)(param_1 + 0x10)) + *(int *)(param_1 + 0xc) < local_38[0]) {
      *(undefined4 *)param_4 = 2;
      return 1;
    }
    iVar10 = hkcdWingedEdge::patchInBoundaryToPointOfViewExpansion
                       (param_1,local_38[0],local_28[0],param_3);
    if (iVar10 == 0) {
      return 0;
    }
  }
LAB_012be8e2:
  *(undefined4 *)param_4 = 3;
  return 1;
}

