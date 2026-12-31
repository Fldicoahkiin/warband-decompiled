// hkcdRayCastTriangle::hkcdSegmentBundleTriangleIntersect(hkcdRayBundle const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkFourTransposedPointsf&, hkVector4f&)  Windows 0x667dc0

void __fastcall FUN_00667dc0(float *param_1,float *param_2,float *param_3)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = *unaff_EDI;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_3[3];
  fVar5 = unaff_EDI[1];
  fVar6 = param_3[5];
  fVar7 = param_3[6];
  fVar8 = param_3[7];
  fVar9 = unaff_EDI[2];
  fVar10 = param_3[9];
  fVar11 = param_3[10];
  fVar12 = param_3[0xb];
  fVar13 = *unaff_ESI;
  fVar14 = param_3[1];
  fVar15 = param_3[2];
  fVar16 = param_3[3];
  fVar17 = unaff_ESI[1];
  fVar18 = param_3[5];
  fVar19 = param_3[6];
  fVar20 = param_3[7];
  fVar21 = unaff_ESI[2];
  fVar22 = param_3[9];
  fVar23 = param_3[10];
  fVar24 = param_3[0xb];
  fVar25 = *param_2;
  fVar26 = param_2[1];
  fVar27 = param_2[2];
  *param_1 = fVar27 * ((fVar17 - param_3[4]) * (fVar1 - *param_3) -
                      (fVar5 - param_3[4]) * (fVar13 - *param_3)) +
             fVar26 * ((fVar13 - *param_3) * (fVar9 - param_3[8]) -
                      (fVar1 - *param_3) * (fVar21 - param_3[8])) +
             fVar25 * ((fVar5 - param_3[4]) * (fVar21 - param_3[8]) -
                      (fVar17 - param_3[4]) * (fVar9 - param_3[8])) + 0.0;
  param_1[1] = ((fVar17 - fVar18) * (fVar1 - fVar2) - (fVar5 - fVar6) * (fVar13 - fVar14)) * fVar27
               + ((fVar13 - fVar14) * (fVar9 - fVar10) - (fVar1 - fVar2) * (fVar21 - fVar22)) *
                 fVar26 + ((fVar5 - fVar6) * (fVar21 - fVar22) -
                          (fVar17 - fVar18) * (fVar9 - fVar10)) * fVar25 + 0.0;
  param_1[2] = ((fVar17 - fVar19) * (fVar1 - fVar3) - (fVar5 - fVar7) * (fVar13 - fVar15)) * fVar27
               + ((fVar9 - fVar11) * (fVar13 - fVar15) - (fVar21 - fVar23) * (fVar1 - fVar3)) *
                 fVar26 + ((fVar21 - fVar23) * (fVar5 - fVar7) -
                          (fVar17 - fVar19) * (fVar9 - fVar11)) * fVar25 + 0.0;
  param_1[3] = fVar27 * ((fVar17 - fVar20) * (fVar1 - fVar4) - (fVar5 - fVar8) * (fVar13 - fVar16))
               + fVar26 * ((fVar9 - fVar12) * (fVar13 - fVar16) -
                          (fVar21 - fVar24) * (fVar1 - fVar4)) +
                 ((fVar21 - fVar24) * (fVar5 - fVar8) - (fVar17 - fVar20) * (fVar9 - fVar12)) *
                 fVar25 + 0.0;
  return;
}

