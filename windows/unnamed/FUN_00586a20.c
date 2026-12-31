// FUN_00586a20  Windows 0x586a20

void __fastcall FUN_00586a20(int param_1)

{
  HWND hWnd;
  HWND hWnd_00;
  WPARAM WVar1;
  LRESULT LVar2;
  LRESULT LVar3;
  int iVar4;
  int iVar5;
  LPARAM LVar6;
  char *lParam;
  int local_9c;
  int local_98;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  if (*(HWND *)(param_1 + 0x390) == (HWND)0x0) {
    return;
  }
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x390),0x431);
  hWnd_00 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x433);
  LVar6 = 0;
  WVar1 = SendMessageA(hWnd,0x147,0,0);
  LVar2 = SendMessageA(hWnd,0x150,WVar1,LVar6);
  SendMessageA(hWnd_00,0x184,0,0);
  if (LVar2 == 0) {
    iVar4 = 0;
    if (0 < DAT_008b8564) {
      local_98 = 0;
      do {
        local_94 = *(undefined4 *)(DAT_008b8560 + 0xc + local_98);
        local_9c = 4;
        FUN_00453c40(local_90,&local_9c,&local_94);
        LVar6 = FUN_00452f30();
        WVar1 = SendMessageA(hWnd_00,0x180,0,LVar6);
        FUN_00452ed0();
        SendMessageA(hWnd_00,0x19a,WVar1,iVar4);
        local_98 = local_98 + 0xf0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_008b8564);
    }
  }
  else if (LVar2 == 2) {
    iVar4 = 0;
    if (0 < DAT_008b8558) {
      iVar5 = 0;
      do {
        local_9c = DAT_008b8554 + iVar5;
        FUN_004a5860(local_9c + 0x120);
        LVar6 = FUN_00452f30();
        WVar1 = SendMessageA(hWnd_00,0x180,0,LVar6);
        SendMessageA(hWnd_00,0x19a,WVar1,iVar4);
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0xc38;
      } while (iVar4 < DAT_008b8558);
    }
  }
  else if (LVar2 == 4) {
    iVar4 = 0;
    if (0 < DAT_008b8578) {
      do {
        LVar6 = FUN_00452f30();
        WVar1 = SendMessageA(hWnd_00,0x180,0,LVar6);
        SendMessageA(hWnd_00,0x19a,WVar1,iVar4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_008b8578);
    }
  }
  else {
    if (LVar2 == 1) {
      lParam = "Entry Point";
    }
    else {
      if (LVar2 != 5) goto LAB_00586c13;
      lParam = "Passage";
    }
    SendMessageA(hWnd_00,0x180,0,(LPARAM)lParam);
    SendMessageA(hWnd_00,0x19a,0,0);
  }
LAB_00586c13:
  SendMessageA(hWnd_00,0x186,0,0);
  LVar6 = 0;
  WVar1 = SendMessageA(hWnd_00,0x188,0,0);
  LVar3 = SendMessageA(hWnd_00,0x199,WVar1,LVar6);
  *(LRESULT *)(DAT_008b82a0 + 0x193b8) = LVar3;
  *(LRESULT *)(DAT_008b82a0 + 0x193b4) = LVar2;
  return;
}

