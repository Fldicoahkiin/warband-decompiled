// FUN_006af660  Windows 0x6af660

void __thiscall FUN_006af660(int param_1,undefined4 *param_2)

{
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 0x90) == 0)) {
    FUN_006a39a0();
                    /* WARNING: Could not recover jumptable at 0x006af6c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0xe0) + 0x54))();
    return;
  }
  local_c = *param_2;
  local_14[0] = 0x1d;
  local_8 = param_2[1];
  local_4 = param_2[2];
  local_10 = param_1;
  FUN_006a4f30(local_14);
  return;
}

