// FUN_00610de0  Windows 0x610de0

undefined4 FUN_00610de0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  DWORD DVar2;
  
  DVar2 = 0;
  if (DAT_008613dd != '\0') {
    DVar2 = WaitForSingleObject(DAT_008b825c,0x2ee);
    if (DVar2 == 0x102) {
      (**(code **)(PTR_vftable_008617a0 + 0x28))("Edit mode error(timeout)!\n");
    }
    else {
      FUN_0046b610(1);
    }
  }
  uVar1 = FUN_006052e0(param_1,param_2,param_3,param_4);
  if ((DAT_008613dd != '\0') && (DVar2 != 0x102)) {
    FUN_0046b630(1);
  }
  return uVar1;
}

