// hkCpuSplitSimulationIslandJobImpl(hkpSimulationIsland*, hkArray<hkpSimulationIsland*, hkContainerHeapAllocator>&)  Windows 0x6dc9c0

void FUN_006dc9c0(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfc;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  FUN_006d17b0();
  FUN_006c87f0(param_1,*(undefined4 *)(param_1 + 0x18),param_2,&local_c);
  return;
}

