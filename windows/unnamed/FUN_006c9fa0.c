// FUN_006c9fa0  Windows 0x6c9fa0

void FUN_006c9fa0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
    (**(code **)(*(int *)(*(char *)(iVar1 + 0x10) + iVar1) + 0x24))
              ((int)*(char *)(param_1[1] + 5) + param_1[1]);
  }
  iVar1 = param_1[1];
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
                    /* WARNING: Could not recover jumptable at 0x006c9ff3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(char *)(iVar1 + 0x10) + iVar1) + 0x24))();
    return;
  }
  return;
}

