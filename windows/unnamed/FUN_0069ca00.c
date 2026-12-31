// FUN_0069ca00  Windows 0x69ca00

undefined4 *
FUN_0069ca00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x38,0x20);
  *(undefined2 *)(puVar1 + 1) = 0x38;
  FUN_0069c750(param_2,param_1,param_3,param_4);
  *puVar1 = hkpSymmetricAgent<hkpMultiSphereAgent>::vftable;
  return puVar1;
}

