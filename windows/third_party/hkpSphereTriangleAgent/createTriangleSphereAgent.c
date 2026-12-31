// hkpSphereTriangleAgent::createTriangleSphereAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x695940

undefined4 * FUN_00695940(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x20,0x20);
  *(undefined2 *)(puVar1 + 1) = 0x20;
  puVar1[2] = param_4;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *(undefined2 *)(puVar1 + 3) = 0xffff;
  *puVar1 = hkpSphereTriangleAgent::vftable;
  FUN_0070b6f0(*param_1 + 0x20,puVar1 + 4);
  *puVar1 = hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::vftable;
  return puVar1;
}

