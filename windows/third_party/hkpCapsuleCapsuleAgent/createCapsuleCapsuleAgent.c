// hkpCapsuleCapsuleAgent::createCapsuleCapsuleAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x693110

void FUN_00693110(void)

{
  undefined4 *puVar1;
  undefined4 in_stack_00000010;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x14,0x20);
  *(undefined2 *)(puVar1 + 1) = 0x14;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  puVar1[2] = in_stack_00000010;
  *puVar1 = hkpCapsuleCapsuleAgent::vftable;
  *(undefined2 *)(puVar1 + 3) = 0xffff;
  *(undefined2 *)((int)puVar1 + 0xe) = 0xffff;
  *(undefined2 *)(puVar1 + 4) = 0xffff;
  return;
}

