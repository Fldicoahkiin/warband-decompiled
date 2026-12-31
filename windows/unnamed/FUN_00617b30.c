// FUN_00617b30  Windows 0x617b30

undefined4 __thiscall FUN_00617b30(int param_1,HWND param_2,uint param_3,uint param_4,uint param_5)

{
  HIMC pHVar1;
  HMENU hmenu;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  undefined4 local_c4;
  MENUITEMINFOA local_c0;
  undefined1 local_90 [144];
  
  if (0x10f < param_3) {
    if (param_3 == 0x111) {
      switch(param_4 & 0xffff) {
      case 0x9c56:
        if (DAT_008b82a0 != 0) {
          *(undefined4 *)(DAT_008b82a0 + 0x19258) = 1;
          *(undefined4 *)(DAT_008b82a0 + 0x19260) = 0;
          FUN_00453200();
        }
        break;
      case 0x9c58:
        DialogBoxParamA(*(HINSTANCE *)(param_1 + 0x36c),(LPCSTR)0xe0,*(HWND *)(param_1 + 0xc0),
                        FUN_00586310,0);
        break;
      case 0x9c5a:
        FUN_005bc5c0();
        FUN_00615e90();
        local_c4 = 0xffffffff;
        FUN_00452e60("Module data restored.");
        FUN_0056f640(local_90,&local_c4);
        FUN_00452ed0();
        break;
      case 0x9c5b:
        if (DAT_008b82a0 == 0) {
LAB_00617d26:
          MessageBoxA((HWND)0x0,"Create a new game or restore a game before using this function!",
                      "INFO",0);
        }
        else {
          FUN_005addf0(0);
          MessageBoxA((HWND)0x0,"Language Template Files Generated Under new_language directory!",
                      "INFO",0);
        }
        break;
      case 0x9c5c:
        if (DAT_008b82a0 == 0) goto LAB_00617d26;
        FUN_005addf0(1);
        MessageBoxA((HWND)0x0,
                    "Language Template Files Generated Under new_language directory! Non-translated texts are marked with a {***} sign. You can use this as the search keyword."
                    ,"INFO",0);
        break;
      case 0x9c5d:
        DAT_008613bc = 0xffffffff;
        break;
      case 0x9c5f:
        DAT_008613bc = 0;
        break;
      case 0x9c60:
        DAT_008613bc = 1;
        break;
      case 0x9c61:
        DAT_008613bc = 2;
        break;
      case 0x9c62:
        DAT_008613bc = 3;
        break;
      case 0x9c63:
        DAT_008613bc = 4;
        break;
      case 0x9c64:
        DAT_008613bc = 0xfffffffe;
        break;
      case 0x9c65:
        DAT_008613d0 = 1 - DAT_008613d0;
      }
    }
    else if (param_3 != 0x116) {
      if ((((param_3 == 0x200) && (DAT_008b82a0 != 0)) &&
          ((*(int *)(DAT_008b82a0 + 0x1938c) != 0 || (*(int *)(DAT_008b82a0 + 0x19258) != 0)))) &&
         (DAT_008b8040 == '\0')) {
        SetFocus(*(HWND *)(param_1 + 0xc0));
      }
      goto LAB_00617e9f;
    }
    hmenu = GetMenu(param_2);
    local_c0.fMask = 1;
    local_c0.cbSize = 0x30;
    if (DAT_008613d0 == 0) {
      local_c0.fState = 0;
      SetMenuItemInfoA(hmenu,0x9c65,0,&local_c0);
    }
    else {
      local_c0.fState = 8;
    }
    SetMenuItemInfoA(hmenu,0x9c65,0,&local_c0);
    DrawMenuBar(param_2);
    goto LAB_00617e9f;
  }
  if (param_3 != 0x10f) {
    if (param_3 == 0x20) {
      if (DAT_0086cd90 == '\0') {
        SetCursor((HCURSOR)0x0);
        return 1;
      }
      SetCursor((HCURSOR)0x0);
      FUN_00459100(1);
      return 1;
    }
    if (param_3 != 0x102) {
      if (param_3 != 0x109) goto LAB_00617e9f;
      if (param_4 == 0xffff) {
        return 1;
      }
    }
    DAT_008b82ac = param_4;
    goto LAB_00617e9f;
  }
  pHVar1 = ImmGetContext(*(HWND *)(param_1 + 0xc0));
  if (pHVar1 == (HIMC)0x0) {
    return 1;
  }
  puVar4 = &DAT_00dd83c8;
  for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  if ((param_5 & 0x800) == 0) {
    if ((param_5 & 8) != 0) {
      DVar5 = 8;
      goto LAB_00617c38;
    }
  }
  else {
    DVar5 = 0x800;
LAB_00617c38:
    ImmGetCompositionStringW(pHVar1,DVar5,&DAT_00dd83c8,0x66);
  }
  ImmReleaseContext(*(HWND *)(param_1 + 0xc0),pHVar1);
LAB_00617e9f:
  uVar2 = FUN_00403180(param_2,param_3,param_4,param_5);
  return uVar2;
}

