// FUN_006a5040  Windows 0x6a5040

void FUN_006a5040(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xc,0x23);
  *(undefined2 *)(iVar1 + 4) = 0xc;
  uVar2 = FUN_006cecc0(param_1);
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xc,0x23);
  *(undefined2 *)(iVar1 + 4) = 0xc;
  uVar3 = FUN_006ce1b0(param_1);
  TlsGetValue(DAT_02dad240);
  puVar4 = (undefined4 *)FUN_00645ab0(0x14,4);
  *(undefined2 *)((int)puVar4 + 6) = 1;
  *(undefined2 *)(puVar4 + 1) = 0x14;
  *puVar4 = hkpNullContactMgrFactory::vftable;
  *(undefined2 *)((int)puVar4 + 0xe) = 1;
  puVar4[4] = 3;
  puVar4[2] = hkpNullContactMgr::vftable;
  FUN_00689560(uVar2,1);
  FUN_00689560(uVar3,2);
  FUN_00689560(puVar4,3);
  FUN_00644830();
  FUN_00644830();
  FUN_00644830();
  return;
}

