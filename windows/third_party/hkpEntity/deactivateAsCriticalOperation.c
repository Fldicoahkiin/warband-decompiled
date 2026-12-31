// hkpEntity::deactivateAsCriticalOperation()  Windows 0x6c9600

void FUN_006c9600(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xc4) != '\0') {
    iVar1 = *(int *)(param_1 + 0x2c);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x28) + iVar1 * 4);
      if ((*(byte *)(iVar2 + 0x25) & 3) != 0) {
        FUN_006c9540(param_1,iVar2);
      }
    }
  }
  return;
}

