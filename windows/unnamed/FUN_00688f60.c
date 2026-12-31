// FUN_00688f60  Windows 0x688f60

undefined4 * FUN_00688f60(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(float *)(*(int *)(param_1 + 8) + 0xa0) < *(float *)(*(int *)(param_2 + 8) + 0xa0)) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x40,0x20);
    *(undefined2 *)(iVar1 + 4) = 0x40;
    puVar2 = (undefined4 *)FUN_00686af0(param_4);
    return puVar2;
  }
  TlsGetValue(DAT_02dad240);
  puVar2 = (undefined4 *)FUN_00645ab0(0x40,0x20);
  *(undefined2 *)(puVar2 + 1) = 0x40;
  FUN_00686af0(param_4);
  *puVar2 = hkpSymmetricAgent<hkpBvTreeAgent>::vftable;
  return puVar2;
}

