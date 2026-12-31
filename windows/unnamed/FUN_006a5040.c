// FUN_006a5040  Windows 0x6a5040

void FUN_006a5040(undefined4 param_1)

{
  LPVOID pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  pvVar1 = TlsGetValue(DAT_02dad240);
  pvVar2 = (void *)FUN_00645ab0(pvVar1,0xc,0x23);
  *(undefined2 *)((int)pvVar2 + 4) = 0xc;
  puVar3 = (undefined4 *)FUN_006cecc0(pvVar2,param_1);
  pvVar1 = TlsGetValue(DAT_02dad240);
  pvVar2 = (void *)FUN_00645ab0(pvVar1,0xc,0x23);
  *(undefined2 *)((int)pvVar2 + 4) = 0xc;
  puVar4 = (undefined4 *)FUN_006ce1b0(pvVar2,param_1);
  pvVar1 = TlsGetValue(DAT_02dad240);
  puVar5 = (undefined4 *)FUN_00645ab0(pvVar1,0x14,4);
  *(undefined2 *)((int)puVar5 + 6) = 1;
  *(undefined2 *)(puVar5 + 1) = 0x14;
  *puVar5 = hkpNullContactMgrFactory::vftable;
  *(undefined2 *)((int)puVar5 + 0xe) = 1;
  puVar5[4] = 3;
  puVar5[2] = hkpNullContactMgr::vftable;
  FUN_00689560(puVar3,1);
  FUN_00689560(puVar4,2);
  FUN_00689560(puVar5,3);
  FUN_00644830(puVar3);
  FUN_00644830(puVar4);
  FUN_00644830(puVar5);
  return;
}

