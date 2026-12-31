// hkConvexListAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  Windows 0x6f00b0

void FUN_006f00b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_006f5ad0(param_1,param_2,param_3);
  *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) & 0xbf | 0x20;
  return;
}

