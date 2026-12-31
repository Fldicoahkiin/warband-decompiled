// FUN_006ca070  Windows 0x6ca070

void FUN_006ca070(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 4) == '\x03') {
    iVar1 = param_1[1];
    if (*(char *)(iVar1 + 4) == '\x03') {
      return;
    }
    iVar2 = *(char *)(iVar2 + 5) + iVar2;
    (**(code **)(*(int *)(*(char *)(iVar2 + 0x10) + iVar2) + 0x24))(*(char *)(iVar1 + 5) + iVar1);
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 4) == '\x03') {
    iVar2 = *(char *)(iVar2 + 5) + iVar2;
                    /* WARNING: Could not recover jumptable at 0x006ca0cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(char *)(iVar2 + 0x10) + iVar2) + 0x24))();
    return;
  }
  return;
}

