// FUN_006863a0  Windows 0x6863a0

undefined4 * FUN_006863a0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(*(int *)(*param_1 + 0x14) + 0x24) < *(int *)(*(int *)(*param_2 + 0x14) + 0x24)) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x40,0x20);
    *(undefined2 *)(iVar1 + 4) = 0x40;
    puVar2 = (undefined4 *)FUN_00686190(param_4);
    return puVar2;
  }
  TlsGetValue(DAT_02dad240);
  puVar2 = (undefined4 *)FUN_00645ab0(0x40,0x20);
  *(undefined2 *)(puVar2 + 1) = 0x40;
  FUN_00686190(param_4);
  *puVar2 = hkpSymmetricAgent<hkpMoppAgent>::vftable;
  return puVar2;
}

