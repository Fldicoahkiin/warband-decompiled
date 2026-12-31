// FUN_0040cde0  Windows 0x40cde0

void __fastcall FUN_0040cde0(undefined4 *param_1)

{
  HWND pHVar1;
  WPARAM WVar2;
  LRESULT LVar3;
  int lParam;
  int iVar4;
  char *lParam_00;
  code *pcVar5;
  uint local_c;
  
  pcVar5 = GetDlgItem_exref;
  pHVar1 = GetDlgItem((HWND)*param_1,0x3ea);
  WVar2 = SendMessageA(pHVar1,0x147,0,0);
  if ((-1 < (int)WVar2) && (LVar3 = SendMessageA(pHVar1,0x150,WVar2,0), LVar3 != 0)) {
    if (*(char *)(param_1 + 2) == '\0') {
      param_1[0x11] = LVar3;
    }
    else {
      param_1[3] = LVar3;
    }
    pHVar1 = GetDlgItem((HWND)*param_1,1000);
    SendMessageA(pHVar1,0x14b,0,0);
    local_c = 0;
    if (*(int *)(*(int *)(LVar3 + 0x454) + 0xc) != 0) {
      do {
        lParam = FUN_0040ed20(local_c);
        iVar4 = *(int *)(lParam + 4);
        if (iVar4 == 1) {
          lParam_00 = "D3DDEVTYPE_HAL";
        }
        else if (iVar4 == 2) {
          lParam_00 = "D3DDEVTYPE_REF";
        }
        else if (iVar4 == 3) {
          lParam_00 = "D3DDEVTYPE_SW";
        }
        else {
          lParam_00 = "Unknown devType";
        }
        pHVar1 = (HWND)(*pcVar5)(*param_1,1000);
        WVar2 = SendMessageA(pHVar1,0x143,0,(LPARAM)lParam_00);
        SendMessageA(pHVar1,0x151,WVar2,lParam);
        if (*(char *)(param_1 + 2) == '\0') {
          iVar4 = param_1[0x13];
        }
        else {
          iVar4 = param_1[5];
        }
        if (*(int *)(lParam + 4) == *(int *)(iVar4 + 4)) {
          FUN_0040cd50(1000,lParam);
        }
        local_c = local_c + 1;
        pcVar5 = GetDlgItem_exref;
      } while (local_c < *(uint *)(*(int *)(LVar3 + 0x454) + 0xc));
    }
    pHVar1 = (HWND)(*pcVar5)(*param_1,1000);
    LVar3 = SendMessageA(pHVar1,0x147,0,0);
    if (LVar3 < 0) {
      pHVar1 = (HWND)(*pcVar5)(*param_1,1000);
      LVar3 = SendMessageA(pHVar1,0x146,0,0);
      if (LVar3 != 0) {
        pHVar1 = (HWND)(*pcVar5)(*param_1,1000);
        SendMessageA(pHVar1,0x14e,0,0);
        PostMessageA((HWND)*param_1,0x111,0x103e8,(LPARAM)pHVar1);
      }
    }
  }
  return;
}

