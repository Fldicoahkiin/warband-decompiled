// rglIni_file::get_int_value_with_key(rglString const&)  Windows 0x41e4e0

bool __fastcall FUN_0041e4e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00624936(0x20);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc64) = 0;
    return false;
  }
  iVar1 = FUN_0040f1a0(1);
  *(int *)(param_1 + 0xc64) = iVar1;
  return iVar1 != 0;
}

