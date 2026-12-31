// hkpListAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x68e190

void thunk_FUN_0068d700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **ppuStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x7f7fffee;
  uStack_4 = param_4;
  ppuStack_c = hkpSymmetricAgentFlipCollector::vftable;
  FUN_0069b1f0(param_2,param_1,param_3,&ppuStack_c);
  return;
}

