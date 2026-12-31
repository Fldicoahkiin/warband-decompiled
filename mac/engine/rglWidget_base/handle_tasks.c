// rglWidget_base::handle_tasks()  macOS 0x100a1a34c

void FUN_100a1a34c(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(uint *)(param_1 + 0xdc) & *(uint *)(param_1 + 0xe0)) != 0) {
    uVar1 = *(uint *)(param_1 + 0xe4);
    iVar2 = 1;
    if (((uVar1 & 1) == 0) && (iVar2 = -1, (uVar1 & 2) == 0)) {
      iVar2 = *(int *)(param_1 + 0x2f8);
    }
    else {
      iVar2 = iVar2 + *(int *)(param_1 + 0x2f8);
      *(int *)(param_1 + 0x2f8) = iVar2;
    }
    iVar3 = *(int *)(param_1 + 0x2fc);
    if ((iVar2 < iVar3) || (iVar3 = *(int *)(param_1 + 0x300), iVar3 < iVar2)) {
      *(int *)(param_1 + 0x2f8) = iVar3;
    }
    if ((uVar1 & 3) != 0) {
      DAT_10383eff9 = 1;
    }
  }
  *(undefined4 *)(param_1 + 0xdc) = 0;
  return;
}

