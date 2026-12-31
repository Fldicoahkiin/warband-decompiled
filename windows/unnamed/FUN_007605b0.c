// FUN_007605b0  Windows 0x7605b0

void FUN_007605b0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  TlsGetValue(DAT_02dad240);
  uVar1 = FUN_00645ab0(param_2 << 4,2);
  *param_1 = uVar1;
  TlsGetValue(DAT_02dad240);
  uVar1 = FUN_00645ab0(param_2 << 4,2);
  param_1[1] = uVar1;
  return;
}

