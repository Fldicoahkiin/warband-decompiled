// FUN_00649050  Windows 0x649050

undefined4 FUN_00649050(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  
  iVar2 = FUN_00648cb0();
  iVar1 = extraout_ECX;
  while (iVar2 != 0) {
    iVar2 = FUN_00648cb0();
    iVar1 = extraout_ECX_00;
  }
  *(bool *)param_1 = *(int *)(iVar1 + 0xc) != 0;
  return param_1;
}

