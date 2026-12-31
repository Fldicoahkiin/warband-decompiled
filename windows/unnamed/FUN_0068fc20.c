// FUN_0068fc20  Windows 0x68fc20

undefined4 * FUN_0068fc20(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_0070b6f0(*param_2 + 0x20,puVar1 + 3);
  return puVar1;
}

