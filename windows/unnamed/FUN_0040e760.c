// FUN_0040e760  Windows 0x40e760

undefined4 FUN_0040e760(HWND param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  short sVar2;
  HANDLE h;
  HFONT wParam;
  int *lParam;
  HWND pHVar3;
  WPARAM wParam_00;
  int *piVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  uint uStack_240;
  LOGFONTA LStack_23c;
  undefined1 auStack_200 [512];
  
  puVar1 = DAT_0086bad8;
  if (param_2 == 0x110) {
    *DAT_0086bad8 = param_1;
    h = (HANDLE)SendMessageA(param_1,0x31,0,0);
    GetObjectA(h,0x3c,&LStack_23c);
    LStack_23c.lfCharSet = FUN_0040ca30();
    wParam = CreateFontIndirectA(&LStack_23c);
    SendDlgItemMessageA(param_1,0x90,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_1,0x3ea,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_1,1000,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_1,0x3f8,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_1,0x3fa,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_1,0x3eb,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_1,0x3ed,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_1,1,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_1,2,0x30,(WPARAM)wParam,1);
    uStack_240 = 0;
    if (*(int *)(*(int *)(puVar1[1] + 4) + 0xc) == 0) {
      pcVar7 = SendMessageA_exref;
    }
    else {
      do {
        lParam = (int *)FUN_0040ed20(uStack_240);
        FUN_0040ebe0(auStack_200,lParam + 0x81,0x200);
        pHVar3 = GetDlgItem((HWND)*puVar1,0x3ea);
        pcVar7 = SendMessageA_exref;
        wParam_00 = SendMessageA(pHVar3,0x143,0,(LPARAM)auStack_200);
        SendMessageA(pHVar3,0x151,wParam_00,(LPARAM)lParam);
        if (*(char *)(puVar1 + 2) == '\0') {
          piVar4 = (int *)puVar1[0x13];
        }
        else {
          piVar4 = (int *)puVar1[5];
        }
        if (*lParam == *piVar4) {
          FUN_0040cd50(0x3ea,lParam);
        }
        uStack_240 = uStack_240 + 1;
      } while (uStack_240 < *(uint *)(*(int *)(puVar1[1] + 4) + 0xc));
    }
    pHVar3 = GetDlgItem((HWND)*puVar1,0x3ea);
    iVar5 = (*pcVar7)(pHVar3,0x147,0,0);
    if (iVar5 < 0) {
      pHVar3 = GetDlgItem((HWND)*puVar1,0x3ea);
      iVar5 = (*pcVar7)(pHVar3,0x146,0,0);
      if (iVar5 != 0) {
        pHVar3 = GetDlgItem((HWND)*puVar1,0x3ea);
        (*pcVar7)(pHVar3,0x14e,0,0);
        PostMessageA((HWND)*puVar1,0x111,0x103ea,(LPARAM)pHVar3);
      }
    }
  }
  else {
    if (param_2 != 0x111) {
      return 0;
    }
    uVar6 = param_3 & 0xffff;
    sVar2 = (short)(param_3 >> 0x10);
    if (uVar6 < 0x3e9) {
      if (uVar6 == 1000) {
        if (sVar2 == 1) {
          FUN_0040e1b0();
          return 1;
        }
      }
      else {
        if (uVar6 == 1) {
          EndDialog(param_1,1);
          return 1;
        }
        if (uVar6 == 2) {
          EndDialog(param_1,2);
          return 1;
        }
      }
    }
    else {
      switch(uVar6) {
      case 0x3ea:
        if (sVar2 == 1) {
          FUN_0040cde0();
          return 1;
        }
        break;
      case 0x3eb:
        if (sVar2 == 1) {
          FUN_0040d2b0();
          return 1;
        }
        break;
      case 0x3ec:
        if (sVar2 == 1) {
          FUN_0040d670();
          return 1;
        }
        break;
      case 0x3ed:
        if (sVar2 == 1) {
          FUN_0040df20();
          return 1;
        }
        break;
      case 0x3ee:
        if (sVar2 == 1) {
          FUN_0040c9e0();
          return 1;
        }
        break;
      case 0x3ef:
        if (sVar2 == 1) {
          FUN_0040d820();
          return 1;
        }
        break;
      case 0x3f0:
        if (sVar2 == 1) {
          FUN_0040dd60();
          return 1;
        }
        break;
      case 0x3f1:
        if (sVar2 == 1) {
          FUN_0040e110();
          return 1;
        }
        break;
      case 0x3f2:
        if (sVar2 == 1) {
          FUN_0040e160();
          return 1;
        }
        break;
      case 0x3f3:
        if (sVar2 == 1) {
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

