// FUN_00575fe0  Windows 0x575fe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00575fe0(int param_1)

{
  HWND pHVar1;
  LRESULT LVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  UINT UVar8;
  WPARAM WVar9;
  CHAR *lpString;
  LPARAM LVar10;
  LPARAM LVar11;
  undefined1 uStack_1ba;
  undefined1 local_1b9;
  int local_1b8;
  int local_1b4;
  undefined1 local_1b0 [4];
  int local_1ac;
  int local_1a8;
  int local_1a4 [37];
  undefined1 local_110 [144];
  CHAR local_80 [128];
  
  if (DAT_008613dd != '\0') {
    FUN_0046b610(1);
  }
  LVar10 = 0;
  WVar9 = 0;
  UVar8 = 0x400;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x43e);
  DAT_00861ae8 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  WVar9 = 0;
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x441);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  WVar9 = 0;
  DAT_00861b20 = (uint)(LVar2 == 1);
  UVar8 = 0x147;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x468);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  DAT_00861a48 = (uint)(LVar2 == 1);
  WVar9 = 0;
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x442);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  WVar9 = 0;
  DAT_00861b10 = (uint)(LVar2 == 1);
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x443);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  WVar9 = 0;
  DAT_00861b14 = (uint)(LVar2 != 1);
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x4e2);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  DAT_00861b8c = (uint)(LVar2 != 1);
  LVar10 = 0;
  WVar9 = 0;
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x444);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  WVar9 = 0;
  DAT_00861afc = (uint)(LVar2 == 1);
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x445);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  WVar9 = 0;
  DAT_00861af4 = (uint)(LVar2 == 1);
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x487);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  DAT_00861b4c = (uint)(LVar2 == 1);
  WVar9 = 0;
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x489);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  WVar9 = 0;
  _DAT_00861aec = (uint)(LVar2 == 1);
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x452);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  WVar9 = 0;
  DAT_00861b28 = (uint)(LVar2 == 1);
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x446);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  DAT_00861b24 = (uint)(LVar2 == 1);
  WVar9 = 0;
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x44d);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  DAT_00861b1c = (uint)(LVar2 != 1);
  UVar8 = GetDlgItemInt(*(HWND *)(param_1 + 0x39c),0x448,&local_1a8,0);
  if (local_1a8 != 0) {
    if ((int)UVar8 < 10) {
      DAT_00861af8 = 10;
    }
    else {
      DAT_00861af8 = 999;
      if ((int)UVar8 < 1000) {
        DAT_00861af8 = UVar8;
      }
    }
  }
  LVar10 = 0;
  WVar9 = 0;
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x44c);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  WVar9 = 0;
  DAT_00861b04 = (uint)(LVar2 == 1);
  UVar8 = 0xf0;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x44a);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  LVar10 = 0;
  WVar9 = 0;
  DAT_00861b08 = (uint)(LVar2 == 1);
  UVar8 = 0x147;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x45f);
  LVar2 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  if (LVar2 == 0) {
    DAT_00861b34 = 0;
    DAT_00861b38 = 0;
    iVar3 = *(int *)(param_1 + 0x3bc);
    if ((((iVar3 == 0x17) || (iVar3 == 0x19)) || (iVar3 == 0x1a)) ||
       ((iVar3 == 0x18 || (iVar3 == 0x1e)))) {
      DAT_00861b3c = 0x10;
    }
    else {
      DAT_00861b3c = 0x20;
    }
  }
  else {
    iVar3 = 100;
    lpString = local_80;
    pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x45f);
    GetWindowTextA(pHVar1,lpString,iVar3);
    FUN_00452e60(local_80);
    local_1b9 = 0x78;
    local_1ac = FUN_004535f0(&local_1b9,0);
    local_1b9 = 0x20;
    local_1b4 = FUN_004535f0(&local_1b9,0);
    local_1b8 = 0;
    FUN_00453c40(local_110,&local_1b8,&local_1ac);
    uVar5 = FUN_00452f30();
    DAT_00861b34 = FUN_00626c10(uVar5);
    FUN_00452ed0();
    local_1b8 = local_1ac + 1;
    FUN_00453c40(local_110,&local_1b8,&local_1b4);
    uVar5 = FUN_00452f30();
    DAT_00861b38 = FUN_00626c10(uVar5);
    FUN_00452ed0();
    local_1b8 = local_1b4 + 3;
    local_1a4[0] = local_1b4 + 1;
    FUN_00453c40(local_110,local_1a4,&local_1b8);
    uVar5 = FUN_00452f30();
    DAT_00861b3c = FUN_00626c10(uVar5);
    FUN_00452ed0();
    FUN_00452ed0();
  }
  LVar11 = 0;
  LVar10 = 0;
  WVar9 = 0;
  UVar8 = 0x147;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x465);
  WVar9 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  UVar8 = 0x150;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x465);
  DAT_00861b40 = SendMessageA(pHVar1,UVar8,WVar9,LVar11);
  LVar11 = 0;
  LVar10 = 0;
  WVar9 = 0;
  UVar8 = 0x147;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x467);
  WVar9 = SendMessageA(pHVar1,UVar8,WVar9,LVar10);
  UVar8 = 0x150;
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x467);
  DAT_00861b54 = SendMessageA(pHVar1,UVar8,WVar9,LVar11);
  if (DAT_00861b3c == 0x10) {
    uVar5 = 0x17;
  }
  else {
    uVar5 = 0x16;
    if (DAT_00861b3c != 0x20) {
      uVar5 = *(undefined4 *)(param_1 + 0x3bc);
    }
  }
  uVar6 = 0;
  if (DAT_008619e0 == 2) {
    uVar6 = 2;
  }
  else if (DAT_008619e0 == 4) {
    uVar6 = 4;
  }
  else if (DAT_008619e0 == 8) {
    uVar6 = 8;
  }
  else {
    DAT_00861b40 = 0;
  }
  piVar7 = *(int **)(param_1 + 8);
  iVar3 = (**(code **)(*piVar7 + 0x2c))(piVar7,0,1,uVar5,1,uVar6,local_1b0);
  iVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x2c))
                    (*(int **)(param_1 + 8),0,1,uVar5,0,uVar6,local_1b0 + -0x1c);
  if (((DAT_00861b40 < 2) || (iVar3 < 0)) || (iVar4 < 0)) {
    _DAT_00861b44 = 0;
  }
  else {
    _DAT_00861b44 = (int)piVar7 + -1;
  }
  DAT_008619e8 = (uint)(1 < DAT_00861b40);
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  return;
}

