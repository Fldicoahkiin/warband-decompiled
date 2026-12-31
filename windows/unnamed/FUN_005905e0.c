// FUN_005905e0  Windows 0x5905e0

void __fastcall FUN_005905e0(int param_1)

{
  int iVar1;
  LPARAM LVar2;
  HWND pHVar3;
  UINT UVar4;
  WPARAM WVar5;
  
  iVar1 = FUN_005904b0(*(undefined4 *)(DAT_008b829c + 0xc5b4));
  if (iVar1 != 0) {
    LVar2 = FUN_00624870();
    WVar5 = 1;
    UVar4 = 0x405;
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
    SendMessageA(pHVar3,UVar4,WVar5,LVar2);
    LVar2 = FUN_00624870();
    WVar5 = 1;
    UVar4 = 0x405;
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
    SendMessageA(pHVar3,UVar4,WVar5,LVar2);
    LVar2 = FUN_00624870();
    WVar5 = 1;
    UVar4 = 0x405;
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
    SendMessageA(pHVar3,UVar4,WVar5,LVar2);
    LVar2 = FUN_00624870();
    WVar5 = 1;
    UVar4 = 0x405;
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cc);
    SendMessageA(pHVar3,UVar4,WVar5,LVar2);
  }
  return;
}

