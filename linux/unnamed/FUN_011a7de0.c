// FUN_011a7de0  Linux 0x11a7de0

void FUN_011a7de0(hkTypeManager *param_1,undefined8 param_2,int param_3,hkClass *param_4,int param_5
                 ,char param_6)

{
  int iVar1;
  Type *pTVar2;
  undefined *puVar3;
  char *pcVar4;
  long lVar5;
  int iVar6;
  
  puVar3 = &DAT_014e0a80 + (long)(int)param_2 * 4;
  switch(*puVar3) {
  default:
switchD_011a7e74_caseD_0:
    pTVar2 = (Type *)0x0;
    break;
  case 1:
switchD_011a7e74_caseD_1:
    pTVar2 = *(Type **)(param_1 + (ulong)(byte)puVar3[1] * 8 + 0x18);
    break;
  case 2:
    if (param_3 == 0x19) {
      pcVar4 = (char *)hkClass::getName(param_4);
      pTVar2 = (Type *)hkTypeManager::addClass(param_1,pcVar4);
      if (param_6 != '\0') {
        for (iVar6 = 0; iVar1 = hkClass::getNumMembers(param_4), iVar6 < iVar1; iVar6 = iVar6 + 1) {
          lVar5 = hkClass::getMember(param_4,iVar6);
          if ((*(byte *)(lVar5 + 0x18) < 0x1c) &&
             ((1L << (*(byte *)(lVar5 + 0x18) & 0x3f) & 0xc400000U) != 0)) {
            pTVar2 = (Type *)hkTypeManager::makePointer(param_1,pTVar2);
            break;
          }
        }
      }
    }
    else {
      pTVar2 = (Type *)FUN_011a7b80(param_1,param_3,param_4);
    }
    if (param_5 != 0) {
      pTVar2 = (Type *)hkTypeManager::makeTuple(param_1,pTVar2,param_5);
    }
    hkTypeManager::makeArray(param_1,pTVar2);
    return;
  case 3:
    puVar3 = &DAT_014e0a80 + (long)param_3 * 4;
    switch(*puVar3) {
    default:
      goto switchD_011a7e74_caseD_0;
    case 1:
      goto switchD_011a7e74_caseD_1;
    case 4:
      goto switchD_011a7e74_caseD_4;
    case 5:
    case 7:
      pTVar2 = (Type *)hkTypeManager::makePointer(param_1,*(Type **)(param_1 + 0x10));
      break;
    case 6:
      pcVar4 = (char *)hkClass::getName((hkClass *)0x0);
      pTVar2 = (Type *)hkTypeManager::addClass(param_1,pcVar4);
    }
    break;
  case 4:
switchD_011a7e74_caseD_4:
    pTVar2 = (Type *)hkTypeManager::makeTuple
                               (param_1,*(Type **)(param_1 + (ulong)(byte)puVar3[1] * 8 + 0x18),
                                (uint)(byte)puVar3[2]);
    break;
  case 5:
    pTVar2 = (Type *)FUN_011a7b80(param_1,param_3,param_4);
    pTVar2 = (Type *)hkTypeManager::makePointer(param_1,pTVar2);
    break;
  case 6:
  case 7:
    pTVar2 = (Type *)FUN_011a7b80(param_1,param_2,param_4);
  }
  if (param_5 == 0) {
    return;
  }
  hkTypeManager::makeTuple(param_1,pTVar2,param_5);
  return;
}

