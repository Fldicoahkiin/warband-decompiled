// hkTypeManager::getTerminalLegacyType(hkTypeManager::Type*, char const**)  Linux 0x136ade0

/* hkTypeManager::getTerminalLegacyType(hkTypeManager::Type*, char const**) */

undefined8 hkTypeManager::getTerminalLegacyType(Type *param_1,char **param_2)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  *param_2 = (char *)0x0;
  switch(*(undefined4 *)param_1) {
  case 2:
    return 1;
  case 3:
    return 3;
  case 4:
    return 2;
  case 5:
    return 10;
  case 6:
    pcVar2 = (char *)Type::getTypeName(param_1);
    *param_2 = pcVar2;
    return 9;
  case 7:
    uVar3 = 0;
    if (*(int *)*(Type **)(param_1 + 8) == 6) {
      pcVar2 = (char *)Type::getTypeName(*(Type **)(param_1 + 8));
      *param_2 = pcVar2;
      uVar3 = 8;
    }
    break;
  case 9:
    if (**(int **)(param_1 + 8) != 3) {
      return 0;
    }
    iVar1 = Type::getTupleSize(param_1);
    if (iVar1 == 8) {
      return 5;
    }
    if (iVar1 < 9) {
      if (iVar1 == 4) {
        return 4;
      }
    }
    else {
      if (iVar1 == 0xc) {
        return 6;
      }
      if (iVar1 == 0x10) {
        return 7;
      }
    }
  default:
    uVar3 = 0;
  }
  return uVar3;
}

