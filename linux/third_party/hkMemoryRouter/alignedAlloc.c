// hkMemoryRouter::alignedAlloc(hkMemoryAllocator&, int, int)  Linux 0x10f9490

/* hkMemoryRouter::alignedAlloc(hkMemoryAllocator&, int, int) */

ulong hkMemoryRouter::alignedAlloc(hkMemoryAllocator *param_1,int param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = (**(code **)(*(long *)param_1 + 0x10))(param_1,param_3 + param_2 + 0x10);
  uVar2 = lVar1 + 0x10 + (long)(param_3 + -1) & (long)-param_3;
  *(hkMemoryAllocator **)(uVar2 - 0x10) = param_1;
  *(int *)(uVar2 - 8) = param_3 + param_2;
  *(int *)(uVar2 - 4) = (int)uVar2 - (int)lVar1;
  return uVar2;
}

