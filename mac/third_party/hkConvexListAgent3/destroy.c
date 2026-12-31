// hkConvexListAgent3::destroy(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&, hkpCollisionDispatcher*)  macOS 0x1008a75d0

void FUN_1008a75d0(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  if ((*(byte *)(param_2 + 0xb) & 0x20) == 0) {
    FUN_1008be0c0(param_2 + 0x14,param_5);
    return;
  }
  FUN_100898b50();
  return;
}

