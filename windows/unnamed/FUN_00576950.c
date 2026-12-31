// FUN_00576950  Windows 0x576950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00576950(int param_1)

{
  int iVar1;
  HWND pHVar2;
  UINT UVar3;
  WPARAM WVar4;
  LPARAM LVar5;
  
  if (((DAT_008b829c[0x316c] == 3) || (DAT_008b829c[0x316c] == 5)) &&
     (**(int **)(*(int *)(*DAT_008b829c + 0xdc) + 4) != 2)) {
    MessageBoxA((HWND)0x0,"no sky light!?",(LPCSTR)0x0,0);
    LVar5 = 0;
    WVar4 = 0;
    UVar3 = 0x14e;
    DAT_008b829c[0x316c] = 0;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4d8);
    SendMessageA(pHVar2,UVar3,WVar4,LVar5);
  }
  iVar1 = DAT_008b829c[0x316c];
  if (iVar1 == 0) {
    LVar5 = FUN_00624870();
    WVar4 = 1;
    UVar3 = 0x405;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
    SendMessageA(pHVar2,UVar3,WVar4,LVar5);
    LVar5 = FUN_00624870();
    WVar4 = 1;
    UVar3 = 0x405;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
    SendMessageA(pHVar2,UVar3,WVar4,LVar5);
    LVar5 = FUN_00624870();
    WVar4 = 1;
    UVar3 = 0x405;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
    SendMessageA(pHVar2,UVar3,WVar4,LVar5);
    LVar5 = FUN_00624870();
    WVar4 = 1;
    UVar3 = 0x405;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cc);
    SendMessageA(pHVar2,UVar3,WVar4,LVar5);
    return;
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      LVar5 = FUN_00624870();
      WVar4 = 1;
      UVar3 = 0x405;
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
      SendMessageA(pHVar2,UVar3,WVar4,LVar5);
      LVar5 = FUN_00624870();
      WVar4 = 1;
      UVar3 = 0x405;
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
      SendMessageA(pHVar2,UVar3,WVar4,LVar5);
      goto LAB_0057722b;
    }
    if (iVar1 != 3) {
      if (iVar1 == 4) {
        LVar5 = FUN_00624870();
        WVar4 = 1;
        UVar3 = 0x405;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
        SendMessageA(pHVar2,UVar3,WVar4,LVar5);
        LVar5 = FUN_00624870();
        WVar4 = 1;
        UVar3 = 0x405;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
        SendMessageA(pHVar2,UVar3,WVar4,LVar5);
LAB_0057722b:
        LVar5 = FUN_00624870();
        WVar4 = 1;
        UVar3 = 0x405;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
        SendMessageA(pHVar2,UVar3,WVar4,LVar5);
        return;
      }
      if (iVar1 != 5) {
        if (iVar1 == 6) {
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cc);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          return;
        }
        if (iVar1 == 7) {
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cc);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          return;
        }
        if (iVar1 == 8) {
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cc);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          return;
        }
        if (iVar1 == 9) {
          DAT_00a6eacc = DAT_01d9e478;
          DAT_00a6ead0 = DAT_01d9e47c;
          DAT_00a6ead4 = DAT_01d9e480;
          DAT_00a6ead8 = DAT_01d9e484;
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          LVar5 = FUN_00624870();
          WVar4 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cc);
          SendMessageA(pHVar2,UVar3,WVar4,LVar5);
          return;
        }
        if (iVar1 != 10) {
          return;
        }
        LVar5 = FUN_00624870();
        WVar4 = 1;
        UVar3 = 0x405;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
        SendMessageA(pHVar2,UVar3,WVar4,LVar5);
        LVar5 = FUN_00624870();
        WVar4 = 1;
        UVar3 = 0x405;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
        SendMessageA(pHVar2,UVar3,WVar4,LVar5);
        goto LAB_0057722b;
      }
      LVar5 = FUN_00624870();
      WVar4 = 1;
      UVar3 = 0x405;
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
      SendMessageA(pHVar2,UVar3,WVar4,LVar5);
      LVar5 = FUN_00624870();
      WVar4 = 1;
      UVar3 = 0x405;
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
      SendMessageA(pHVar2,UVar3,WVar4,LVar5);
      goto LAB_00576b42;
    }
  }
  LVar5 = FUN_00624870();
  WVar4 = 1;
  UVar3 = 0x405;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
  SendMessageA(pHVar2,UVar3,WVar4,LVar5);
  LVar5 = FUN_00624870();
  WVar4 = 1;
  UVar3 = 0x405;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
  SendMessageA(pHVar2,UVar3,WVar4,LVar5);
LAB_00576b42:
  LVar5 = FUN_00624870();
  WVar4 = 1;
  UVar3 = 0x405;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
  SendMessageA(pHVar2,UVar3,WVar4,LVar5);
  return;
}

