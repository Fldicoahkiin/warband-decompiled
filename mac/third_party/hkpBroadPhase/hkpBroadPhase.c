// hkpBroadPhase::hkpBroadPhase(hkpBroadPhase::BroadPhaseType, int, int)  macOS 0x100888990

void FUN_100888990(undefined8 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dca490;
  *(undefined2 *)((long)param_1 + 0xc) = param_2;
  *(undefined2 *)((long)param_1 + 0xe) = param_3;
  *(undefined4 *)(param_1 + 2) = param_4;
  *(undefined4 *)((long)param_1 + 0x14) = 0xfffffff1;
  *(undefined2 *)((long)param_1 + 0x1c) = 0x8000;
  param_1[4] = 0;
  FUN_100812f20((long)param_1 + 0x14);
  return;
}

