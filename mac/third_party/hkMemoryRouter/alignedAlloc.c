// hkMemoryRouter::alignedAlloc(hkMemoryAllocator&, int, int)  macOS 0x100806030

ulong FUN_100806030(long *param_1,int param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_3 + 0x10 + param_2);
  uVar2 = (long)-param_3 & lVar1 + 0x10 + (long)(param_3 + -1);
  *(long **)(uVar2 - 0x10) = param_1;
  *(int *)(uVar2 - 8) = param_3 + param_2;
  *(int *)(uVar2 - 4) = (int)uVar2 - (int)lVar1;
  return uVar2;
}

