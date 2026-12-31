// hkMemoryRouter::easyAlloc(hkMemoryAllocator&, int)  Linux 0x10f9530

/* hkMemoryRouter::easyAlloc(hkMemoryAllocator&, int) */

undefined8 * hkMemoryRouter::easyAlloc(hkMemoryAllocator *param_1,int param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(**(code **)(*(long *)param_1 + 0x10))(param_1,param_2 + 0x10);
  *puVar1 = param_1;
  *(int *)(puVar1 + 1) = param_2;
  return puVar1 + 2;
}

