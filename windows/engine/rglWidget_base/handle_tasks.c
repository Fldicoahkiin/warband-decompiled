// rglWidget_base::handle_tasks()  Windows 0x457ad0

void __fastcall FUN_00457ad0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 0xdc) & *(uint *)(param_1 + 0xe0)) != 0) {
    uVar1 = *(uint *)(param_1 + 0xe4);
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) != 0) {
        *(int *)(param_1 + 0x2b0) = *(int *)(param_1 + 0x2b0) + -1;
      }
    }
    else {
      *(int *)(param_1 + 0x2b0) = *(int *)(param_1 + 0x2b0) + 1;
    }
    iVar2 = *(int *)(param_1 + 0x2b4);
    if ((*(int *)(param_1 + 0x2b0) < iVar2) ||
       (iVar2 = *(int *)(param_1 + 0x2b8), iVar2 < *(int *)(param_1 + 0x2b0))) {
      *(int *)(param_1 + 0x2b0) = iVar2;
    }
    if ((uVar1 & 3) != 0) {
      DAT_00870be1 = 1;
    }
  }
  *(undefined4 *)(param_1 + 0xdc) = 0;
  return;
}

