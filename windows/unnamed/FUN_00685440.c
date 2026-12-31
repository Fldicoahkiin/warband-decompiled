// FUN_00685440  Windows 0x685440

undefined4 * FUN_00685440(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_4 == 0) {
    TlsGetValue(DAT_02dad240);
    puVar2 = (undefined4 *)FUN_00645ab0(0x40,0x20);
    *(undefined2 *)(puVar2 + 1) = 0x40;
    FUN_00684540(param_2,param_1,param_3,0);
    *puVar2 = hkpSymmetricAgent<hkpBvTreeStreamAgent>::vftable;
    return puVar2;
  }
  iVar1 = (**(code **)(**(int **)(param_3 + 0xc) + 0xc))(param_1,param_2,param_3);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      TlsGetValue(DAT_02dad240);
      iVar1 = FUN_00645ab0(0x38,0x20);
      *(undefined2 *)(iVar1 + 4) = 0x38;
      puVar2 = (undefined4 *)FUN_0069b960(param_1,param_2,param_3,param_4);
      return puVar2;
    }
    if (iVar1 != 2) {
      return (undefined4 *)0x0;
    }
  }
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x40,0x20);
  *(undefined2 *)(iVar1 + 4) = 0x40;
  puVar2 = (undefined4 *)FUN_00684540(param_1,param_2,param_3,param_4);
  return puVar2;
}

