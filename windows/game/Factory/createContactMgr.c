// hkpSimpleConstraintContactMgr::Factory::createContactMgr(hkpCollidable const&, hkpCollidable const&, hkpCollisionInput const&)  Windows 0x6cf140

void __thiscall FUN_006cf140(int param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  cVar1 = *(char *)(param_2 + 0x10);
  cVar2 = *(char *)(param_3 + 0x10);
  TlsGetValue(DAT_02dad240);
  iVar3 = FUN_00645ab0(0x80,0x23);
  *(undefined2 *)(iVar3 + 4) = 0x80;
  FUN_006cf040(*(undefined4 *)(param_1 + 8),cVar1 + param_2,cVar2 + param_3);
  return;
}

