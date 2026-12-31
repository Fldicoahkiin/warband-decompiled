// CollectClassDefinitions::CollectClassDefinitions(hkArray<hkClass const*, hkContainerHeapAllocator> const&, hkPointerMap<hkClassEnum const*, char*, hkContainerHeapAllocator>&, hkStringMap<unsigned int, hkContainerHeapAllocator>&)  Windows 0x65af40

undefined4 * __thiscall
FUN_0065af40(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  param_1[1] = param_2;
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined1 *)FUN_00645ab0(1,0x18);
  param_1[2] = puVar1;
  param_1[3] = 1;
  param_1[4] = 1;
  *puVar1 = 0;
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined1 *)FUN_00645ab0(1,0x18);
  param_1[5] = puVar1;
  param_1[6] = 1;
  param_1[7] = 1;
  *puVar1 = 0;
  param_2 = param_2 & 0xffffff00;
  param_1[9] = param_4;
  param_1[8] = param_3;
  FUN_00756240(param_2);
  uVar2 = FUN_00648df0(&DAT_00831420);
  *param_1 = uVar2;
  return param_1;
}

