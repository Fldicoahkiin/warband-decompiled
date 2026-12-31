// FUN_00403180  Windows 0x403180

LRESULT __thiscall FUN_00403180(int *param_1,HWND param_2,uint param_3,uint param_4,int param_5)

{
  char cVar1;
  HMENU hMenu;
  LONG LVar2;
  int iVar3;
  BOOL BVar4;
  LRESULT LVar5;
  HWND unaff_EBP;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  
  if (param_3 < 0x113) {
    if (param_3 == 0x112) {
      if (param_4 < 0xf031) {
        if ((param_4 != 0xf030) && ((param_4 != 0xf000 && (param_4 != 0xf010))))
        goto switchD_00403499_default;
      }
      else if ((param_4 != 0xf100) && (param_4 != 0xf170)) goto switchD_00403499_default;
    }
    else {
      if (param_3 < 0x21) {
        if (param_3 == 0x20) {
          if ((*(char *)((int)param_1 + 0xb5) != '\0') && ((char)param_1[0x2d] == '\0')) {
            FUN_004590e0();
            return 1;
          }
        }
        else if (param_3 == 5) {
          if (((char)param_1[0x2d] != '\0') && ((HWND)param_1[0x30] != (HWND)0x0)) {
            LVar2 = GetWindowLongA((HWND)param_1[0x30],-0x10);
            param_1[0x33] = LVar2;
          }
          if (param_4 == 1) {
            if (((char)param_1[0xd4] != '\0') && ((char)param_1[0x2d] == '\0')) {
              ClipCursor((RECT *)0x0);
            }
            (**(code **)(*param_1 + 0x48))(1);
            *(undefined1 *)((int)param_1 + 0xb6) = 1;
            *(undefined1 *)((int)param_1 + 0xb7) = 0;
          }
          else if (param_4 == 2) {
            if (*(char *)((int)param_1 + 0xb6) != '\0') {
              (**(code **)(*param_1 + 0x48))(0);
            }
            *(undefined1 *)((int)param_1 + 0xb6) = 0;
            *(undefined1 *)((int)param_1 + 0xb7) = 1;
            FUN_00401290();
          }
          else if (param_4 == 0) {
            if (*(char *)((int)param_1 + 0xb7) == '\0') {
              if (*(char *)((int)param_1 + 0xb6) != '\0') {
                (**(code **)(*param_1 + 0x48))(0);
                *(undefined1 *)((int)param_1 + 0xb6) = 0;
                FUN_00401290();
              }
            }
            else {
              *(undefined1 *)((int)param_1 + 0xb7) = 0;
              FUN_00401290();
            }
          }
        }
        else if (param_3 == 0xf) {
          if (DAT_008613dd == '\0') {
            if ((((param_1[3] != 0) && (*(char *)((int)param_1 + 0xb5) == '\0')) &&
                ((char)param_1[0x2d] != '\0')) &&
               ((*(char *)((int)param_1 + 0xb9) != '\0' && (*(char *)((int)param_1 + 0xba) != '\0'))
               )) {
              (**(code **)(*param_1 + 0x24))();
            }
          }
          else {
            SetEvent(DAT_008b8260);
          }
        }
        else if (param_3 == 0x10) {
          *(undefined1 *)((int)param_1 + 0xb5) = 0;
          if (DAT_008613dd != '\0') {
            WaitForSingleObject(DAT_008b8258,0xffffffff);
            if (DAT_008613dd != '\0') {
              FUN_0046b610(1);
            }
            FUN_0046b610(1);
            FUN_00401340();
          }
          cVar1 = DAT_008613dd;
          DAT_008613dd = 0;
          (**(code **)(*param_1 + 0x34))();
          if (cVar1 != '\0') {
            FUN_0046b630(1);
          }
          (**(code **)(PTR_vftable_008617a0 + 0x28))("Exiting graphics manager... ");
          FUN_00402150();
          FUN_00401850();
          (**(code **)(PTR_vftable_008617a0 + 0x28))(&DAT_007c0918);
          FUN_004055d0(&PTR_vftable_008617a0);
          (**(code **)(PTR_vftable_008617a0 + 0x28))("\nClosing log file... ");
          FUN_00404510();
          if (cVar1 != '\0') {
            DAT_008613dd = cVar1;
            FUN_0046b630(1);
          }
          DAT_008613dd = 0;
          hMenu = GetMenu(unaff_EBP);
          if (hMenu != (HMENU)0x0) {
            DestroyMenu(hMenu);
          }
          DestroyWindow(unaff_EBP);
          PostQuitMessage(0);
          param_1[0x30] = 0;
          return 0;
        }
        goto switchD_00403499_default;
      }
      if (param_3 == 0x24) {
        *(undefined4 *)(param_5 + 0x18) = 100;
        *(undefined4 *)(param_5 + 0x1c) = 100;
        goto switchD_00403499_default;
      }
      if (param_3 != 0x84) {
        if (param_3 == 0x111) {
          switch(param_4 & 0xffff) {
          case 0x9c42:
            (**(code **)(*param_1 + 0x48))(1);
            FUN_00402d50();
            (**(code **)(*param_1 + 0x48))(0);
            return 0;
          case 0x9c43:
            (**(code **)(*param_1 + 0x48))(1);
            iVar3 = FUN_00402b30();
            if (iVar3 < 0) {
              FUN_00401550(0x8200000c,1);
            }
            (**(code **)(*param_1 + 0x48))(0);
            return 0;
          case 0x9c44:
            bVar7 = *(char *)((int)param_1 + 0xbb) == '\0';
            *(bool *)((int)param_1 + 0xbb) = bVar7;
            FUN_0040e890(!bVar7 + '\x01');
            break;
          case 0x9c45:
            if (*(char *)((int)param_1 + 0xbb) == '\0') {
              uVar8 = 3;
            }
            else {
              uVar8 = 2;
            }
            FUN_0040e890(uVar8);
            *(undefined1 *)((int)param_1 + 0xbb) = 0;
            *(undefined1 *)(param_1 + 0x2f) = 1;
            break;
          case 0x9c46:
            SendMessageA(param_2,0x10,0,0);
            return 0;
          }
        }
        goto switchD_00403499_default;
      }
    }
    if ((char)param_1[0x2d] == '\0') {
      return 1;
    }
    goto switchD_00403499_default;
  }
  switch(param_3) {
  case 0x200:
    if (((*(char *)((int)param_1 + 0xb5) != '\0') && (DAT_0086cd90 == '\0')) &&
       (DAT_0086cd91 != '\0')) {
      if ((char)param_1[0x2d] == '\0') {
        iVar3 = 0;
        iVar6 = 0;
      }
      else {
        iVar3 = param_1[0x35];
        iVar6 = param_1[0x34];
      }
      FUN_00405ec0(DAT_0086cd80 / 2 + iVar6,DAT_0086cd84 / 2 + iVar3,1);
    }
    break;
  case 0x211:
  case 0x231:
    iVar3 = *param_1;
    uVar8 = 1;
    goto LAB_004035c9;
  case 0x212:
    iVar3 = *param_1;
    uVar8 = 0;
LAB_004035c9:
    (**(code **)(iVar3 + 0x48))(uVar8);
    break;
  case 0x218:
    if (param_4 == 0) {
      return 1;
    }
    if (param_4 == 7) {
      return 1;
    }
    break;
  case 0x232:
    (**(code **)(*param_1 + 0x48))(0);
    FUN_00401290();
  }
switchD_00403499_default:
  BVar4 = IsWindowUnicode(param_2);
  if (BVar4 == 0) {
    LVar5 = DefWindowProcA(param_2,param_3,param_4,param_5);
    return LVar5;
  }
  LVar5 = DefWindowProcW(param_2,param_3,param_4,param_5);
  return LVar5;
}

