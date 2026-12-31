// FUN_0068d330  Windows 0x68d330

undefined4 * FUN_0068d330(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_EBX;
  
  if (param_4 == 0) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x38,0x20);
    *(undefined2 *)(iVar1 + 4) = 0x38;
    puVar2 = (undefined4 *)FUN_0069b960(param_1,param_2,param_3,0);
    return puVar2;
  }
  iVar1 = (**(code **)(**(int **)(param_3 + 0xc) + 0xc))(param_1,param_2,param_3);
  if (iVar1 == 0) {
    TlsGetValue(DAT_02dad240);
    puVar2 = (undefined4 *)FUN_00645ab0(0x90,0x20);
    *(undefined2 *)(puVar2 + 1) = 0x90;
    FUN_0068c680(param_2,param_1,param_3,param_1);
    *puVar2 = hkpSymmetricAgent<hkpConvexListAgent>::vftable;
    return puVar2;
  }
  if (iVar1 == 1) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x38,0x20);
    *(undefined2 *)(iVar1 + 4) = 0x38;
    puVar2 = (undefined4 *)FUN_0069b960(param_1,param_2,param_3,param_4);
    return puVar2;
  }
  if (iVar1 == 2) {
    iVar1 = (**(code **)(**(int **)(param_3 + 0xc) + 0xc))(param_2,param_1,param_3);
    if (iVar1 == 0) {
      TlsGetValue(DAT_02dad240);
      iVar1 = FUN_00645ab0(0x90,0x20);
      *(undefined2 *)(iVar1 + 4) = 0x90;
      puVar2 = (undefined4 *)FUN_0068c680(param_1,param_2,param_3,param_4);
      return puVar2;
    }
    if (iVar1 == 1) {
      TlsGetValue(DAT_02dad240);
      puVar2 = (undefined4 *)FUN_00645ab0(0x38,0x20);
      *(undefined2 *)(puVar2 + 1) = 0x38;
      FUN_0069b960(param_2,param_1,param_3,unaff_EBX);
      *puVar2 = hkpSymmetricAgent<hkpShapeCollectionAgent>::vftable;
      return puVar2;
    }
    if (iVar1 == 2) {
      TlsGetValue(DAT_02dad240);
      puVar2 = (undefined4 *)FUN_00645ab0(0x80,0x20);
      *(undefined2 *)(puVar2 + 1) = 0x80;
      FUN_006a0920(param_1,param_2,param_4);
      *puVar2 = hkpPredGskfAgent::vftable;
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}

