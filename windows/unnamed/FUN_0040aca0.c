// FUN_0040aca0  Windows 0x40aca0

void __thiscall FUN_0040aca0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = param_3;
  iVar1 = param_2;
  if ((*(uint *)(param_2 + 0x24) & 0x10000) != 0) {
    if (((*(uint *)(param_2 + 0x24) & 0x100000) != 0) &&
       ((*(code **)(param_1 + 8) == (code *)0x0 ||
        (cVar3 = (**(code **)(param_1 + 8))
                           (param_2 + 8,3,*(undefined4 *)(param_3 + 8),
                            *(undefined4 *)(param_3 + 0xc)), cVar3 != '\0')))) {
      param_2 = 3;
      FUN_0040ec60(&param_2);
    }
    if ((*(code **)(param_1 + 8) == (code *)0x0) ||
       (cVar3 = (**(code **)(param_1 + 8))
                          (iVar1 + 8,2,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc)),
       cVar3 != '\0')) {
      param_2 = 2;
      FUN_0040ec60(&param_2);
    }
    if ((*(char *)(param_1 + 0x25) != '\0') &&
       ((*(code **)(param_1 + 8) == (code *)0x0 ||
        (cVar3 = (**(code **)(param_1 + 8))
                           (iVar1 + 8,1,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc)),
        cVar3 != '\0')))) {
      param_2 = 1;
      FUN_0040ec60(&param_2);
    }
  }
  if ((*(code **)(param_1 + 8) == (code *)0x0) ||
     (cVar3 = (**(code **)(param_1 + 8))
                        (iVar1 + 8,0,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc)),
     cVar3 != '\0')) {
    param_2 = 0;
    FUN_0040ec60(&param_2);
    return;
  }
  return;
}

