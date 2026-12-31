// hkpAgentRegisterUtil::_registerListAgents(hkpCollisionDispatcher*)  macOS 0x1008a6be0

void FUN_1008a6be0(undefined8 param_1)

{
  FUN_1008b0450();
  FUN_10087e280(param_1,0);
  FUN_10087aff0(param_1);
  FUN_1008877d0(param_1);
  FUN_10087e280(param_1,1);
  FUN_1008b7eb0(param_1);
  FUN_1008a75f0(param_1);
  if (DAT_103b8ebe8 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008a6c33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_103b8ebe8)(param_1);
  return;
}

