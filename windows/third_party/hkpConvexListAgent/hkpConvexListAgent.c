// hkpConvexListAgent::hkpConvexListAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x68c680

undefined4 * __thiscall
FUN_0068c680(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_50 [76];
  
  FUN_006a0920(param_2,param_3,param_5);
  *param_1 = hkpConvexListAgent::vftable;
  param_1[0x20] = *param_4;
  *(undefined1 *)(param_1 + 0x21) = 1;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_006450c0(param_2[2],param_3[2]);
  FUN_007051b0(uVar1,uVar2,local_50);
  param_1[0xb] = 0xbf800000;
  param_1[6] = 0xbf800000;
  return param_1;
}

