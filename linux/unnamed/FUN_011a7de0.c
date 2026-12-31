// FUN_011a7de0  Linux 0x11a7de0

undefined8
FUN_011a7de0(hkTypeManager *param_1,undefined8 param_2,int param_3,hkClass *param_4,int param_5,
            char param_6)

{
  int iVar1;
  undefined8 uVar2;
  Type *pTVar3;
  undefined *puVar4;
  char *pcVar5;
  long lVar6;
  int iVar7;
  
  puVar4 = &DAT_014e0a80 + (long)(int)param_2 * 4;
  switch(*puVar4) {
  default:
switchD_011a7e74_caseD_0:
    pTVar3 = (Type *)0x0;
    break;
  case 1:
switchD_011a7e74_caseD_1:
    pTVar3 = *(Type **)(param_1 + (ulong)(byte)puVar4[1] * 8 + 0x18);
    break;
  case 2:
    if (param_3 == 0x19) {
      pcVar5 = (char *)hkClass::getName(param_4);
      pTVar3 = (Type *)hkTypeManager::addClass(param_1,pcVar5);
      if (param_6 != '\0') {
        for (iVar7 = 0; iVar1 = hkClass::getNumMembers(param_4), iVar7 < iVar1; iVar7 = iVar7 + 1) {
          lVar6 = hkClass::getMember(param_4,iVar7);
          if ((*(byte *)(lVar6 + 0x18) < 0x1c) &&
             ((1L << (*(byte *)(lVar6 + 0x18) & 0x3f) & 0xc400000U) != 0)) {
            pTVar3 = (Type *)hkTypeManager::makePointer(param_1,pTVar3);
            break;
          }
        }
      }
    }
    else {
      pTVar3 = (Type *)FUN_011a7b80(param_1,param_3,param_4);
    }
    if (param_5 != 0) {
      pTVar3 = (Type *)hkTypeManager::makeTuple(param_1,pTVar3,param_5);
    }
    uVar2 = hkTypeManager::makeArray(param_1,pTVar3);
    return uVar2;
  case 3:
    puVar4 = &DAT_014e0a80 + (long)param_3 * 4;
    switch(*puVar4) {
    default:
      goto switchD_011a7e74_caseD_0;
    case 1:
      goto switchD_011a7e74_caseD_1;
    case 4:
      goto switchD_011a7e74_caseD_4;
    case 5:
    case 7:
      pTVar3 = (Type *)hkTypeManager::makePointer(param_1,*(Type **)(param_1 + 0x10));
      break;
    case 6:
      pcVar5 = (char *)hkClass::getName((hkClass *)0x0);
      pTVar3 = (Type *)hkTypeManager::addClass(param_1,pcVar5);
    }
    break;
  case 4:
switchD_011a7e74_caseD_4:
    pTVar3 = (Type *)hkTypeManager::makeTuple
                               (param_1,*(Type **)(param_1 + (ulong)(byte)puVar4[1] * 8 + 0x18),
                                (uint)(byte)puVar4[2]);
    break;
  case 5:
    pTVar3 = (Type *)FUN_011a7b80(param_1,param_3,param_4);
    pTVar3 = (Type *)hkTypeManager::makePointer(param_1,pTVar3);
    break;
  case 6:
  case 7:
    pTVar3 = (Type *)FUN_011a7b80(param_1,param_2,param_4);
  }
  if (param_5 == 0) {
    return pTVar3;
  }
  uVar2 = hkTypeManager::makeTuple(param_1,pTVar3,param_5);
  return uVar2;
}

