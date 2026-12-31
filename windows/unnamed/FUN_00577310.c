// FUN_00577310  Windows 0x577310

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00577310(int param_1,HWND param_2,int param_3,uint param_4,int *param_5)

{
  BYTE BVar1;
  int cy;
  HWND pHVar2;
  int iVar3;
  uint uVar4;
  WPARAM WVar5;
  LRESULT LVar6;
  char *pcVar7;
  FILE *pFVar8;
  undefined4 uVar9;
  LPCSTR lpString;
  LRESULT LVar10;
  WPARAM WVar11;
  HANDLE h;
  HFONT wParam;
  int Y;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  HWND pHVar16;
  UINT UVar17;
  LPARAM LVar18;
  LOGFONTA *pLVar19;
  undefined1 *puVar20;
  tagRECT *ptVar21;
  int local_1b34;
  int local_1b30;
  undefined1 local_1b2c;
  undefined1 local_1b2b;
  undefined1 local_1b2a;
  undefined1 local_1b29;
  undefined1 local_1b28;
  undefined1 local_1b27;
  undefined1 local_1b26;
  undefined1 local_1b25;
  tagRECT local_1b24;
  int local_1b14;
  int local_1b10;
  tagRECT local_1b0c;
  LOGFONTA local_1afc;
  undefined4 local_1ac0 [36];
  undefined4 local_1a30 [3];
  int local_1a24;
  undefined1 local_19a0 [144];
  undefined1 local_1910 [144];
  undefined1 local_1880 [144];
  undefined1 local_17f0 [144];
  undefined1 local_1760 [288];
  undefined1 local_1640 [144];
  undefined1 local_15b0 [144];
  undefined1 local_1520 [144];
  undefined1 local_1490 [144];
  undefined1 local_1400 [1024];
  CHAR local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x57731a;
  if (param_3 == 0x110) {
    *(HWND *)(param_1 + 0x394) = param_2;
    h = (HANDLE)SendMessageA(param_2,0x31,0,0);
    GetObjectA(h,0x3c,&local_1afc);
    BVar1 = FUN_0040ca30();
    local_1afc.lfCharSet = BVar1;
    wParam = CreateFontIndirectA(&local_1afc);
    SendDlgItemMessageA(param_2,0xdf,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,2,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x4b1,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x4b3,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x4b4,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x4bb,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x46c,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x4b0,0x30,(WPARAM)wParam,1);
    GetWindowRect(*(HWND *)(param_1 + 0x394),&local_1b24);
    UVar17 = 0x14;
    iVar13 = (local_1b24.bottom - local_1b24.top) + -0xf5;
    iVar14 = (local_1b24.right - local_1b24.left) + -0x1e;
    iVar12 = local_1b24.top + 0x78;
    iVar3 = local_1b24.left + 10;
    pHVar16 = (HWND)0x0;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x4b0);
    SetWindowPos(pHVar2,pHVar16,iVar3,iVar12,iVar14,iVar13,UVar17);
    ptVar21 = &local_1b0c;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),2);
    GetWindowRect(pHVar2,ptVar21);
    iVar12 = local_1b0c.bottom - local_1b0c.top;
    UVar17 = 0x14;
    iVar13 = local_1b24.bottom + -0x73;
    iVar14 = local_1b0c.right - local_1b0c.left;
    iVar3 = ((local_1b24.right - local_1b24.left) / 2 - local_1b0c.right) + local_1b0c.left +
            local_1b24.left;
    pHVar16 = (HWND)0x0;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),2);
    SetWindowPos(pHVar2,pHVar16,iVar3,iVar13,iVar14,iVar12,UVar17);
    SetDlgItemTextA(*(HWND *)(param_1 + 0x394),0x4b0,"");
    SetDlgItemTextA(*(HWND *)(param_1 + 0x394),0x4b4,
                    "When the game freezes, press 1 to process the next line, 2 to step into the currently called script, 3 to step out of the current script or to proceed to the next occurence of the line that we want the debugger to stop at, 4 to process the whole script, and 5 to leave the debug mode."
                   );
    FUN_00452e40(local_1ac0);
    FUN_00488350("module_system_folder",local_1ac0);
    FUN_00452e60("ID_scripts.py");
    FUN_00453740(local_1640);
    FUN_00452ed0();
    pcVar7 = (char *)FUN_00452f30();
    pFVar8 = _fopen(pcVar7,"r");
    if (pFVar8 == (FILE *)0x0) {
      *(undefined4 *)(DAT_008b82a0 + 0x19258) = 0;
      uVar9 = FUN_00452f30();
      FUN_00404380(local_1000,0x1000,
                   "File %s could not be found. Please set the correct module system folder by choosing \"Set Debug Mode Folder\" on the menu."
                   ,uVar9);
      MessageBoxA((HWND)0x0,local_1000,"ERROR",0);
    }
    else {
      uVar9 = FUN_00455bf0(pFVar8);
      FUN_00452e40(local_1a30);
      FUN_00452ef0(pFVar8,uVar9);
      _fclose(pFVar8);
      local_1b34 = 0;
      local_1b30 = 0;
      pHVar2 = GetDlgItem(param_2,0x4bb);
      SendMessageA(pHVar2,0x14b,0,0);
      FUN_00452e60("script_");
      local_1b34 = FUN_00453bc0(local_1880,local_1b30);
      local_1b34 = local_1b34 + 7;
      FUN_00452ed0();
      local_1b2c = 0x20;
      local_1b30 = FUN_004535f0(&local_1b2c,local_1b34);
      while ((6 < local_1b34 && (-1 < local_1b30))) {
        FUN_00453c40(local_1490,&local_1b34,&local_1b30);
        LVar18 = FUN_00452f30();
        SendMessageA(pHVar2,0x143,0,LVar18);
        FUN_00452ed0();
        FUN_00452e60("script_");
        local_1b34 = FUN_00453bc0(local_17f0,local_1b30);
        local_1b34 = local_1b34 + 7;
        FUN_00452ed0();
        local_1b25 = 0x20;
        local_1b30 = FUN_004535f0(&local_1b25,local_1b34);
      }
      FUN_00452ed0();
    }
