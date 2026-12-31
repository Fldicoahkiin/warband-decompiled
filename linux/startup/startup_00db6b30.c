// _INIT_296  Linux 0xdb6b30

void _INIT_296(void)

{
  hkp3AxisSweep::hkpBpNode::s_memberOffsets = 8;
  DAT_04872c34 = 10;
  DAT_04872c38 = 0;
  DAT_04872c3c = 4;
  DAT_04872c40 = 2;
  DAT_04872c44 = 6;
  hkOptionalComponent::hkOptionalComponent
            ((hkOptionalComponent *)hkOptionalComponent_hkp3AxisSweep,"hkp3AxisSweep",
             (void **)&hkpBroadPhase::s_createSweepAndPruneBroadPhaseFunction,
             hk3AxisSweep16CreateBroadPhase);
  return;
}

