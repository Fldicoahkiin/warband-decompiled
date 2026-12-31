// hkpMoppCompiler::setAssemblerParams(hkpMoppAssembler::hkpMoppAssemblerParams const&)  macOS 0x100784020

void FUN_100784020(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(param_1 + 0x40) = *param_2;
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x50) = param_2[2];
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  *(undefined1 *)(param_1 + 100) = *(undefined1 *)((long)param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 4);
  return;
}

