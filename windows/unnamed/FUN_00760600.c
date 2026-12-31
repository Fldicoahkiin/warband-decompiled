// FUN_00760600  Windows 0x760600

void FUN_00760600(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_1[1];
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(uVar1,param_2 << 4,2);
  uVar1 = *param_1;
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(uVar1,param_2 << 4,2);
  return;
}

