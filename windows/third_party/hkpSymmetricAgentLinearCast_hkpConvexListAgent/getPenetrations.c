// hkpSymmetricAgentLinearCast<hkpConvexListAgent>::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x68dda0

void FUN_0068dda0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = hkpSymmetricAgentFlipCollector::vftable;
  FUN_0068c8a0(param_2,param_1,param_3,&local_c);
  return;
}

