// FUN_005cf4b0  Windows 0x5cf4b0

undefined4 __thiscall FUN_005cf4b0(int param_1,HWND param_2,uint param_3,uint param_4)

{
  bool bVar1;
  char cVar2;
  HANDLE pvVar3;
  HFONT wParam;
  HMODULE pHVar4;
  HWND pHVar5;
  undefined4 uVar6;
  LPARAM LVar7;
  WPARAM WVar8;
  uint uVar9;
  FILE *pFVar10;
  LRESULT LVar11;
  code *pcVar12;
  undefined8 uVar13;
  LPCSTR pCVar14;
  UINT UVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  LPCSTR pCVar19;
  UINT UVar20;
  INT_PTR nResult;
  LPARAM LVar21;
  WPARAM lParam;
  undefined *puStack_a84;
  LPARAM LStack_a80;
  undefined1 local_a78 [28];
  undefined1 local_a5c [12];
  int local_a50;
  undefined1 local_9cc [144];
  undefined1 local_93c [144];
  LOGFONTA local_8ac;
  undefined1 local_870 [12];
  int local_864;
  undefined1 local_7e0 [144];
  undefined1 local_750 [144];
  undefined1 local_6c0 [288];
  undefined1 local_5a0 [288];
  undefined1 local_480 [144];
  undefined1 local_3f0 [144];
  undefined1 auStack_360 [144];
  undefined1 local_2d0 [144];
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 auStack_90 [144];
  
  FUN_00452e40();
  if (param_3 < 0x111) {
    if (param_3 == 0x110) {
      *(HWND *)(param_1 + 0x37c) = param_2;
      pvVar3 = (HANDLE)SendMessageA(param_2,0x31,0,0);
      GetObjectA(pvVar3,0x3c,&local_8ac);
      local_8ac.lfCharSet = FUN_0040ca30();
      wParam = CreateFontIndirectA(&local_8ac);
      SendDlgItemMessageA(param_2,0xaa,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x410,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x469,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x405,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x406,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x41f,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x425,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x420,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x46b,0x30,(WPARAM)wParam,1);
      SendDlgItemMessageA(param_2,0x4b2,0x30,(WPARAM)wParam,1);
      UVar20 = 0;
      iVar17 = 0x20;
      iVar16 = 0x20;
      UVar15 = 1;
      pCVar14 = (LPCSTR)0xce;
      pHVar4 = GetModuleHandleA((LPCSTR)0x0);
      pvVar3 = LoadImageA(pHVar4,pCVar14,UVar15,iVar16,iVar17,UVar20);
      *(HANDLE *)(param_1 + 0x35c) = pvVar3;
      SendMessageA(param_2,0x80,1,(LPARAM)pvVar3);
      UVar20 = 0;
      iVar17 = 0x10;
      iVar16 = 0x10;
      UVar15 = 1;
      pCVar14 = (LPCSTR)0xce;
      pHVar4 = GetModuleHandleA((LPCSTR)0x0);
      pvVar3 = LoadImageA(pHVar4,pCVar14,UVar15,iVar16,iVar17,UVar20);
      *(HANDLE *)(param_1 + 0x360) = pvVar3;
      SendMessageA(param_2,0x80,0,(LPARAM)pvVar3);
      Ordinal_9(*(undefined4 *)(param_1 + 0x37c),"MainFrame");
      FUN_00593450();
      if (DAT_008b82a4 == 0) {
        iVar16 = 0;
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x405);
        ShowWindow(pHVar5,iVar16);
        iVar16 = 0;
        pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x425);
        ShowWindow(pHVar5,iVar16);
        FUN_00452e60("ui_there_are_no_modules_installed");
        UVar15 = 0x10;
        pcVar18 = "ERROR";
        FUN_0045b0b0(auStack_360);
        pCVar14 = (LPCSTR)FUN_00452f30();
        MessageBoxA((HWND)0x0,pCVar14,pcVar18,UVar15);
        FUN_00452ed0();
      }
      else {
        pHVar5 = GetDlgItem(param_2,0x420);
        if (pHVar5 != (HWND)0x0) {
          SendMessageA(pHVar5,0x14b,0,0);
          LStack_a80 = 0;
          if (0 < DAT_008b82a4) {
            puStack_a84 = &DAT_00dcf728;
            do {
              FUN_00452e40();
              FUN_004536e0(puStack_a84);
              cVar2 = FUN_005666c0();
              if (cVar2 == '\0') {
                FUN_00452fb0(puStack_a84);
              }
              else {
                FUN_004536e0(puStack_a84);
                uVar6 = FUN_00566720(auStack_90);
                FUN_00452fb0(uVar6);
                FUN_00452ed0();
              }
              LVar7 = FUN_00452f30();
              WVar8 = SendMessageA(pHVar5,0x14a,0,LVar7);
              FUN_00452ed0();
              SendMessageA(pHVar5,0x151,WVar8,LStack_a80);
              puStack_a84 = puStack_a84 + 0x90;
              LStack_a80 = LStack_a80 + 1;
            } while (LStack_a80 < DAT_008b82a4);
          }
          LVar7 = FUN_00452f30();
          WVar8 = SendMessageA(pHVar5,0x158,0xffffffff,LVar7);
          if ((int)WVar8 < 0) {
            WVar8 = 1;
          }
          SendMessageA(pHVar5,0x14e,WVar8,0);
          PostMessageA(param_2,0x111,0x10000,(LPARAM)pHVar5);
          iVar16 = 5;
          pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x420);
          ShowWindow(pHVar5,iVar16);
          iVar16 = 5;
          pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x425);
          ShowWindow(pHVar5,iVar16);
        }
      }
    }
    else if (param_3 == 2) {
      if (*(HICON *)(param_1 + 0x35c) != (HICON)0x0) {
        DestroyIcon(*(HICON *)(param_1 + 0x35c));
        *(undefined4 *)(param_1 + 0x35c) = 0;
      }
      if (*(HICON *)(param_1 + 0x360) != (HICON)0x0) {
        DestroyIcon(*(HICON *)(param_1 + 0x360));
        *(undefined4 *)(param_1 + 0x360) = 0;
      }
    }
    else {
      if (param_3 != 0xf) goto LAB_005cf8bd;
      FUN_0056d810();
      if ((DAT_008613cc == 0) && (*(char *)(param_1 + 0x364) == '\0')) {
        *(undefined1 *)(param_1 + 0x364) = 1;
        DAT_008613cc = 1;
      }
    }
    goto LAB_005d01d7;
  }
  if (param_3 != 0x111) {
LAB_005cf8bd:
    FUN_00452ed0();
    return 0;
  }
  uVar9 = param_4 & 0xffff;
  if (uVar9 < 0x421) {
    if (uVar9 == 0x420) {
      if (param_4 >> 0x10 != 9) goto LAB_005d01d7;
      LVar21 = 0;
      LVar7 = 0;
      WVar8 = 0;
      UVar15 = 0x147;
      pHVar5 = GetDlgItem(param_2,0x420);
      WVar8 = SendMessageA(pHVar5,UVar15,WVar8,LVar7);
      UVar15 = 0x150;
      pHVar5 = GetDlgItem(param_2,0x420);
      iVar16 = SendMessageA(pHVar5,UVar15,WVar8,LVar21);
      if (DAT_008b82a4 <= iVar16) {
        iVar16 = DAT_008b82a4 + -1;
      }
      FUN_00452fb0(&DAT_00dcf728 + iVar16 * 0x90);
      FUN_004536e0(&DAT_02dab5d0);
      cVar2 = FUN_005666c0();
      DAT_008b8041 = cVar2 != '\0';
      FUN_0056d330(local_9cc);
      FUN_00452e60("main.bmp");
      FUN_00453740(local_6c0);
      FUN_00452ed0();
      DeleteObject(*(HGDIOBJ *)(param_1 + 0x368));
      UVar20 = 0x10;
      iVar17 = 0;
      iVar16 = 0;
      UVar15 = 0;
      pCVar14 = (LPCSTR)FUN_00452f30();
      pcVar12 = LoadImageA_exref;
      pvVar3 = LoadImageA((HINSTANCE)0x0,pCVar14,UVar15,iVar16,iVar17,UVar20);
      *(HANDLE *)(param_1 + 0x368) = pvVar3;
      FUN_00452e60(&DAT_007c0dd8);
      FUN_0056d330(local_93c);
      FUN_00452e60("module.ini");
      FUN_00453740(local_7e0);
      FUN_00452ed0();
      pcVar18 = (char *)FUN_00452f30();
      pFVar10 = _fopen(pcVar18,"r");
      if (pFVar10 != (FILE *)0x0) {
        FUN_00417540(pFVar10);
        _fclose(pFVar10);
      }
      FUN_00452e40();
      FUN_00452e40();
      bVar1 = false;
      FUN_00454210(local_870,&DAT_02dab5d0,0x5f);
      cVar2 = FUN_00453120(&DAT_007c0dd8);
      if ((cVar2 == '\0') || (local_864 < 9)) {
LAB_005cfe54:
        if (DAT_00a6f2dc < 0x497) {
          if (DAT_00a6f2e0 < 0x496) {
            FUN_00452e60("ui_module_older_than_application");
            UVar15 = 0x40;
            pCVar19 = (LPCSTR)0x0;
            FUN_0045b0b0(local_750);
            pCVar14 = (LPCSTR)FUN_00452f30();
            MessageBoxA(*(HWND *)(param_1 + 0x37c),pCVar14,pCVar19,UVar15);
            goto LAB_005cfef1;
          }
        }
        else {
          FUN_00452e60("ui_module_newer_than_application");
          UVar15 = 0x30;
          pCVar19 = (LPCSTR)0x0;
          FUN_0045b0b0(local_240);
          pCVar14 = (LPCSTR)FUN_00452f30();
          MessageBoxA(*(HWND *)(param_1 + 0x37c),pCVar14,pCVar19,UVar15);
LAB_005cfef1:
          FUN_00452ed0();
        }
        if (*(int *)(param_1 + 0x368) == 0) {
          uVar6 = (*pcVar12)(0,"main.bmp",0,0,0,0x10);
          *(undefined4 *)(param_1 + 0x368) = uVar6;
        }
        RedrawWindow(*(HWND *)(param_1 + 0x37c),(RECT *)0x0,(HRGN)0x0,0x105);
      }
      else {
        FUN_004536e0(local_870);
        cVar2 = FUN_00566be0();
        if (cVar2 == '\0') goto LAB_005cfe54;
        FUN_00452e60(&DAT_007c0dd8);
        FUN_00488350("serial_key_nw",local_a5c);
        if (0x10 < local_a50) {
LAB_005cfd53:
          FUN_00452ed0();
          if (bVar1) {
            FUN_0056d330(local_9cc);
            FUN_00452e60("main.bmp");
            FUN_00453740(local_120);
            FUN_00452ed0();
            DeleteObject(*(HGDIOBJ *)(param_1 + 0x368));
            uVar6 = FUN_00452f30(0,0,0,0x10);
            uVar6 = (*pcVar12)(0,uVar6);
            *(undefined4 *)(param_1 + 0x368) = uVar6;
            FUN_00452e60(&DAT_007c0dd8);
            FUN_0056d330(local_a5c);
            FUN_00452e60("module.ini");
            FUN_00453740(local_480);
            FUN_00452ed0();
            pcVar18 = (char *)FUN_00452f30();
            pFVar10 = _fopen(pcVar18,"r");
            if (pFVar10 != (FILE *)0x0) {
              FUN_00417540(pFVar10);
              _fclose(pFVar10);
            }
            FUN_00452ed0();
          }
          goto LAB_005cfe54;
        }
        FUN_00452e60("ui_napoleonic_key_does_not_exist");
        UVar15 = 0x30;
        pCVar19 = (LPCSTR)0x0;
        FUN_0045b0b0(local_5a0);
        pCVar14 = (LPCSTR)FUN_00452f30();
        MessageBoxA(*(HWND *)(param_1 + 0x37c),pCVar14,pCVar19,UVar15);
        FUN_00452ed0();
        iVar16 = 0;
        if (0 < DAT_008b82a4) {
          do {
            cVar2 = FUN_00453050("Native");
            if (cVar2 != '\0') {
              WVar8 = (DAT_008b82a4 - iVar16) - 1;
              bVar1 = true;
              if ((int)WVar8 < 0) {
                WVar8 = 0;
              }
              FUN_00452fb0(&DAT_00dcf728 + ((DAT_008b82a4 - WVar8) + -1) * 0x90);
              LVar21 = 0;
              LVar7 = 0;
              UVar15 = 0x14e;
              DAT_008b8041 = 0;
              pHVar5 = GetDlgItem(param_2,0x420);
              WVar8 = SendMessageA(pHVar5,UVar15,WVar8,LVar7);
              UVar15 = 0x151;
              pHVar5 = GetDlgItem(param_2,0x420);
              SendMessageA(pHVar5,UVar15,WVar8,LVar21);
              pcVar12 = LoadImageA_exref;
              goto LAB_005cfd53;
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < DAT_008b82a4);
        }
        EndDialog(param_2,2);
        FUN_00452ed0();
      }
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      goto LAB_005d01d7;
    }
    if (uVar9 == 2) {
      nResult = 2;
    }
    else {
      if (uVar9 != 0x405) {
        if (uVar9 == 0x41f) {
          DialogBoxParamA((HINSTANCE)0x0,(LPCSTR)0xc1,*(HWND *)(param_1 + 0x37c),FUN_005cf4a0,0);
        }
        goto LAB_005d01d7;
      }
      iVar16 = 0;
      DAT_008b8040 = 0;
      if (1 < DAT_008b82a4) {
        LVar7 = 0;
        WVar8 = 0;
        UVar15 = 0x147;
        pHVar5 = GetDlgItem(param_2,0x420);
        iVar16 = SendMessageA(pHVar5,UVar15,WVar8,LVar7);
      }
      FUN_00452fb0(&DAT_00dcf728 + ((DAT_008b82a4 - iVar16) + -1) * 0x90);
      FUN_004536e0(&DAT_02dab5d0);
      cVar2 = FUN_005666c0();
      DAT_008b8041 = cVar2 != '\0';
      FUN_0056d330(&DAT_02dab540);
      FUN_004de330();
      FUN_004883c0("last_module_warband",&DAT_02dab5d0);
      nResult = 0x405;
    }
  }
  else if (uVar9 == 0x46b) {
    nResult = 2;
  }
  else {
    WVar8 = uVar9 - 0x4b2;
    if (WVar8 != 0) goto LAB_005d01d7;
    UVar15 = 0x147;
    lParam = WVar8;
    pHVar5 = GetDlgItem(param_2,0x420);
    LVar11 = SendMessageA(pHVar5,UVar15,WVar8,lParam);
    FUN_00452fb0(&DAT_00dcf728 + ((DAT_008b82a4 - LVar11) + -1) * 0x90);
    FUN_004536e0(&DAT_02dab5d0);
    cVar2 = FUN_005666c0();
    if (cVar2 == '\0') {
      FUN_00452e60("ui_delete_module");
      UVar15 = 1;
      pcVar18 = "Warning";
      FUN_0045b0b0(local_2d0);
      pCVar14 = (LPCSTR)FUN_00452f30();
      iVar16 = MessageBoxA(*(HWND *)(param_1 + 0x390),pCVar14,pcVar18,UVar15);
      FUN_00452ed0();
      if (iVar16 == 1) {
        cVar2 = FUN_00453050("Native");
        if (((cVar2 == '\0') && (cVar2 = FUN_00453050("Napoleonic Wars"), cVar2 == '\0')) &&
           (cVar2 = FUN_00453050("Viking Conquest"), cVar2 == '\0')) {
          FUN_00452e40();
          FUN_0056d330(local_a5c);
          uVar6 = FUN_00452f30();
          FUN_00407700(uVar6);
          FUN_00599190(local_a78,1);
          FUN_00453000("Native");
          FUN_0056d430();
          EndDialog(*(HWND *)(param_1 + 0x37c),2);
          FUN_00407030();
          FUN_00452ed0();
        }
        else {
          FUN_00452e60("ui_delete_native_module");
          UVar15 = 0;
          pcVar18 = "Warning";
          FUN_0045b0b0(local_1b0);
          pCVar14 = (LPCSTR)FUN_00452f30();
          MessageBoxA(*(HWND *)(param_1 + 0x390),pCVar14,pcVar18,UVar15);
          FUN_00452ed0();
        }
      }
      goto LAB_005d01d7;
    }
    FUN_00452e60("ui_delete_module_workshop");
    UVar15 = 1;
    pcVar18 = "Warning";
    FUN_0045b0b0(local_3f0);
    pCVar14 = (LPCSTR)FUN_00452f30();
    iVar16 = MessageBoxA(*(HWND *)(param_1 + 0x390),pCVar14,pcVar18,UVar15);
    FUN_00452ed0();
    if (iVar16 != 1) goto LAB_005d01d7;
    FUN_004536e0(&DAT_02dab5d0);
    cVar2 = FUN_005666c0();
    if (cVar2 == '\0') goto LAB_005d01d7;
    FUN_004536e0(&DAT_02dab5d0);
    uVar13 = FUN_005668d0();
    FUN_00566a30(uVar13);
    FUN_00453000("Native");
    FUN_0056d430();
    param_2 = *(HWND *)(param_1 + 0x37c);
    nResult = 2;
  }
  EndDialog(param_2,nResult);
LAB_005d01d7:
  FUN_00452ed0();
  return 1;
}

