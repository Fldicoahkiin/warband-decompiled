// hkpExtendedMeshShape::ShapesSubpart::afterReflectNew()  Linux 0x1234850

/* hkpExtendedMeshShape::ShapesSubpart::afterReflectNew() */

void __thiscall hkpExtendedMeshShape::ShapesSubpart::afterReflectNew(ShapesSubpart *this)

{
  undefined1 auVar1 [16];
  undefined4 in_EAX;
  uint uVar2;
  float fVar3;
  
  auVar1._4_4_ = -(uint)(ABS(*(float *)(this + 0x44)) <= 0.001);
  auVar1._0_4_ = -(uint)(ABS(*(float *)(this + 0x40)) <= 0.001);
  auVar1._8_4_ = -(uint)(ABS(*(float *)(this + 0x48)) <= 0.001);
  auVar1._12_4_ = -(uint)(ABS(*(float *)(this + 0x4c)) <= 0.001);
  uVar2 = movmskps(in_EAX,auVar1);
  fVar3 = (float)hkQuaternionf::getAngleSr((hkQuaternionf *)(this + 0x30));
  *(uint *)(this + 0x4c) = (uVar2 & 7) != 7 | 0x3f000000 | (uint)(0.001 <= fVar3) * 2;
  return;
}

