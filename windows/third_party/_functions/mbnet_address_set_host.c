// _mbnet_address_set_host  Windows 0x498840

undefined4 FUN_00498840(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  iVar1 = Ordinal_52(param_2);
  if ((iVar1 != 0) && (*(short *)(iVar1 + 8) == 2)) {
    *unaff_retaddr = *(undefined4 *)**(undefined4 **)(iVar1 + 0xc);
    return 0;
  }
  iVar1 = Ordinal_11(param_2);
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  *unaff_ESI = iVar1;
  return 0;
}

