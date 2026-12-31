// hkpConstraintChainInstance::hkpConstraintChainInstance(hkpConstraintChainData*)  Windows 0x6c0a00

undefined4 * __thiscall FUN_006c0a00(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_006aec00(1);
  *param_1 = hkpConstraintChainInstance::vftable;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0x80000000;
  param_1[3] = param_2;
  FUN_00644790();
  param_1[5] = 0;
  param_1[6] = 0;
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x1c,0x2a);
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = param_1;
  *(undefined2 *)(puVar1 + 1) = 0x1c;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *puVar1 = hkpConstraintChainInstanceAction::vftable;
  param_1[0x11] = puVar1;
  return param_1;
}

