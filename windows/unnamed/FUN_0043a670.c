// FUN_0043a670  Windows 0x43a670

void __fastcall FUN_0043a670(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = rglShader::vftable;
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
    FUN_0046b610(1);
    FUN_0046b610(1);
    if (DAT_008613dd != '\0') {
      FUN_0046b630(1);
    }
  }
  FUN_00452ed0();
  iVar1 = 2;
  do {
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *param_1 = rglResource::vftable;
  FUN_00452ed0();
  return;
}

