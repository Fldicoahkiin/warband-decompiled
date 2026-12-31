// FUN_006c9f40  Windows 0x6c9f40

void FUN_006c9f40(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
    (**(code **)(*(int *)(*(char *)(iVar1 + 0x10) + iVar1) + 0x1c))
              ((int)*(char *)(param_1[1] + 5) + param_1[1]);
  }
  iVar1 = param_1[1];
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
                    /* WARNING: Could not recover jumptable at 0x006c9f93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(char *)(iVar1 + 0x10) + iVar1) + 0x1c))();
    return;
  }
  return;
}

