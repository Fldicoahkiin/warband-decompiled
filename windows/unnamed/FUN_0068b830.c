// FUN_0068b830  Windows 0x68b830

undefined4 *
FUN_0068b830(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x18,0x20);
  *(undefined2 *)(puVar1 + 1) = 0x18;
  FUN_0068aa20(param_2,param_1,param_3,param_4);
  *puVar1 = hkpSymmetricAgent<hkpHeightFieldAgent>::vftable;
  return puVar1;
}

