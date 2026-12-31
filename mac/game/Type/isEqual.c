// hkTypeManager::Type::isEqual(hkTypeManager::Type const*) const  macOS 0x100851070

bool FUN_100851070(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = true;
  if (param_2 != param_1) {
    for (; (param_2 != (int *)0x0 && (param_1 != (int *)0x0)); param_1 = *(int **)(param_1 + 2)) {
      iVar1 = *param_1;
      if (iVar1 != *param_2) {
        return false;
      }
      if (iVar1 == 6) {
        if (*(char **)(param_1 + 4) == (char *)0x0) {
          return true;
        }
        if (*(char **)(param_2 + 4) == (char *)0x0) {
          return true;
        }
        iVar1 = _strcmp(*(char **)(param_1 + 4),*(char **)(param_2 + 4));
        if (iVar1 != 0) {
          return false;
        }
      }
      else if ((iVar1 == 9) && (param_1[4] != param_2[4])) {
        return false;
      }
      param_2 = *(int **)(param_2 + 2);
    }
    bVar2 = param_2 == (int *)0x0 && param_1 == (int *)0x0;
  }
  return bVar2;
}

