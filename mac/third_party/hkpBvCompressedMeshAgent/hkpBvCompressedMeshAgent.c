// hkpBvCompressedMeshAgent::hkpBvCompressedMeshAgent(hkpContactMgr*)  macOS 0x1008a7b90

void FUN_1008a7b90(undefined8 *param_1,undefined8 param_2)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = param_2;
  *param_1 = &PTR_FUN_100dcbf80;
  param_1[3] = 0;
  param_1[4] = 0x8000000000000000;
  *(undefined4 *)(param_1 + 8) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0x44) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 9) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 6) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0x34) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 7) = 0x7f7fffee;
  return;
}

