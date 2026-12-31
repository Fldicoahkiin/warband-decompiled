// hkTypeManager::getLegacyType(hkTypeManager::Type*, char const**, int&)  Linux 0x136af00

/* hkTypeManager::getLegacyType(hkTypeManager::Type*, char const**, int&) */

ulong hkTypeManager::getLegacyType(Type *param_1,char **param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
  *param_2 = (char *)0x0;
  *param_3 = 0;
  if (*(int *)param_1 == 8) {
    uVar2 = getTerminalLegacyType(*(Type **)(param_1 + 8),param_2);
    return (ulong)(uVar2 | 0x10);
  }
  if ((*(int *)param_1 == 9) &&
     ((**(int **)(param_1 + 8) != 3 ||
      ((((iVar1 = *(int *)(param_1 + 0x10), iVar1 != 8 && (iVar1 != 4)) && (iVar1 != 0xc)) &&
       (iVar1 != 0x10)))))) {
    iVar1 = Type::getTupleSize(param_1);
    *param_3 = iVar1;
    uVar2 = getTerminalLegacyType(*(Type **)(param_1 + 8),param_2);
    return (ulong)(uVar2 | 0x20);
  }
  uVar3 = getTerminalLegacyType(param_1,param_2);
  return uVar3;
}

