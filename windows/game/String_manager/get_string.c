// String_manager::get_string(int, int)  Windows 0x543810

undefined4 __thiscall FUN_00543810(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    if (param_3 < 0x80) {
      FUN_004536e0(&DAT_00dd3570 + param_3 * 0x90);
      return param_2;
    }
    FUN_00452e60("Invalid String-register!");
    return param_2;
  }
  if (param_4 == 0x16) {
    if (((int)param_3 < 0) || (*(int *)(param_1 + 0xc) <= (int)param_3)) {
      FUN_00452e60("Invalid Quick-String!");
      return param_2;
    }
  }
  else if (((int)param_3 < 0) || (*(int *)(param_1 + 8) <= (int)param_3)) {
    FUN_00452e60("Unexisting String!");
    return param_2;
  }
  uVar1 = FUN_005437f0();
  FUN_004536e0(uVar1);
  return param_2;
}

