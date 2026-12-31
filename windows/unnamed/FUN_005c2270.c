// FUN_005c2270  Windows 0x5c2270

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT __thiscall FUN_005c2270(int param_1,HWND param_2,UINT param_3,uint param_4,LPARAM param_5)

{
  char cVar1;
  HANDLE h;
  HFONT wParam;
  HWND pHVar2;
  LRESULT LVar3;
  uint uVar4;
  FILE *pFVar5;
  UINT UVar6;
  WPARAM WVar7;
  LONG *lpString;
  LPARAM lParam;
  CHAR *lpString_00;
  int nMaxCount;
  WPARAM lParam_00;
  BOOL local_250 [2];
  LOGFONTA LStack_248;
  undefined1 auStack_20c [268];
  CHAR local_100 [256];
  
  switch(param_3) {
  case 0x4e:
    if ((short)param_4 != 0x43d) {
      LVar3 = DefWindowProcA(param_2,param_3,param_4,param_5);
      return LVar3;
    }
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x43d);
    LVar3 = SendMessageA(pHVar2,0x130b,0,0);
    FUN_0056d450(LVar3);
  case 0x111:
    uVar4 = param_4 & 0xffff;
    if (uVar4 < 0x45f) {
      if (uVar4 == 0x45e) {
        FUN_00575fe0();
        _DAT_00861ae4 = 0;
        FUN_00576550(&DAT_00861a40,1);
        if (DAT_00a6f2c0 != 0) {
          local_250[0] = 2;
          local_250[1] = 0;
          DAT_00861a08 = FUN_004166b0(&DAT_00861a08,local_250 + 1,local_250);
        }
        FUN_00575bd0();
        return 1;
      }
      if (uVar4 == 1) {
        FUN_00575fe0();
        pFVar5 = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c07e4);
        FUN_00404550(pFVar5);
        _fclose(pFVar5);
        nMaxCount = 0x20;
        lpString = &LStack_248.lfEscapement;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x4df);
        GetWindowTextA(pHVar2,(LPSTR)lpString,nMaxCount);
        FUN_00452e60(&LStack_248.lfEscapement);
        cVar1 = FUN_00578950();
        if (cVar1 != '\0') {
          FUN_0056d430();
          EndDialog(*(HWND *)(param_1 + 0x37c),2);
        }
        EndDialog(param_2,2);
        return 1;
      }
      if (uVar4 == 2) {
        EndDialog(param_2,2);
        return 1;
      }
      if ((uVar4 == 0x448) && (param_4 >> 0x10 == 0x200)) {
        UVar6 = GetDlgItemInt(*(HWND *)(param_1 + 0x39c),0x448,local_250,0);
        if ((local_250[0] == 0) || (0x3dd < UVar6 - 10)) {
          SetDlgItemInt(*(HWND *)(param_1 + 0x39c),0x448,DAT_00861af8,0);
          return 1;
        }
        DAT_00861af8 = UVar6;
        return 1;
      }
    }
    else if (uVar4 == 0x45f) {
      if (param_4 >> 0x10 == 9) {
        FUN_00585c60(0);
      }
    }
    else {
      WVar7 = uVar4 - 0x468;
      if (WVar7 == 0) {
        UVar6 = 0x147;
        lParam_00 = WVar7;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x468);
        SendMessageA(pHVar2,UVar6,WVar7,lParam_00);
        return 1;
      }
    }
    return 1;
  default:
    return 0;
  case 0x110:
    break;
  case 0x114:
    lParam = 0;
    WVar7 = 0;
    UVar6 = 0x400;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x43e);
    LVar3 = SendMessageA(pHVar2,UVar6,WVar7,lParam);
    FUN_00404380(local_100,0x100,&DAT_007c0be4,LVar3);
    lpString_00 = local_100;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x450);
    SetWindowTextA(pHVar2,lpString_00);
    return 1;
  }
  *(HWND *)(param_1 + 0x39c) = param_2;
  Ordinal_9(param_2,"Dialog");
  h = (HANDLE)SendMessageA(param_2,0x31,0,0);
  GetObjectA(h,0x3c,&LStack_248);
  LStack_248.lfCharSet = FUN_0040ca30();
  wParam = CreateFontIndirectA(&LStack_248);
  SendDlgItemMessageA(param_2,0xc1,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,1,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,2,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x43d,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x43e,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x43f,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x441,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x442,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x443,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x444,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x445,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x446,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x448,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x449,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x447,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x44c,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x44d,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x450,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x452,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x45e,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x460,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x45f,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x462,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x465,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x487,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x492,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x467,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x44a,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x493,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x468,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x488,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x489,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x4e0,0x30,(WPARAM)wParam,1);
  SendDlgItemMessageA(param_2,0x4e2,0x30,(WPARAM)wParam,1);
  FUN_00404380(auStack_20c,0x104,"rgl_config.txt");
  local_250[1] = 0x104;
  FUN_004dd170(auStack_20c,local_250 + 1);
  cVar1 = FUN_00432090(auStack_20c,0);
  if (cVar1 == '\0') {
    local_250[0] = 0x104;
    FUN_004dd2c0(auStack_20c,local_250);
    cVar1 = FUN_00432090(auStack_20c,0);
    if (cVar1 == '\0') {
      DAT_00861ae8 = 0x46;
      goto LAB_005c2574;
    }
    pFVar5 = (FILE *)FUN_004dd220("rgl_config.txt",&DAT_007c154c);
  }
  else {
    pFVar5 = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c154c);
  }
  FUN_004162f0(pFVar5);
  _fclose(pFVar5);
LAB_005c2574:
  if (DAT_00a6f2c0 != 0) {
    if (DAT_00861b68 < 0) {
      DAT_00861b68 = 0;
    }
    else if (1 < DAT_00861b68) {
      DAT_00861b68 = 1;
    }
  }
  FUN_00576550(&DAT_00861a40,0);
  FUN_005c1590();
  FUN_00575bd0();
  return 1;
}

