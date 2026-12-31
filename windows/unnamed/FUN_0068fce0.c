// FUN_0068fce0  Windows 0x68fce0

undefined4 * FUN_0068fce0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x2c,0x20);
  puVar1[2] = param_4;
  *(undefined2 *)(puVar1 + 1) = 0x2c;
  *puVar1 = hkpMultiSphereTriangleAgent::vftable;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  puVar1[7] = 0xffffffff;
  puVar1[8] = 0xffffffff;
  puVar1[9] = 0xffffffff;
  puVar1[10] = 0xffffffff;
  FUN_0070b6f0(*param_1 + 0x20,puVar1 + 3);
  *puVar1 = hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::vftable;
  return puVar1;
}

