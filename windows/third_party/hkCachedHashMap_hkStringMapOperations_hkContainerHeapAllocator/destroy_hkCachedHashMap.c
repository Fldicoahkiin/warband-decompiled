// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::~hkCachedHashMap()  Windows 0x756290

void __fastcall FUN_00756290(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[2];
  uVar2 = *param_1;
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(uVar2,(iVar1 + 1) * 0xc,0x18);
  return;
}

