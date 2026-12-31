// hkMemoryRouter::easyAlloc(hkMemoryAllocator&, int)  Windows 0x645cf0

undefined4 * FUN_00645cf0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00645ab0(param_1 + 0x10,param_2);
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  *puVar1 = &DAT_02345656;
  return puVar1 + 4;
}

