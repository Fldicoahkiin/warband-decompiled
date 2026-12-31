// hkDataObjectUtil::getTypeFromMemberTypeClassName(hkTypeManager&, hkClassMember::Type, hkClassMember::Type, char const*, int)  Linux 0x135b120

/* hkDataObjectUtil::getTypeFromMemberTypeClassName(hkTypeManager&, hkClassMember::Type,
   hkClassMember::Type, char const*, int) */

undefined8
hkDataObjectUtil::getTypeFromMemberTypeClassName
          (hkTypeManager *param_1,undefined8 param_2,int param_3,char *param_4,int param_5)

{
  long lVar1;
  undefined8 uVar2;
  Type *pTVar3;
  
  lVar1 = (long)(int)param_2 * 4;
  switch((&DAT_014f3b40)[lVar1]) {
  default:
    pTVar3 = (Type *)0x0;
    break;
  case 1:
    pTVar3 = *(Type **)(param_1 + (ulong)(byte)(&DAT_014f3b41)[lVar1] * 8 + 0x18);
    break;
  case 2:
    if (param_3 == 0x19) {
      pTVar3 = (Type *)hkTypeManager::addClass(param_1,param_4);
    }
    else {
      pTVar3 = (Type *)getBasicType(param_1,param_3,param_4);
    }
    if (param_5 != 0) {
      pTVar3 = (Type *)hkTypeManager::makeTuple(param_1,pTVar3,param_5);
    }
    uVar2 = hkTypeManager::makeArray(param_1,pTVar3);
    return uVar2;
  case 3:
    pTVar3 = (Type *)getBasicType(param_1,param_3,0);
    break;
  case 4:
    pTVar3 = (Type *)hkTypeManager::makeTuple
                               (param_1,*(Type **)(param_1 +
                                                  (ulong)(byte)(&DAT_014f3b41)[lVar1] * 8 + 0x18),
                                (uint)(byte)(&DAT_014f3b42)[lVar1]);
    break;
  case 5:
    pTVar3 = (Type *)getBasicType(param_1,param_3,param_4);
    pTVar3 = (Type *)hkTypeManager::makePointer(param_1,pTVar3);
    break;
  case 6:
  case 7:
    pTVar3 = (Type *)getBasicType(param_1,param_2,param_4);
  }
  if (param_5 == 0) {
    return pTVar3;
  }
  uVar2 = hkTypeManager::makeTuple(param_1,pTVar3,param_5);
  return uVar2;
}

