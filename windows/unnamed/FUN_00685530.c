// FUN_00685530  Windows 0x685530

undefined4 *
FUN_00685530(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x40,0x20);
  *(undefined2 *)(puVar1 + 1) = 0x40;
  FUN_00684540(param_2,param_1,param_3,param_4);
  *puVar1 = hkpSymmetricAgent<hkpBvTreeStreamAgent>::vftable;
  return puVar1;
}

