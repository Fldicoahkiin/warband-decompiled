// hkConvexListAgent3::destroy(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&, hkpCollisionDispatcher*)  Windows 0x6f00e0

void FUN_006f00e0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if ((*(byte *)(param_2 + 0xb) & 0x20) == 0) {
    FUN_006fc9c0(param_2 + 0x10,param_5,param_3,param_4);
    return;
  }
  FUN_006f5a60(param_1,param_2,param_3,param_4);
  return;
}

