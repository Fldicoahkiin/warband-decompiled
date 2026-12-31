// Basic_game::is_valid_username(rglString const&)  Windows 0x4dcf50

undefined4 FUN_004dcf50(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (0x31 < *(int *)(param_1 + 0xc)) {
    return 0;
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      pcVar1 = (char *)FUN_00452f80(iVar2);
      if (((((*pcVar1 < 'a') || (pcVar1 = (char *)FUN_00452f80(iVar2), 'z' < *pcVar1)) &&
           ((pcVar1 = (char *)FUN_00452f80(iVar2), *pcVar1 < 'A' ||
            (pcVar1 = (char *)FUN_00452f80(iVar2), 'Z' < *pcVar1)))) &&
          (((((pcVar1 = (char *)FUN_00452f80(iVar2), *pcVar1 < '0' ||
              (pcVar1 = (char *)FUN_00452f80(iVar2), '9' < *pcVar1)) &&
             (pcVar1 = (char *)FUN_00452f80(iVar2), *pcVar1 != '_')) &&
            ((pcVar1 = (char *)FUN_00452f80(iVar2), *pcVar1 != '[' &&
             (pcVar1 = (char *)FUN_00452f80(iVar2), *pcVar1 != ']')))) &&
           (pcVar1 = (char *)FUN_00452f80(iVar2), *pcVar1 != '*')))) &&
         ((pcVar1 = (char *)FUN_00452f80(iVar2), *pcVar1 != '-' &&
          (pcVar1 = (char *)FUN_00452f80(iVar2), *pcVar1 != '~')))) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  return 1;
}

