// FUN_00655c30  Windows 0x655c30

undefined4 * __fastcall FUN_00655c30(undefined4 *param_1)

{
  undefined4 uVar1;
  
  TlsGetValue(DAT_02dad240);
  uVar1 = FUN_00645ab0(0x80,0x18);
  *param_1 = uVar1;
  param_1[1] = 0;
  param_1[2] = 7;
  FUN_00655a30();
  return param_1;
}

