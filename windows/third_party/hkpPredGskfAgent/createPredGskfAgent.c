// hkpPredGskfAgent::createPredGskfAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x699530

undefined4 * FUN_00699530(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_4 == 0) {
    TlsGetValue(DAT_02dad240);
    iVar2 = FUN_00645ab0(0x30,0x20);
    *(undefined2 *)(iVar2 + 4) = 0x30;
    puVar1 = (undefined4 *)FUN_0069fb00(param_1,param_2,0);
    return puVar1;
  }
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x80,0x20);
  *(undefined2 *)(puVar1 + 1) = 0x80;
  FUN_006a0920(param_1,param_2,param_4);
  *puVar1 = hkpPredGskfAgent::vftable;
  return puVar1;
}

