// hkpListAgent::createListBAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x68e4c0

void FUN_0068e4c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x1c,0x20);
  *(undefined2 *)(iVar1 + 4) = 0x1c;
  FUN_0068e470(param_1,param_2,param_3,param_4);
  return;
}

