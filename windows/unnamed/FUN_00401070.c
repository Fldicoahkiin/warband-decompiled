// FUN_00401070  Windows 0x401070

undefined4 __thiscall FUN_00401070(int param_1,HINSTANCE param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  HMENU hMenu;
  HWND hWnd;
  LONG LVar6;
  HIMC pHVar7;
  LPVOID lpParam;
  tagRECT local_40;
  WNDCLASSEXW local_30;
  
  if (*(int *)(param_1 + 0xc0) == 0) {
    *(undefined **)(param_1 + 0xcc) =
         &DAT_00cf0000 + (-(uint)(*(char *)(param_1 + 0x351) != '\0') & 0x7f310000);
    if (DAT_008619d4 < 1) {
      iVar3 = GetSystemMetrics(0x20);
      iVar4 = GetSystemMetrics(0x21);
      iVar5 = GetSystemMetrics(0xf);
      iVar1 = GetSystemMetrics(4);
      iVar2 = GetSystemMetrics(0x3d);
      iVar2 = iVar2 + iVar3 * -4;
      iVar3 = GetSystemMetrics(0x3e);
      iVar3 = iVar3 - (iVar1 + iVar5 + iVar4 * 4);
    }
    else {
      iVar2 = DAT_008619d4;
      iVar3 = DAT_008619d8;
    }
    SetRect(&local_40,0,0,iVar2,iVar3);
    AdjustWindowRect(&local_40,*(DWORD *)(param_1 + 0xcc),1);
    _memset(&local_30,0,0x30);
    local_30.cbSize = 0x30;
    local_30.hbrBackground = GetStockObject(4);
    local_30.style = 3;
    local_30.lpfnWndProc = FUN_00401000;
    local_30.hIcon = LoadIconA(param_2,(LPCSTR)0xce);
    local_30.hIconSm = LoadIconA(param_2,(LPCSTR)0xce);
    local_30.hInstance = param_2;
    local_30.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_30.lpszClassName = L"MB Window";
    RegisterClassExW(&local_30);
    iVar2 = GetSystemMetrics(0x3d);
    iVar3 = GetSystemMetrics(0x3e);
    iVar4 = local_40.left - local_40.right;
    lpParam = (LPVOID)0x0;
    iVar5 = local_40.top - local_40.bottom;
    hMenu = LoadMenuA(param_2,(LPCSTR)0x8d);
    hWnd = CreateWindowExW(0,L"MB Window",L"Mount&Blade Warband",*(DWORD *)(param_1 + 0xcc),
                           (iVar4 + iVar2) / 2,(iVar5 + iVar3) / 2,local_40.right - local_40.left,
                           local_40.bottom - local_40.top,(HWND)0x0,hMenu,param_2,lpParam);
    *(HWND *)(param_1 + 0xc0) = hWnd;
    UpdateWindow(hWnd);
  }
  if (*(int *)(param_1 + 0xc4) == 0) {
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xc0);
  }
  LVar6 = GetWindowLongA(*(HWND *)(param_1 + 0xc0),-0x10);
  *(LONG *)(param_1 + 0xcc) = LVar6;
  GetWindowRect(*(HWND *)(param_1 + 0xc0),(LPRECT)(param_1 + 0xd0));
  GetClientRect(*(HWND *)(param_1 + 0xc0),(LPRECT)(param_1 + 0xe0));
  pHVar7 = ImmAssociateContext(*(HWND *)(param_1 + 0xc4),(HIMC)0x0);
  *(HIMC *)(param_1 + 0xf0) = pHVar7;
  return 0;
}

