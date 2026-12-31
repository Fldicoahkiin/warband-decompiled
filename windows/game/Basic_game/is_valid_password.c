// Basic_game::is_valid_password(rglString const&)  Windows 0x4dd030

undefined4 FUN_004dd030(int param_1)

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
      if (*pcVar1 < 'a') {
LAB_004dd05e:
        pcVar1 = (char *)FUN_00452f80(iVar2);
        if ('@' < *pcVar1) {
          pcVar1 = (char *)FUN_00452f80(iVar2);
          if (*pcVar1 < '[') goto LAB_004dd09f;
        }
        pcVar1 = (char *)FUN_00452f80(iVar2);
        if ('/' < *pcVar1) {
          pcVar1 = (char *)FUN_00452f80(iVar2);
          if (*pcVar1 < ':') goto LAB_004dd09f;
        }
        pcVar1 = (char *)FUN_00452f80(iVar2);
        if (*pcVar1 != '_') {
          return 0;
        }
      }
      else {
        pcVar1 = (char *)FUN_00452f80(iVar2);
        if ('z' < *pcVar1) goto LAB_004dd05e;
      }
LAB_004dd09f:
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  return 1;
}

