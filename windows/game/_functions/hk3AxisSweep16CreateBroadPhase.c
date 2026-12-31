// hk3AxisSweep16CreateBroadPhase(hkVector4f const&, hkVector4f const&, int)  Windows 0x727440

void FUN_00727440(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xe0,0x22);
  *(undefined2 *)(iVar1 + 4) = 0xe0;
  FUN_00726890(param_1,param_2,param_3);
  return;
}

