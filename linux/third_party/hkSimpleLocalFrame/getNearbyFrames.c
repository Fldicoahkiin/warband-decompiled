// hkSimpleLocalFrame::getNearbyFrames(hkVector4f const&, float, hkLocalFrameCollector&) const  Linux 0x110f660

/* hkSimpleLocalFrame::getNearbyFrames(hkVector4f const&, float, hkLocalFrameCollector&) const */

void __thiscall
hkSimpleLocalFrame::getNearbyFrames
          (hkSimpleLocalFrame *this,hkVector4f *param_1,float param_2,hkLocalFrameCollector *param_3
          )

{
  long *plVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 in_XMM3 [16];
  undefined1 auVar8 [16];
  hkVector4f local_28 [16];
  
  fVar4 = (*(float *)param_1 - *(float *)(this + 0x40)) *
          (*(float *)param_1 - *(float *)(this + 0x40));
  fVar6 = (*(float *)(param_1 + 4) - *(float *)(this + 0x44)) *
          (*(float *)(param_1 + 4) - *(float *)(this + 0x44));
  fVar7 = (*(float *)(param_1 + 8) - *(float *)(this + 0x48)) *
          (*(float *)(param_1 + 8) - *(float *)(this + 0x48));
  fVar5 = fVar7 + fVar6 + fVar4;
  auVar8._4_4_ = fVar7 + fVar6 + fVar4;
  auVar8._0_4_ = fVar5;
  auVar8._8_4_ = fVar7 + fVar6 + fVar4;
  auVar8._12_4_ = fVar7 + fVar6 + fVar4;
  auVar8 = rsqrtps(in_XMM3,auVar8);
  fVar4 = auVar8._0_4_;
  if ((float)(~-(uint)(fVar5 <= 0.0) &
             (uint)(fVar4 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar4 * fVar4) * fVar5)
             ) <= param_2) {
    (**(code **)(*(long *)param_3 + 0x28))(param_3,this);
  }
  if (0 < *(int *)(this + 0x58)) {
    lVar3 = 0;
    hkVector4f::setTransformedInversePos(local_28,(hkTransformf *)(this + 0x10),param_1);
    if (0 < *(int *)(this + 0x58)) {
      do {
        plVar1 = *(long **)(*(long *)(this + 0x50) + lVar3 * 8);
        (**(code **)(*plVar1 + 0x40))(param_2,plVar1,local_28,param_3);
        iVar2 = (int)lVar3;
        lVar3 = lVar3 + 1;
      } while (iVar2 + 1 < *(int *)(this + 0x58));
    }
  }
  return;
}

