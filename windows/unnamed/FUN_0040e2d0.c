// FUN_0040e2d0  Windows 0x40e2d0

undefined4 __thiscall FUN_0040e2d0(undefined4 *param_1,HWND param_2,int param_3,uint param_4)

{
  short sVar1;
  HANDLE h;
  HFONT wParam;
  int *lParam;
  HWND pHVar2;
  WPARAM wParam_00;
  int *piVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  uint uStack_240;
  LOGFONTA LStack_23c;
  undefined1 auStack_200 [512];
  
  if (param_3 == 0x110) {
    *param_1 = param_2;
    h = (HANDLE)SendMessageA(param_2,0x31,0,0);
    GetObjectA(h,0x3c,&LStack_23c);
    LStack_23c.lfCharSet = FUN_0040ca30();
    wParam = CreateFontIndirectA(&LStack_23c);
    SendDlgItemMessageA(param_2,0x90,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x3ea,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,1000,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x3f8,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x3fa,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x3eb,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x3ed,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,1,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,2,0x30,(WPARAM)wParam,1);
    uStack_240 = 0;
    if (*(int *)(*(int *)(param_1[1] + 4) + 0xc) == 0) {
      pcVar6 = SendMessageA_exref;
    }
    else {
      do {
        lParam = (int *)FUN_0040ed20(uStack_240);
        FUN_0040ebe0(auStack_200,lParam + 0x81,0x200);
        pHVar2 = GetDlgItem((HWND)*param_1,0x3ea);
        pcVar6 = SendMessageA_exref;
        wParam_00 = SendMessageA(pHVar2,0x143,0,(LPARAM)auStack_200);
        SendMessageA(pHVar2,0x151,wParam_00,(LPARAM)lParam);
        if (*(char *)(param_1 + 2) == '\0') {
          piVar3 = (int *)param_1[0x13];
        }
        else {
          piVar3 = (int *)param_1[5];
        }
        if (*lParam == *piVar3) {
          FUN_0040cd50(0x3ea,lParam);
        }
        uStack_240 = uStack_240 + 1;
      } while (uStack_240 < *(uint *)(*(int *)(param_1[1] + 4) + 0xc));
    }
    pHVar2 = GetDlgItem((HWND)*param_1,0x3ea);
    iVar4 = (*pcVar6)(pHVar2,0x147,0,0);
    if (iVar4 < 0) {
      pHVar2 = GetDlgItem((HWND)*param_1,0x3ea);
      iVar4 = (*pcVar6)(pHVar2,0x146,0,0);
      if (iVar4 != 0) {
        pHVar2 = GetDlgItem((HWND)*param_1,0x3ea);
        (*pcVar6)(pHVar2,0x14e,0,0);
        PostMessageA((HWND)*param_1,0x111,0x103ea,(LPARAM)pHVar2);
      }
    }
  }
  else {
    if (param_3 != 0x111) {
      return 0;
    }
    uVar5 = param_4 & 0xffff;
    sVar1 = (short)(param_4 >> 0x10);
    if (uVar5 < 0x3e9) {
      if (uVar5 == 1000) {
        if (sVar1 == 1) {
          FUN_0040e1b0();
          return 1;
        }
      }
      else {
        if (uVar5 == 1) {
          EndDialog(param_2,1);
          return 1;
        }
        if (uVar5 == 2) {
          EndDialog(param_2,2);
          return 1;
        }
      }
    }
    else {
      switch(uVar5) {
      case 0x3ea:
        if (sVar1 == 1) {
          FUN_0040cde0();
          return 1;
        }
        break;
      case 0x3eb:
        if (sVar1 == 1) {
          FUN_0040d2b0();
          return 1;
        }
        break;
      case 0x3ec:
        if (sVar1 == 1) {
          FUN_0040d670();
          return 1;
        }
        break;
      case 0x3ed:
        if (sVar1 == 1) {
          FUN_0040df20();
          return 1;
        }
        break;
      case 0x3ee:
        if (sVar1 == 1) {
          FUN_0040c9e0();
          return 1;
        }
        break;
      case 0x3ef:
        if (sVar1 == 1) {
          FUN_0040d820();
          return 1;
        }
        break;
      case 0x3f0:
        if (sVar1 == 1) {
          FUN_0040dd60();
          return 1;
        }
        break;
      case 0x3f1:
        if (sVar1 == 1) {
          FUN_0040e110();
          return 1;
        }
        break;
      case 0x3f2:
        if (sVar1 == 1) {
          FUN_0040e160();
          return 1;
        }
        break;
      case 0x3f3:
        if (sVar1 == 1) {
          FUN_0040e0c0();
          return 1;
        }
        break;
      case 0x3f8:
      case 0x3fa:
        FUN_0040cf80();
        return 1;
      }
    }
  }
  return 1;
}

