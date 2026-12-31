// FUN_0069dc30  Windows 0x69dc30

undefined4 *
FUN_0069dc30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x14,0x20);
  *(undefined2 *)(puVar1 + 1) = 0x14;
  FUN_0069d0d0(param_2,param_1,param_3,param_4);
  *puVar1 = hkpSymmetricAgent<hkpBvAgent>::vftable;
  return puVar1;
}

