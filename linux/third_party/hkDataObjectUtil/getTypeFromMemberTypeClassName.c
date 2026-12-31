// hkDataObjectUtil::getTypeFromMemberTypeClassName(hkTypeManager&, hkClassMember::Type, hkClassMember::Type, char const*, int)  Linux 0x135b120

/* hkDataObjectUtil::getTypeFromMemberTypeClassName(hkTypeManager&, hkClassMember::Type,
   hkClassMember::Type, char const*, int) */

void hkDataObjectUtil::getTypeFromMemberTypeClassName
               (hkTypeManager *param_1,undefined8 param_2,int param_3,char *param_4,int param_5)

{
  long lVar1;
  Type *pTVar2;
  
  lVar1 = (long)(int)param_2 * 4;
  switch((&DAT_014f3b40)[lVar1]) {
  default:
    pTVar2 = (Type *)0x0;
    break;
  case 1:
    pTVar2 = *(Type **)(param_1 + (ulong)(byte)(&DAT_014f3b41)[lVar1] * 8 + 0x18);
    break;
  case 2:
    if (param_3 == 0x19) {
      pTVar2 = (Type *)hkTypeManager::addClass(param_1,param_4);
    }
    else {
      pTVar2 = (Type *)getBasicType(param_1,param_3,param_4);
    }
    if (param_5 != 0) {
      pTVar2 = (Type *)hkTypeManager::makeTuple(param_1,pTVar2,param_5);
    }
    hkTypeManager::makeArray(param_1,pTVar2);
    return;
  case 3:
    pTVar2 = (Type *)getBasicType(param_1,param_3,0);
    break;
  case 4:
    pTVar2 = (Type *)hkTypeManager::makeTuple
                               (param_1,*(Type **)(param_1 +
                                                  (ulong)(byte)(&DAT_014f3b41)[lVar1] * 8 + 0x18),
                                (uint)(byte)(&DAT_014f3b42)[lVar1]);
    break;
  case 5:
    pTVar2 = (Type *)getBasicType(param_1,param_3,param_4);
    pTVar2 = (Type *)hkTypeManager::makePointer(param_1,pTVar2);
    break;
  case 6:
  case 7:
    pTVar2 = (Type *)getBasicType(param_1,param_2,param_4);
  }
  if (param_5 == 0) {
    return;
  }
  hkTypeManager::makeTuple(param_1,pTVar2,param_5);
  return;
}

