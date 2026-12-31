// FUN_004147b0  Windows 0x4147b0

undefined4 * __fastcall FUN_004147b0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00624936(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_00410da0();
  *puVar1 = rglComposite_body::vftable;
  FUN_004147f0(param_1);
  return puVar1;
}

