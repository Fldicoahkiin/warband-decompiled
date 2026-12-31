// CMyD3DApplication::FrameMove()  Windows 0x611910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00611910(int param_1)

{
  int iVar1;
  int *piVar2;
  HMODULE pHVar3;
  HWND pHVar4;
  LRESULT LVar5;
  uint uVar6;
  WPARAM wParam;
  int lParam;
  char unaff_DI;
  LPCSTR pCVar7;
  code *pcVar8;
  LPARAM LVar9;
  undefined1 uStack_99;
  int local_98;
  int local_94;
  undefined1 local_90 [144];
  
  _DAT_02dab808 = *(undefined8 *)(param_1 + 0x288);
  local_94 = param_1;
  FUN_005bcc10();
  lParam = 0;
  if (DAT_008619a4 != 0) {
    if (((DAT_008e2518 != 0) && (DAT_008e2918 == 0)) && ((DAT_008e2708 != 0 || (DAT_008e2508 != 0)))
       ) {
      if (DAT_008b8270 != 0) {
        iVar1 = FUN_005b5cd0();
        if (iVar1 < 0) {
          FUN_00455da0("Unable to compile the effect file.",unaff_DI);
        }
        else {
          local_98 = -1;
          FUN_00452e60("Effect file recompiled.");
          FUN_0056f640(local_90,&local_98);
          FUN_00452ed0();
        }
        FUN_004420f0();
      }
      FUN_004308f0();
    }
    if (((((DAT_008619a4 != 0) && (DAT_008e255c != 0)) && (DAT_008e295c == 0)) &&
        ((DAT_008e2708 != 0 || (DAT_008e2508 != 0)))) &&
       ((DAT_008e256c != 0 || (DAT_008e253c != 0)))) {
      FUN_005901f0();
      local_98 = -1;
      FUN_00452e60("Animation data restored.");
      uStack_99 = 0;
      FUN_00462a70(local_90,&local_98,&uStack_99);
      FUN_00452ed0();
    }
  }
  iVar1 = DAT_008b82a0;
  if (DAT_008b82a0 == 0) goto LAB_00611c97;
  piVar2 = (int *)FUN_00407060();
  if (*piVar2 == 10) {
    if (*(int *)(iVar1 + 0x1938c) == 0) {
LAB_00611bdb:
      if (*(int *)(iVar1 + 0x19490) == 0) goto LAB_00611c07;
      if (*(HWND *)(param_1 + 0x390) != (HWND)0x0) {
        ShowWindow(*(HWND *)(param_1 + 0x390),0);
        iVar1 = DAT_008b82a0;
      }
      *(undefined4 *)(iVar1 + 0x19490) = 0;
    }
    else {
      if (*(int *)(iVar1 + 0x19490) == 0) {
        if (*(int *)(param_1 + 0x390) == 0) {
          pHVar4 = *(HWND *)(param_1 + 0xc0);
          LVar9 = 0;
          pcVar8 = FUN_00610de0;
          pCVar7 = (LPCSTR)0xc0;
          pHVar3 = GetModuleHandleA((LPCSTR)0x0);
          pHVar4 = CreateDialogParamA(pHVar3,pCVar7,pHVar4,pcVar8,LVar9);
          *(HWND *)(param_1 + 0x390) = pHVar4;
        }
        else {
          FUN_00586a20();
        }
        FUN_00590cc0();
        ShowWindow(*(HWND *)(param_1 + 0x390),5);
        *(undefined4 *)(DAT_008b82a0 + 0x19490) = 1;
        iVar1 = DAT_008b82a0;
      }
      if (*(int *)(iVar1 + 0x194f8) == 0) goto LAB_00611c07;
      pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x438);
      LVar5 = SendMessageA(pHVar4,0x18b,0,0);
      local_98 = LVar5;
      if (0 < LVar5) {
        do {
          SendMessageA(pHVar4,0x185,0,lParam);
          lParam = lParam + 1;
        } while (lParam < LVar5);
      }
      if ((-1 < *(int *)(DAT_008b82a0 + 0x194e4)) && (wParam = 0, 0 < local_98)) {
        do {
          LVar5 = SendMessageA(pHVar4,0x199,wParam,0);
          uVar6 = 0;
          if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
            piVar2 = *(int **)(DAT_008b82a0 + 0x194ec);
            do {
              if (LVar5 == *piVar2) {
                SendMessageA(pHVar4,0x185,1,wParam);
                break;
              }
              uVar6 = uVar6 + 1;
              piVar2 = piVar2 + 1;
            } while (uVar6 < (uint)(*(int *)(DAT_008b82a0 + 0x194f0) -
                                    *(int *)(DAT_008b82a0 + 0x194ec) >> 2));
          }
          wParam = wParam + 1;
        } while ((int)wParam < local_98);
      }
      FUN_005e54a0();
      *(undefined1 *)(DAT_00dd9b18 + 0x435) = 1;
      SetFocus(*(HWND *)(local_94 + 0xc0));
      *(undefined4 *)(DAT_008b82a0 + 0x194f8) = 0;
      param_1 = local_94;
    }
    iVar1 = DAT_008b82a0;
  }
  else if (*(int *)(iVar1 + 0x1938c) == 0) goto LAB_00611bdb;
LAB_00611c07:
  if (*(int *)(iVar1 + 0x19258) == 0) {
    if (*(int *)(iVar1 + 0x1925c) != 0) {
      if (*(HWND *)(param_1 + 0x394) != (HWND)0x0) {
        EndDialog(*(HWND *)(param_1 + 0x394),2);
        *(undefined4 *)(param_1 + 0x394) = 0;
        iVar1 = DAT_008b82a0;
      }
      *(undefined4 *)(iVar1 + 0x1925c) = 0;
    }
  }
  else if (*(int *)(iVar1 + 0x1925c) == 0) {
    if (*(int *)(param_1 + 0x394) == 0) {
      pHVar4 = *(HWND *)(param_1 + 0xc0);
      LVar9 = 0;
      pcVar8 = FUN_00586300;
      pCVar7 = (LPCSTR)0xdf;
      pHVar3 = GetModuleHandleA((LPCSTR)0x0);
      pHVar4 = CreateDialogParamA(pHVar3,pCVar7,pHVar4,pcVar8,LVar9);
      *(HWND *)(param_1 + 0x394) = pHVar4;
    }
    ShowWindow(*(HWND *)(param_1 + 0x394),5);
    *(undefined4 *)(DAT_008b82a0 + 0x1925c) = 1;
  }
LAB_00611c97:
  SteamAPI_RunCallbacks();
  if (DAT_008b84b1 != '\0') {
    *(undefined1 *)(param_1 + 0x11) = 1;
  }
  return;
}

