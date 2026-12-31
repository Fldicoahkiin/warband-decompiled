// hkMemoryRouter::easyAlloc(hkMemoryAllocator&, int)  macOS 0x1008060a0

undefined8 * FUN_1008060a0(long *param_1,int param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1,param_2 + 0x10);
  *puVar1 = param_1;
  *(int *)(puVar1 + 1) = param_2;
  return puVar1 + 2;
}

