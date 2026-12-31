// FUN_0053fcb0  Windows 0x53fcb0

void __fastcall FUN_0053fcb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x1b4) + iVar3;
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x1b4) + 0x50 + iVar3);
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x54);
      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar1 + 0x58);
      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x5c);
      *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0x60);
      *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 100);
      *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + 0x68);
      *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + 0x6c);
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar1 + 0x70);
      *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(iVar1 + 0x74);
      *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(iVar1 + 0x78);
      iVar2 = iVar2 + 1;
      *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar1 + 0x7c);
      iVar3 = iVar3 + 0x84;
    } while (iVar2 < *(int *)(param_1 + 0x1b8));
  }
  return;
}

