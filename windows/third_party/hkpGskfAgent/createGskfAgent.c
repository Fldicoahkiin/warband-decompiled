// hkpGskfAgent::createGskfAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x6a0950

void FUN_006a0950(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (param_4 == 0) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x30,0x20);
    *(undefined2 *)(iVar1 + 4) = 0x30;
    FUN_0069fb00(param_1,param_2,0);
    return;
  }
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x80,0x20);
  *(undefined2 *)(iVar1 + 4) = 0x80;
  FUN_006a0920(param_1,param_2,param_4);
  return;
}

