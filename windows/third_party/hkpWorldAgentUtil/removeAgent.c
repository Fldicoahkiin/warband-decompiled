// hkpWorldAgentUtil::removeAgent(hkpAgentNnEntry*)  Windows 0x6d2df0

void FUN_006d2df0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (int)*(char *)(*(int *)(param_1 + 0x10) + 0x10) + *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(iVar3 + 200);
  iVar5 = (int)*(char *)(*(int *)(param_1 + 0x14) + 0x10) + *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(iVar5 + 200);
  if (iVar1 == iVar4) {
    *(byte *)(iVar1 + 0x25) = *(byte *)(iVar1 + 0x25) & 0xfd | 1;
    iVar4 = iVar1;
  }
  else if (*(char *)(iVar3 + 0xe8) == '\x05') {
  }
  else if (*(char *)(iVar5 + 0xe8) == '\x05') {
    iVar4 = iVar1;
  }
  else {
    iVar4 = FUN_006d2b60(param_1,iVar1,iVar4);
    *(byte *)(iVar1 + 0x25) = *(byte *)(iVar1 + 0x25) & 0xfd | 1;
    *(byte *)(*(int *)(iVar5 + 200) + 0x25) = *(byte *)(*(int *)(iVar5 + 200) + 0x25) & 0xfd | 1;
  }
  piVar2 = *(int **)(param_1 + 8);
  FUN_00719930(iVar4 + 0x58,param_1,*(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x7c),iVar4);
                    /* WARNING: Could not recover jumptable at 0x006d2e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x24))();
  return;
}

