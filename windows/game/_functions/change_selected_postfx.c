// change_selected_postfx(rglPostFX_params const*)  Windows 0x4312e0

char FUN_004312e0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0042b560(&DAT_01d9e3c0,param_1);
  if (cVar1 != '\0') {
    FUN_00431f30(param_1);
    FUN_004308f0();
  }
  return cVar1;
}

