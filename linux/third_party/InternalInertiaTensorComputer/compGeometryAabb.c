// InternalInertiaTensorComputer::compGeometryAabb(float const*, int, int, hkVector4f&, hkVector4f&)  Linux 0x13adcc0

/* InternalInertiaTensorComputer::compGeometryAabb(float const*, int, int, hkVector4f&, hkVector4f&)
    */

void InternalInertiaTensorComputer::compGeometryAabb
               (float *param_1,int param_2,int param_3,hkVector4f *param_4,hkVector4f *param_5)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar6;
  float fVar7;
  undefined1 auVar5 [16];
  float fVar8;
  
  *(undefined8 *)param_4 = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)param_5 = 0;
  *(undefined8 *)(param_5 + 8) = 0;
  auVar5._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
  auVar5._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
  auVar5._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
  auVar3 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (param_2 < 1) {
    if (param_2 == 0) {
      return;
    }
  }
  else {
    iVar2 = 0;
    do {
      auVar1 = *(undefined1 (*) [16])param_1;
      iVar2 = iVar2 + 1;
      param_1 = (float *)(*(undefined1 (*) [16])param_1 + param_3);
      auVar3 = minps(auVar3,auVar1);
      auVar5 = maxps(auVar5,auVar1);
    } while (iVar2 != param_2);
  }
  fVar4 = auVar5._0_4_ - auVar3._0_4_;
  fVar6 = auVar5._4_4_ - auVar3._4_4_;
  fVar7 = auVar5._8_4_ - auVar3._8_4_;
  fVar8 = auVar5._12_4_ - auVar3._12_4_;
  *(float *)param_4 = fVar4 * (float)0x3f000000 + auVar3._0_4_;
  *(float *)(param_4 + 4) = fVar6 * (float)0x3f000000 + auVar3._4_4_;
  *(float *)(param_4 + 8) = fVar7 * (float)0x3f000000 + auVar3._8_4_;
  *(float *)(param_4 + 0xc) = fVar8 * (float)0x3f000000 + auVar3._12_4_;
  *(float *)param_5 = fVar4;
  *(float *)(param_5 + 4) = fVar6;
  *(float *)(param_5 + 8) = fVar7;
  *(float *)(param_5 + 0xc) = fVar8;
  return;
}

