// FUN_00552d40  Windows 0x552d40

undefined4 FUN_00552d40(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_8 [2];
  
  local_8[0] = param_1;
  if (param_2 < 0x2b) {
    FUN_004e1760(param_2);
  }
  uVar1 = FUN_00552980(DAT_008b82a0 + 0x1620c,local_8,1);
  return uVar1;
}

