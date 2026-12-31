// hkpMeshWeldingUtility::calcAngleForEdge(hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x1401d90

/* hkpMeshWeldingUtility::calcAngleForEdge(hkVector4f const&, hkVector4f const&, hkVector4f const&)
    */

void hkpMeshWeldingUtility::calcAngleForEdge
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3)

{
  float fVar1;
  float fVar3;
  float fVar4;
  undefined1 auVar2 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  
  fVar5 = *(float *)param_2 * *(float *)param_3;
  fVar6 = *(float *)(param_2 + 4) * *(float *)(param_3 + 4);
  fVar7 = *(float *)(param_2 + 8) * *(float *)(param_3 + 8);
  fVar1 = *(float *)param_3 * *(float *)param_1;
  fVar3 = *(float *)(param_3 + 4) * *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_3 + 8) * *(float *)(param_1 + 8);
  auVar2._0_4_ = fVar4 + fVar3 + fVar1;
  auVar2._4_4_ = fVar4 + fVar3 + fVar1;
  auVar2._8_4_ = fVar4 + fVar3 + fVar1;
  auVar2._12_4_ = fVar4 + fVar3 + fVar1;
  auVar8._4_4_ = fVar7 + fVar6 + fVar5;
  auVar8._0_4_ = fVar7 + fVar6 + fVar5;
  auVar8._8_4_ = fVar7 + fVar6 + fVar5;
  auVar8._12_4_ = fVar7 + fVar6 + fVar5;
  auVar8 = divps(auVar8,auVar2);
  rcpps(auVar2,auVar8);
  return;
}

