// hkpMoppCompiler::setSplitParams(hkpMoppSplitter::hkpMoppSplitParams const&)  macOS 0x100783fe0

void FUN_100783fe0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)((long)param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 2);
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x18) = param_2[1];
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  return;
}

