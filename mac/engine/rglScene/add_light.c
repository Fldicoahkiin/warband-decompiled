// rglScene::add_light()  macOS 0x100935e04

undefined8 * FUN_100935e04(long param_1)

{
  undefined8 *local_18;
  
  local_18 = operator_new(0x7c);
  *(undefined8 *)((long)local_18 + 0x14) = 0;
  *(undefined4 *)((long)local_18 + 0x1c) = 0;
  *(undefined8 *)((long)local_18 + 0x24) = 0;
  *(undefined4 *)((long)local_18 + 0x2c) = 0;
  *(undefined8 *)((long)local_18 + 0x34) = 0;
  *(undefined4 *)((long)local_18 + 0x3c) = 0;
  *(undefined4 *)((long)local_18 + 0x44) = 0;
  local_18[1] = 0;
  *local_18 = 0;
  local_18[9] = 0x3f800000;
  *(undefined8 *)((long)local_18 + 0x54) = 0;
  *(undefined4 *)((long)local_18 + 0x5c) = 0x3f800000;
  local_18[0xe] = 0;
  local_18[0xd] = 0;
  local_18[0xc] = 0;
  *(undefined4 *)(local_18 + 0xf) = 0xffffffff;
  if (*(undefined8 **)(param_1 + 0x148) == *(undefined8 **)(param_1 + 0x150)) {
    FUN_100935e9e(param_1 + 0x140,&local_18);
  }
  else {
    **(undefined8 **)(param_1 + 0x148) = local_18;
    *(long *)(param_1 + 0x148) = *(long *)(param_1 + 0x148) + 8;
  }
  return local_18;
}

