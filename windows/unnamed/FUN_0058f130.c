// FUN_0058f130  Windows 0x58f130

void __fastcall FUN_0058f130(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (-1 < *(int *)(param_1 + 0x14)) {
    iVar2 = *(int *)(param_1 + 0x14) * 0xfc8;
    iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
    *(undefined4 *)(iVar1 + 0x5e0 + iVar2) = *(undefined4 *)(param_1 + 0x470);
    *(undefined4 *)(iVar1 + 0x5e4 + iVar2) = *(undefined4 *)(param_1 + 0x474);
    iVar2 = *(int *)(param_1 + 0x14) * 0xfc8;
    iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
    *(undefined4 *)(iVar1 + 0x5e8 + iVar2) = *(undefined4 *)(param_1 + 0x478);
    *(undefined4 *)(iVar1 + 0x5ec + iVar2) = *(undefined4 *)(param_1 + 0x47c);
    iVar2 = *(int *)(param_1 + 0x14) * 0xfc8;
    iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
    *(undefined4 *)(iVar1 + 0x5f0 + iVar2) = *(undefined4 *)(param_1 + 0x480);
    *(undefined4 *)(iVar1 + 0x5f4 + iVar2) = *(undefined4 *)(param_1 + 0x484);
    iVar2 = *(int *)(param_1 + 0x14) * 0xfc8;
    iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
    *(undefined4 *)(iVar1 + 0x5f8 + iVar2) = *(undefined4 *)(param_1 + 0x488);
    *(undefined4 *)(iVar1 + 0x5fc + iVar2) = *(undefined4 *)(param_1 + 0x48c);
  }
  return;
}

