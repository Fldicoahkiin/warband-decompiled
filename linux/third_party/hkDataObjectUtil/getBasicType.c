// hkDataObjectUtil::getBasicType(hkTypeManager&, hkClassMember::Type, char const*)  Linux 0x135b070

/* hkDataObjectUtil::getBasicType(hkTypeManager&, hkClassMember::Type, char const*) */

undefined8 hkDataObjectUtil::getBasicType(hkTypeManager *param_1,int param_2,char *param_3)

{
  long lVar1;
  undefined8 uVar2;
  Type *pTVar3;
  
  lVar1 = (long)param_2 * 4;
  switch((&DAT_014f3b40)[lVar1]) {
  case 0:
  case 2:
  case 3:
    return 0;
  case 1:
    return *(undefined8 *)(param_1 + (ulong)(byte)(&DAT_014f3b41)[lVar1] * 8 + 0x18);
  case 4:
    uVar2 = hkTypeManager::makeTuple
                      (param_1,*(Type **)(param_1 + (ulong)(byte)(&DAT_014f3b41)[lVar1] * 8 + 0x18),
                       (uint)(byte)(&DAT_014f3b42)[lVar1]);
    return uVar2;
  case 5:
    if (param_3 != (char *)0x0) {
      pTVar3 = (Type *)hkTypeManager::addClass(param_1,param_3);
      uVar2 = hkTypeManager::makePointer(param_1,pTVar3);
      return uVar2;
    }
switchD_0135b0a5_caseD_7:
    uVar2 = hkTypeManager::makePointer(param_1,*(Type **)(param_1 + 0x10));
    return uVar2;
  case 6:
    uVar2 = hkTypeManager::addClass(param_1,param_3);
    return uVar2;
  case 7:
    goto switchD_0135b0a5_caseD_7;
  default:
    return 0;
  }
}

