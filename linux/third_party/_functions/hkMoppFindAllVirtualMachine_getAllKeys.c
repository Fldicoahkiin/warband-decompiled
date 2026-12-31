// _hkMoppFindAllVirtualMachine_getAllKeys  Linux 0x12d35e0

void hkMoppFindAllVirtualMachine_getAllKeys(long param_1,undefined8 param_2)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_28 [5];
  
  local_38 = 0;
  local_34 = 0;
  local_28[0] = param_2;
  hkpMoppFindAllVirtualMachine::queryOnTree
            ((hkpMoppFindAllVirtualMachine *)local_28,(hkpMoppFindAllVirtualMachineQuery *)&local_38
             ,*(uchar **)(param_1 + 0x20));
  return;
}

