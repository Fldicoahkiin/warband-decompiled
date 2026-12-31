// hkpTriSampledHeightFieldCollection::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x1221b00

/* hkpTriSampledHeightFieldCollection::getAabb(hkTransformf const&, float, hkAabb&) const */

void hkpTriSampledHeightFieldCollection::getAabb
               (hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  long *plVar1;
  undefined1 (*in_RDX) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  plVar1 = (long *)getHeightFieldShape((hkpTriSampledHeightFieldCollection *)param_1);
  (**(code **)(*plVar1 + 0x30))(plVar1,param_3,local_38);
  auVar3._0_4_ = local_38._0_4_ + *(float *)(param_1 + 0x50);
  auVar3._4_4_ = local_38._4_4_ + *(float *)(param_1 + 0x54);
  auVar3._8_4_ = local_38._8_4_ + *(float *)(param_1 + 0x58);
  auVar3._12_4_ = local_38._12_4_ + *(float *)(param_1 + 0x5c);
  auVar2._0_4_ = *(float *)(param_1 + 0x50) + local_28._0_4_;
  auVar2._4_4_ = *(float *)(param_1 + 0x54) + local_28._4_4_;
  auVar2._8_4_ = *(float *)(param_1 + 0x58) + local_28._8_4_;
  auVar2._12_4_ = *(float *)(param_1 + 0x5c) + local_28._12_4_;
  auVar3 = minps(auVar3,local_38);
  auVar2 = maxps(auVar2,local_28);
  *in_RDX = auVar3;
  in_RDX[1] = auVar2;
  return;
}

