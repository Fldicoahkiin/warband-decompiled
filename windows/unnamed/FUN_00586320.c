// FUN_00586320  Windows 0x586320

void __fastcall FUN_00586320(int param_1)

{
  uint uVar1;
  HWND pHVar2;
  WPARAM WVar3;
  UINT UVar4;
  LPARAM LVar5;
  
  uVar1 = (uint)(*(int *)(DAT_008b82a0 + 0x19390) == 1);
  LVar5 = 0;
  UVar4 = 0xf3;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x470);
  SendMessageA(pHVar2,UVar4,uVar1,LVar5);
  LVar5 = 0;
  uVar1 = (uint)(*(int *)(DAT_008b82a0 + 0x19390) == 2);
  UVar4 = 0xf3;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x46d);
  SendMessageA(pHVar2,UVar4,uVar1,LVar5);
  LVar5 = 0;
  uVar1 = (uint)(*(int *)(DAT_008b82a0 + 0x19390) == 3);
  UVar4 = 0xf3;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x471);
  SendMessageA(pHVar2,UVar4,uVar1,LVar5);
  LVar5 = 0;
  uVar1 = (uint)(*(int *)(DAT_008b82a0 + 0x19390) == 4);
  UVar4 = 0xf3;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x49a);
  SendMessageA(pHVar2,UVar4,uVar1,LVar5);
  LVar5 = 0;
  uVar1 = (uint)(*(int *)(DAT_008b82a0 + 0x19390) == 0);
  UVar4 = 0xf3;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x46f);
  SendMessageA(pHVar2,UVar4,uVar1,LVar5);
  LVar5 = 0;
  uVar1 = (uint)(*(int *)(DAT_008b82a0 + 0x19394) != 0);
  UVar4 = 0xf1;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x434);
  SendMessageA(pHVar2,UVar4,uVar1,LVar5);
  LVar5 = 0;
  uVar1 = (uint)(*(int *)(DAT_008b82a0 + 0x193c8) != 0);
  UVar4 = 0xf1;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x453);
  SendMessageA(pHVar2,UVar4,uVar1,LVar5);
  LVar5 = 0;
  uVar1 = (uint)(*(int *)(DAT_008b82a0 + 0x193cc) != 0);
  UVar4 = 0xf1;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x454);
  SendMessageA(pHVar2,UVar4,uVar1,LVar5);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 0)) {
    WVar3 = 1;
  }
  else {
    WVar3 = 0;
  }
  LVar5 = 0;
  UVar4 = 0xf3;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x497);
  SendMessageA(pHVar2,UVar4,WVar3,LVar5);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 1)) {
    WVar3 = 1;
  }
  else {
    WVar3 = 0;
  }
  LVar5 = 0;
  UVar4 = 0xf3;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x498);
  SendMessageA(pHVar2,UVar4,WVar3,LVar5);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 2)) {
    WVar3 = 1;
  }
  else {
    WVar3 = 0;
  }
  LVar5 = 0;
  UVar4 = 0xf3;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x499);
  SendMessageA(pHVar2,UVar4,WVar3,LVar5);
  LVar5 = 0;
  uVar1 = (uint)(*(int *)(DAT_008b82a0 + 0x19390) == 5);
  UVar4 = 0xf3;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x49c);
  SendMessageA(pHVar2,UVar4,uVar1,LVar5);
  FUN_0056da00();
  if (*(int *)(DAT_008b82a0 + 0x19390) == 5) {
    FUN_0056d8b0();
    return;
  }
  FUN_00586120();
  return;
}

