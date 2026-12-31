// int hkVector4f::getIndexOfMaxAbsComponent<3>() const  Linux 0x13ee970

/* int hkVector4f::getIndexOfMaxAbsComponent<3>() const */

int __thiscall hkVector4f::getIndexOfMaxAbsComponent<3>(hkVector4f *this)

{
  float fVar1;
  float fVar2;
  undefined4 in_EAX;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar4 = ABS(fVar1);
  fVar5 = ABS(fVar2);
  fVar6 = ABS(*(float *)(this + 8));
  auVar10._0_8_ = CONCAT44(fVar1,fVar1) & 0x7fffffff7fffffff;
  auVar10._8_4_ = fVar4;
  auVar10._12_4_ = fVar4;
  auVar9._0_8_ = CONCAT44(fVar2,fVar2) & 0x7fffffff7fffffff;
  auVar9._8_4_ = fVar5;
  auVar9._12_4_ = fVar5;
  auVar10 = maxps(auVar9,auVar10);
  auVar7._4_4_ = fVar6;
  auVar7._0_4_ = fVar6;
  auVar7._8_4_ = fVar6;
  auVar7._12_4_ = fVar6;
  auVar10 = maxps(auVar7,auVar10);
  auVar8._4_4_ = -(uint)(auVar10._4_4_ <= fVar5);
  auVar8._0_4_ = -(uint)(auVar10._0_4_ <= fVar4);
  auVar8._8_4_ = -(uint)(auVar10._8_4_ <= fVar6);
  auVar8._12_4_ = 0;
  iVar3 = movmskps(in_EAX,auVar8);
  return (int)(byte)hkVector4Comparison_maskToLastIndex[iVar3];
}

