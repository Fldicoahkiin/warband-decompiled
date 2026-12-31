// hkpListAgent::createListAAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x68e530

undefined4 *
FUN_0068e530(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x1c,0x20);
  *(undefined2 *)(puVar1 + 1) = 0x1c;
  FUN_0068e470(param_2,param_1,param_3,param_4);
  *puVar1 = hkpSymmetricAgent<hkpListAgent>::vftable;
  return puVar1;
}

