// hkgpConvexHull::getPlaneEquation(hkgpConvexHull::Triangle const*) const  Linux 0x13baf80

/* hkgpConvexHull::getPlaneEquation(hkgpConvexHull::Triangle const*) const */

undefined8 __thiscall hkgpConvexHull::getPlaneEquation(hkgpConvexHull *this,Triangle *param_1)

{
  Vertex *pVVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 in_XMM5 [16];
  undefined1 auVar12 [16];
  
  pVVar1 = (Vertex *)getVertex(this,param_1,0);
  pfVar2 = (float *)getSourcePosition(this,pVVar1);
  pVVar1 = (Vertex *)getVertex(this,param_1,1);
  pfVar3 = (float *)getSourcePosition(this,pVVar1);
  pVVar1 = (Vertex *)getVertex(this,param_1,2);
  pfVar4 = (float *)getSourcePosition(this,pVVar1);
  fVar5 = *pfVar4 - *pfVar2;
  fVar6 = pfVar4[1] - pfVar2[1];
  fVar7 = pfVar4[2] - pfVar2[2];
  fVar9 = *pfVar3 - *pfVar2;
  fVar10 = pfVar3[1] - pfVar2[1];
  fVar11 = pfVar3[2] - pfVar2[2];
  fVar8 = fVar6 * fVar9 - fVar10 * fVar5;
  fVar10 = fVar7 * fVar10 - fVar11 * fVar6;
  fVar7 = fVar5 * fVar11 - fVar9 * fVar7;
  fVar5 = fVar10 * fVar10;
  fVar6 = fVar7 * fVar7;
  fVar8 = fVar8 * fVar8;
  fVar9 = fVar8 + fVar6 + fVar5;
  fVar11 = fVar8 + fVar6 + fVar5;
  auVar12._4_4_ = fVar11;
  auVar12._0_4_ = fVar9;
  auVar12._8_4_ = fVar8 + fVar6 + fVar5;
  auVar12._12_4_ = fVar8 + fVar6 + fVar5;
  auVar12 = rsqrtps(in_XMM5,auVar12);
  fVar5 = auVar12._0_4_;
  fVar6 = auVar12._4_4_;
  return CONCAT44((float)(~-(uint)(fVar11 <= 0.0) &
                         (uint)(fVar6 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar11 * fVar6 * fVar6))) * fVar7,
                  (float)(~-(uint)(fVar9 <= 0.0) &
                         (uint)(fVar5 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar9 * fVar5 * fVar5))) * fVar10);
}

