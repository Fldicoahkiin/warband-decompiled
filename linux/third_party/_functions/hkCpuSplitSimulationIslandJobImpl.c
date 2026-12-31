// hkCpuSplitSimulationIslandJobImpl(hkpSimulationIsland*, hkArray<hkpSimulationIsland*, hkContainerHeapAllocator>&)  Linux 0x128c850

/* hkCpuSplitSimulationIslandJobImpl(hkpSimulationIsland*, hkArray<hkpSimulationIsland*,
   hkContainerHeapAllocator>&) */

void hkCpuSplitSimulationIslandJobImpl(hkpSimulationIsland *param_1,hkArray *param_2)

{
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  param_1[0x31] = (hkpSimulationIsland)((byte)param_1[0x31] & 0xfc);
  local_28 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  hkpSimulationIsland::markForWrite();
  hkpWorldOperationUtil::splitSimulationIsland
            (param_1,*(hkpWorld **)(param_1 + 0x20),param_2,(hkArray *)&local_28);
  return;
}

