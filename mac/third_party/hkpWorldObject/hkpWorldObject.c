// hkpWorldObject::hkpWorldObject(hkFinishLoadedObjectFlag)  macOS 0x1007b4d70

void FUN_1007b4d70(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_100db6570;
  if (param_2 != 0) {
    *(undefined2 *)(param_1 + 0xe) = 0;
    *(undefined2 *)((long)param_1 + 0x72) = 0;
    param_1[0x10] = 0;
    param_1[0xf] = 0;
    *(undefined4 *)(param_1 + 10) = 1;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined1 *)((long)param_1 + 0x49) = 0xdc;
  }
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0x80000000;
  *(undefined4 *)(param_1 + 0x14) = 0xfffffff1;
  *(undefined2 *)(param_1 + 0x15) = 0x8000;
  FUN_100816c00(param_1 + 0x16,param_2);
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 8) = 0xe0;
  }
  return;
}

