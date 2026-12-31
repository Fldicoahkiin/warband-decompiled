// FUN_0117f6f0  Linux 0x117f6f0

void FUN_0117f6f0(hkVariant *param_1,hkVariant *param_2)

{
  hkVersionUtil::renameMember(param_1,"period",param_2,"duration");
  hkVersionUtil::renameMember(param_1,"motionTrack",param_2,"referenceFrameSamples");
  return;
}

