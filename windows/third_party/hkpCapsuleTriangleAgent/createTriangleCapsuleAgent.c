// hkpCapsuleTriangleAgent::createTriangleCapsuleAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x691410

undefined4 * FUN_00691410(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x28,0x20);
  *(undefined2 *)(puVar1 + 1) = 0x28;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  puVar1[2] = param_4;
  *(undefined2 *)((int)puVar1 + 0xe) = 0xffff;
  *(undefined2 *)(puVar1 + 3) = 0xffff;
  *(undefined2 *)(puVar1 + 4) = 0xffff;
  *puVar1 = hkpCapsuleTriangleAgent::vftable;
  FUN_0070b860(*param_1 + 0x20,puVar1 + 5);
  *puVar1 = hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::vftable;
  return puVar1;
}

