// FUN_0118c4f0  Linux 0x118c4f0

void FUN_0118c4f0(hkClassMemberAccessor *param_1,hkClassMemberAccessor *param_2,undefined8 param_3,
                 code *param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  hkClass *extraout_RDX;
  int iVar5;
  long lVar6;
  long lVar7;
  long local_68;
  hkClass *local_60;
  long local_58;
  hkClass *local_50;
  undefined1 local_48 [16];
  
  plVar3 = (long *)hkClassMemberAccessor::asSimpleArray(param_1,0);
  plVar4 = (long *)hkClassMemberAccessor::asSimpleArray(param_2,0);
  local_68 = 0;
  local_60 = (hkClass *)0x0;
  hkClassMemberAccessor::object(param_1);
  local_58 = 0;
  local_50 = (hkClass *)0x0;
  local_60 = extraout_RDX;
  local_48 = hkClassMemberAccessor::object(param_2);
  local_50 = local_48._8_8_;
  iVar1 = hkClass::getObjectSize(local_60);
  iVar2 = hkClass::getObjectSize(local_50);
  if (0 < (int)plVar3[1]) {
    lVar6 = 0;
    lVar7 = 0;
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      local_68 = *plVar3 + lVar6;
      local_58 = *plVar4 + lVar7;
      (*param_4)(&local_68,&local_58,param_3);
      lVar6 = lVar6 + iVar1;
      lVar7 = lVar7 + iVar2;
    } while (iVar5 < (int)plVar3[1]);
  }
  return;
}

