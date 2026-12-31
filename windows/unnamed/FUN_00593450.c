// FUN_00593450  Windows 0x593450

void __fastcall FUN_00593450(int param_1)

{
  HWND pHVar1;
  undefined4 uVar2;
  HANDLE pvVar3;
  LPCSTR pCVar4;
  HWND pHVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  UINT fuLoad;
  UINT UVar10;
  undefined1 local_43c [288];
  CHAR local_31c [128];
  undefined1 local_29c [348];
  _WIN32_FIND_DATAA local_140;
  
  FUN_005874d0();
  FUN_005768a0(1,local_29c);
  SetWindowPos(*(HWND *)(param_1 + 0x37c),(HWND)0x0,0,0,0x280,0x1e0,0x16);
  UVar10 = 0x14;
  iVar9 = 0x28;
  iVar8 = 0xe6;
  iVar7 = 0x46;
  iVar6 = 0x14;
  pHVar5 = (HWND)0x0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x410);
  SetWindowPos(pHVar1,pHVar5,iVar6,iVar7,iVar8,iVar9,UVar10);
  UVar10 = 0x14;
  iVar9 = 0x28;
  iVar8 = 0xe6;
  iVar7 = 0x6e;
  iVar6 = 0x14;
  pHVar5 = (HWND)0x0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x405);
  SetWindowPos(pHVar1,pHVar5,iVar6,iVar7,iVar8,iVar9,UVar10);
  UVar10 = 0x14;
  iVar9 = 0x28;
  iVar8 = 0xe6;
  iVar7 = 0x96;
  iVar6 = 0x14;
  pHVar5 = (HWND)0x0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x41f);
  SetWindowPos(pHVar1,pHVar5,iVar6,iVar7,iVar8,iVar9,UVar10);
  UVar10 = 0x14;
  iVar9 = 0x28;
  iVar8 = 0xe6;
  iVar7 = 0xbe;
  iVar6 = 0x14;
  pHVar5 = (HWND)0x0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x46b);
  SetWindowPos(pHVar1,pHVar5,iVar6,iVar7,iVar8,iVar9,UVar10);
  UVar10 = 0x14;
  iVar9 = 0x28;
  iVar8 = 0xe6;
  iVar7 = 0xe6;
  iVar6 = 0x14;
  pHVar5 = (HWND)0x0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x406);
  SetWindowPos(pHVar1,pHVar5,iVar6,iVar7,iVar8,iVar9,UVar10);
  UVar10 = 0x14;
  iVar9 = 0x28;
  iVar8 = 0xe6;
  iVar7 = 0x10e;
  iVar6 = 0x14;
  pHVar5 = (HWND)0x0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x469);
  SetWindowPos(pHVar1,pHVar5,iVar6,iVar7,iVar8,iVar9,UVar10);
  UVar10 = 0x14;
  iVar9 = 0x1f;
  iVar8 = 0x1f;
  iVar7 = 0x17;
  iVar6 = 0x238;
  pHVar5 = (HWND)0x0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x4b2);
  SetWindowPos(pHVar1,pHVar5,iVar6,iVar7,iVar8,iVar9,UVar10);
  UVar10 = 0x14;
  iVar9 = 0x46;
  iVar8 = 0x96;
  iVar7 = 0;
  iVar6 = 0x14;
  pHVar5 = (HWND)0x0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x425);
  SetWindowPos(pHVar1,pHVar5,iVar6,iVar7,iVar8,iVar9,UVar10);
  UVar10 = 0x14;
  iVar9 = 100;
  iVar8 = 0x17f;
  iVar7 = 0x1c;
  iVar6 = 0xb4;
  pHVar5 = (HWND)0x0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x420);
  SetWindowPos(pHVar1,pHVar5,iVar6,iVar7,iVar8,iVar9,UVar10);
  FUN_004536e0(&DAT_008e23d0);
  uVar2 = FUN_00452f30();
  FUN_00404380(local_31c,0x80,".\\Skins\\mb_skin_%s.smf",uVar2);
  FUN_00452ed0();
  pvVar3 = FindFirstFileA(local_31c,&local_140);
  if (pvVar3 == (HANDLE)0xffffffff) {
    FUN_00452e60("ui_play");
    FUN_0045b0b0(local_43c);
    pCVar4 = (LPCSTR)FUN_00452f30();
    SetDlgItemTextA(*(HWND *)(param_1 + 0x37c),0x405,pCVar4);
    FUN_00452ed0();
    FUN_00452e60("ui_configure");
    FUN_0045b0b0(local_43c);
    pCVar4 = (LPCSTR)FUN_00452f30();
    SetDlgItemTextA(*(HWND *)(param_1 + 0x37c),0x41f,pCVar4);
    FUN_00452ed0();
    FUN_00452e60("ui_cancel2");
    FUN_0045b0b0(local_43c);
    pCVar4 = (LPCSTR)FUN_00452f30();
    SetDlgItemTextA(*(HWND *)(param_1 + 0x37c),0x46b,pCVar4);
    FUN_00452ed0();
    FUN_00452e60("ui_current_setting");
    FUN_0045b0b0(local_43c);
    pCVar4 = (LPCSTR)FUN_00452f30();
    SetDlgItemTextA(*(HWND *)(param_1 + 0x37c),0x425,pCVar4);
    FUN_00452ed0();
  }
  else {
    FindClose(pvVar3);
    SetDlgItemTextA(*(HWND *)(param_1 + 0x37c),0x405,"");
    SetDlgItemTextA(*(HWND *)(param_1 + 0x37c),0x41f,"");
    SetDlgItemTextA(*(HWND *)(param_1 + 0x37c),0x46b,"");
    SetDlgItemTextA(*(HWND *)(param_1 + 0x37c),0x425,"");
  }
  iVar6 = 0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x410);
  ShowWindow(pHVar1,iVar6);
  iVar6 = 0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x406);
  ShowWindow(pHVar1,iVar6);
  iVar6 = 0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x469);
  ShowWindow(pHVar1,iVar6);
  FUN_004536e0(&DAT_02dab540);
  FUN_00452e60("main.bmp");
  FUN_00453740(local_43c);
  FUN_00452ed0();
  fuLoad = 0x10;
  iVar7 = 0;
  iVar6 = 0;
  UVar10 = 0;
  pCVar4 = (LPCSTR)FUN_00452f30();
  pvVar3 = LoadImageA((HINSTANCE)0x0,pCVar4,UVar10,iVar6,iVar7,fuLoad);
  *(HANDLE *)(param_1 + 0x368) = pvVar3;
  if (pvVar3 == (HANDLE)0x0) {
    pvVar3 = LoadImageA((HINSTANCE)0x0,"main.bmp",0,0,0,0x10);
    *(HANDLE *)(param_1 + 0x368) = pvVar3;
  }
  if (DAT_008613cc != 0) {
    iVar6 = 5;
    pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x37c),0x419);
    ShowWindow(pHVar1,iVar6);
  }
  FUN_00452ed0();
  return;
}

