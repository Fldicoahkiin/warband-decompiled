// hkpSimulationIsland::hkpSimulationIsland(hkpWorld*)  macOS 0x1007ba400

void FUN_1007ba400(undefined8 *param_1,undefined8 param_2)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_1007ba4e0_100db7060;
  param_1[4] = param_2;
  *(undefined2 *)((long)param_1 + 0x2e) = 0xffff;
  *(undefined4 *)((long)param_1 + 0x34) = 0xfffffff1;
  *(undefined2 *)((long)param_1 + 0x3c) = 0x8000;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0x80000000;
  *(undefined4 *)(param_1 + 0xb) = 0xc1200000;
  param_1[0xc] = param_1 + 0xe;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0x80000001;
  param_1[0x10] = param_1 + 0x12;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0x80000001;
  *(undefined2 *)(param_1 + 0xf) = 0x3c0;
  *(undefined1 *)((long)param_1 + 0x7a) = 1;
  param_1[0x14] = param_1 + 0x16;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *(undefined4 *)((long)param_1 + 0xac) = 0x80000001;
  *(undefined2 *)(param_1 + 0x13) = 0x3c0;
  *(undefined1 *)((long)param_1 + 0x9a) = 2;
  *(undefined8 *)((long)param_1 + 0x14) = 0;
  *(undefined8 *)((long)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined2 *)((long)param_1 + 0x31) = 0x500;
  return;
}