LAB_00577f54:
    FUN_00452ed0();
    return 1;
  }
  if (param_3 == 0x111) {
    uVar4 = param_4 & 0xffff;
    if (uVar4 < 0x4b4) {
      if (uVar4 == 0x4b3) {
        *(int *)(DAT_008b82a0 + 0x19260) = 1 - *(int *)(DAT_008b82a0 + 0x19260);
        if (*(int *)(DAT_008b82a0 + 0x19260) == 0) {
          SetDlgItemTextA(*(HWND *)(param_1 + 0x394),0x4b3,"Debug");
          return 0;
        }
        SetDlgItemTextA(*(HWND *)(param_1 + 0x394),0x4b3,"Stop");
        return 0;
      }
      if (uVar4 == 2) {
        *(undefined4 *)(DAT_008b82a0 + 0x19258) = 0;
        FUN_00453000(&DAT_007c0dd8);
        return 0;
      }
      WVar5 = uVar4 - 0x46c;
      if ((WVar5 == 0) && (param_4 >> 0x10 == 9)) {
        puVar20 = local_1400;
        UVar17 = 0x147;
        WVar11 = WVar5;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x4bb);
        WVar5 = SendMessageA(pHVar2,UVar17,WVar5,WVar11);
        UVar17 = 0x148;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x4bb);
        SendMessageA(pHVar2,UVar17,WVar5,(LPARAM)puVar20);
        FUN_00453000(local_1400);
        LVar18 = 0;
        WVar5 = 0;
        UVar17 = 0x147;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x46c);
        WVar5 = SendMessageA(pHVar2,UVar17,WVar5,LVar18);
        if ((int)WVar5 < 0) {
          *(undefined4 *)(DAT_008b82a0 + 0x192f4) = 0;
          return 0;
        }
        LVar18 = 0;
        UVar17 = 0x150;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x46c);
        LVar6 = SendMessageA(pHVar2,UVar17,WVar5,LVar18);
        *(LRESULT *)(DAT_008b82a0 + 0x192f4) = LVar6;
        return 0;
      }
    }
    else if ((uVar4 == 0x4bb) && (param_4 >> 0x10 == 9)) {
      if (*(int *)(DAT_008b82a0 + 0x19304) == 0) {
        FUN_00452e40(local_1ac0);
        FUN_00488350("module_system_folder",local_1ac0);
        FUN_00452e60("module_scripts.py");
        FUN_00453740(local_15b0);
        FUN_00452ed0();
        pcVar7 = (char *)FUN_00452f30();
        pFVar8 = _fopen(pcVar7,"r");
        if (pFVar8 == (FILE *)0x0) {
          *(undefined4 *)(DAT_008b82a0 + 0x19258) = 0;
          uVar9 = FUN_00452f30();
          FUN_00404380(local_1000,0x1000,
                       "File %s could not be found. Please set the correct module system folder by choosing \"Set Debug Mode Folder\" on the menu."
                       ,uVar9);
          MessageBoxA((HWND)0x0,local_1000,"ERROR",0);
          goto LAB_00577f54;
        }
        local_1b0c.left = FUN_00455bf0(pFVar8);
        FUN_00452e40(local_1a30);
        FUN_00452ef0(pFVar8,local_1b0c.left);
        _fclose(pFVar8);
        local_1b14 = local_1a24 + -1;
        local_1b10 = -1;
        while( true ) {
          local_1b26 = 0x23;
          local_1b14 = FUN_00453620(&local_1b26,0,local_1b14);
          if (local_1b14 < 0) break;
          local_1b2b = 10;
          local_1b10 = FUN_004535f0(&local_1b2b,local_1b14);
          if ((local_1b14 < 0) || (local_1b10 < 0)) break;
          FUN_00453cc0(&local_1b14,&local_1b10);
        }
        FUN_00452fb0((void *)(DAT_008b82a0 + 0x192f8),local_1a30);
        lpString = (LPCSTR)FUN_00452f30();
        SetDlgItemTextA(*(HWND *)(param_1 + 0x394),0x4b0,lpString);
        local_1b24.left = 0;
        local_1b24.top = 0xfa000;
        FUN_00452e60(&DAT_007c5be0);
        local_1b24.right = FUN_00452f30();
        ptVar21 = &local_1b24;
        WVar5 = 1;
        UVar17 = 0x438;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x4b0);
        LVar6 = SendMessageA(pHVar2,UVar17,WVar5,(LPARAM)ptVar21);
        local_1afc.lfHeight = 0x3c;
        local_1afc.lfWidth = -0x60000000;
        FUN_00404380(&local_1afc.lfQuality,0x20,"Courier New");
        pLVar19 = &local_1afc;
        WVar5 = 4;
        UVar17 = 0x444;
        local_1afc.lfOrientation = 0xdc;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x4b0);
        SendMessageA(pHVar2,UVar17,WVar5,(LPARAM)pLVar19);
        if (-1 < LVar6) {
          local_1b24.left = LVar6 + 1;
          do {
            ptVar21 = &local_1b24;
            WVar5 = 1;
            UVar17 = 0x438;
            pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x4b0);
            LVar10 = SendMessageA(pHVar2,UVar17,WVar5,(LPARAM)ptVar21);
            local_1b24.left = LVar10 + 1;
            if (LVar10 < 0) break;
            ptVar21 = &local_1b0c;
            WVar5 = 0;
            UVar17 = 0x437;
            local_1b0c.left = LVar6;
            local_1b0c.top = local_1b24.left;
            pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x4b0);
            SendMessageA(pHVar2,UVar17,WVar5,(LPARAM)ptVar21);
            pLVar19 = &local_1afc;
            WVar5 = 1;
            UVar17 = 0x444;
            local_1afc.lfHeight = 0x3c;
            local_1afc.lfWidth = 0x40000000;
            local_1afc.lfEscapement = 0;
            local_1afc.lfItalic = '\0';
            local_1afc.lfUnderline = 200;
            local_1afc.lfStrikeOut = '\0';
            local_1afc.lfCharSet = '\0';
            pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x4b0);
            SendMessageA(pHVar2,UVar17,WVar5,(LPARAM)pLVar19);
            ptVar21 = &local_1b24;
            WVar5 = 1;
            UVar17 = 0x438;
            pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x4b0);
            LVar6 = SendMessageA(pHVar2,UVar17,WVar5,(LPARAM)ptVar21);
            local_1b24.left = LVar6 + 1;
          } while (-1 < LVar6);
        }
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452ed0();
      }
      puVar20 = local_1400;
      LVar18 = 0;
      WVar5 = 0;
      UVar17 = 0x147;
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x4bb);
      WVar5 = SendMessageA(pHVar2,UVar17,WVar5,LVar18);
      UVar17 = 0x148;
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x4bb);
      SendMessageA(pHVar2,UVar17,WVar5,(LPARAM)puVar20);
      FUN_00453000(local_1400);
      *(undefined4 *)(DAT_008b82a0 + 0x192f4) = 0;
      FUN_00452e60(&DAT_007c5be0);
      FUN_00452e60(local_1400);
      FUN_00453740(local_1760);
      FUN_00452ed0();
      FUN_00452e60(&DAT_007c5be0);
      FUN_00453740(local_1910);
      FUN_00452ed0();
      local_1b34 = -1;
      local_1b34 = FUN_00453bc0(local_19a0,0);
      local_1b30 = -1;
      if (0 < local_1b34) {
        local_1b29 = 0x5b;
        local_1b34 = FUN_004535f0(&local_1b29,local_1b34);
        local_1b34 = local_1b34 + 1;
        local_1b2a = 0x5d;
        local_1b30 = FUN_004535f0(&local_1b2a,local_1b34);
        if ((0 < local_1b34) && (0 < local_1b30)) {
          pHVar2 = GetDlgItem(param_2,0x46c);
          SendMessageA(pHVar2,0x14b,0,0);
          FUN_00453c40(local_1ac0,&local_1b34,&local_1b30);
          local_1b34 = 0;
          local_1b30 = 0;
          WVar5 = 0;
          do {
            if (local_1b30 < 0) break;
            local_1b27 = 0x28;
            local_1b34 = FUN_004535f0(&local_1b27,local_1b34);
            local_1b28 = 0x29;
            local_1b30 = FUN_004535f0(&local_1b28,local_1b34);
            local_1b30 = local_1b30 + 1;
            if (local_1b34 < 0) break;
            if (-1 < local_1b30) {
              FUN_00453c40(local_1520,&local_1b34,&local_1b30);
              LVar18 = FUN_00452f30();
              WVar11 = SendMessageA(pHVar2,0x14a,WVar5,LVar18);
              FUN_00452ed0();
              SendMessageA(pHVar2,0x151,WVar11,WVar5);
              local_1b34 = local_1b30;
              WVar5 = WVar5 + 1;
            }
          } while (-1 < local_1b34);
          FUN_00452ed0();
        }
      }
      FUN_00452ed0();
    }
  }
  else if (param_3 == 0x214) {
    iVar3 = *param_5;
    iVar14 = param_5[2];
    iVar15 = param_5[3];
    UVar17 = 0x14;
    cy = (iVar15 - param_5[1]) + -0xf5;
    iVar12 = (iVar14 - iVar3) + -0x1e;
    Y = param_5[1] + 0x78;
    iVar13 = iVar3 + 10;
    pHVar16 = (HWND)0x0;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),0x4b0);
    SetWindowPos(pHVar2,pHVar16,iVar13,Y,iVar12,cy,UVar17);
    ptVar21 = &local_1b24;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),2);
    GetWindowRect(pHVar2,ptVar21);
    iVar12 = local_1b24.bottom - local_1b24.top;
    UVar17 = 0x14;
    iVar13 = local_1b24.right - local_1b24.left;
    iVar15 = iVar15 + -0x73;
    iVar3 = ((iVar14 - iVar3) / 2 - local_1b24.right) + local_1b24.left + iVar3;
    pHVar16 = (HWND)0x0;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x394),2);
    SetWindowPos(pHVar2,pHVar16,iVar3,iVar15,iVar13,iVar12,UVar17);
    return 1;
  }
  return 0;
}

