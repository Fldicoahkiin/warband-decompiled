// FUN_0056da00  Windows 0x56da00

void __fastcall FUN_0056da00(int param_1)

{
  byte bVar1;
  HWND pHVar2;
  uint uVar3;
  LPCSTR lpString;
  BOOL BVar4;
  int iVar5;
  uint nCmdShow;
  undefined4 local_94 [37];
  
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 1) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x46e);
  ShowWindow(pHVar2,iVar5);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 2) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x474);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 2) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x475);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 2) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x476);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 2) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x477);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 2) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x450);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 2) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4db);
  ShowWindow(pHVar2,uVar3);
  FUN_00452e60(&DAT_007c0dd8);
  local_94[0] = FUN_00624870();
  FUN_00453780(local_94);
  lpString = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4db,lpString);
  iVar5 = *(int *)(DAT_008b82a0 + 0x19390);
  if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
    iVar5 = 5;
  }
  else {
    iVar5 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x472);
  ShowWindow(pHVar2,iVar5);
  iVar5 = *(int *)(DAT_008b82a0 + 0x19390);
  if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
    iVar5 = 5;
  }
  else {
    iVar5 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x47d);
  ShowWindow(pHVar2,iVar5);
  iVar5 = *(int *)(DAT_008b82a0 + 0x19390);
  if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
    iVar5 = 5;
  }
  else {
    iVar5 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x47f);
  ShowWindow(pHVar2,iVar5);
  iVar5 = *(int *)(DAT_008b82a0 + 0x19390);
  if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
    iVar5 = 5;
  }
  else {
    iVar5 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x473);
  ShowWindow(pHVar2,iVar5);
  iVar5 = *(int *)(DAT_008b82a0 + 0x19390);
  if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
    iVar5 = 5;
  }
  else {
    iVar5 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x47e);
  ShowWindow(pHVar2,iVar5);
  iVar5 = *(int *)(DAT_008b82a0 + 0x19390);
  if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
    iVar5 = 5;
  }
  else {
    iVar5 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x480);
  ShowWindow(pHVar2,iVar5);
  iVar5 = *(int *)(DAT_008b82a0 + 0x19390);
  if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
    iVar5 = 5;
  }
  else {
    iVar5 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x486);
  ShowWindow(pHVar2,iVar5);
  iVar5 = *(int *)(DAT_008b82a0 + 0x19390);
  if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
    iVar5 = 5;
  }
  else {
    iVar5 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x481);
  ShowWindow(pHVar2,iVar5);
  iVar5 = *(int *)(DAT_008b82a0 + 0x19390);
  if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
    iVar5 = 5;
  }
  else {
    iVar5 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x482);
  ShowWindow(pHVar2,iVar5);
  iVar5 = *(int *)(DAT_008b82a0 + 0x19390);
  if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
    iVar5 = 5;
  }
  else {
    iVar5 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4af);
  ShowWindow(pHVar2,iVar5);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 3) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cd);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 3) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 3) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cf);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 3) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 3) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ce);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 3) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 3) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cb);
  ShowWindow(pHVar2,uVar3);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x439);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x43a);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x43b);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x44e);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x44f);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x435);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x436);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x437);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x478);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x479);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x47a);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x48b);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x48c);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x48d);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x48e);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x48f);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x490);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x491);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x492);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x493);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x438);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x431);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x434);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x433);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x47b);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x47c);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x453);
  ShowWindow(pHVar2,iVar5);
  iVar5 = (-(uint)(*(int *)(DAT_008b82a0 + 0x19390) != 0) & 0xfffffffb) + 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x454);
  ShowWindow(pHVar2,iVar5);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x494);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ae);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x497);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x498);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x499);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4a5);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4a3);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4a4);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x49b);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4aa);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4a7);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4a6);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4a8);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x49d);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ac);
  ShowWindow(pHVar2,uVar3);
  uVar3 = (*(int *)(DAT_008b82a0 + 0x19390) != 4) - 1 & 5;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ad);
  ShowWindow(pHVar2,uVar3);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 0)) {
    BVar4 = 0;
  }
  else {
    BVar4 = 1;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4a5);
  EnableWindow(pHVar2,BVar4);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 1)) {
    BVar4 = 0;
  }
  else {
    BVar4 = 1;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4a3);
  EnableWindow(pHVar2,BVar4);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 2)) {
    BVar4 = 0;
  }
  else {
    BVar4 = 1;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4a4);
  EnableWindow(pHVar2,BVar4);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 1)) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x49b);
  EnableWindow(pHVar2,BVar4);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) &&
     ((*(int *)(DAT_008b82a0 + 0x19500) == 0 || (*(int *)(DAT_008b82a0 + 0x19500) == 1)))) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4aa);
  EnableWindow(pHVar2,BVar4);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 0)) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4a7);
  EnableWindow(pHVar2,BVar4);
  uVar3 = (uint)(*(int *)(DAT_008b82a0 + 0x19390) == 4);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4a6);
  EnableWindow(pHVar2,uVar3);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 2)) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4a8);
  EnableWindow(pHVar2,BVar4);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 1)) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x49d);
  EnableWindow(pHVar2,BVar4);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) &&
     ((*(int *)(DAT_008b82a0 + 0x19500) == 0 || (*(int *)(DAT_008b82a0 + 0x19500) == 1)))) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ac);
  EnableWindow(pHVar2,BVar4);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 1)) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ad);
  EnableWindow(pHVar2,BVar4);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 2)) {
    iVar5 = 5;
  }
  else {
    iVar5 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4d9);
  ShowWindow(pHVar2,iVar5);
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 4) && (*(int *)(DAT_008b82a0 + 0x19500) == 2)) {
    iVar5 = 5;
  }
  else {
    iVar5 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4da);
  ShowWindow(pHVar2,iVar5);
  SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x4d9,"");
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 5) || (*(int *)(DAT_008b82a0 + 0x19390) == 0)) {
    iVar5 = 5;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cd);
    ShowWindow(pHVar2,iVar5);
    iVar5 = 5;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c8);
    ShowWindow(pHVar2,iVar5);
    iVar5 = 5;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cf);
    ShowWindow(pHVar2,iVar5);
    iVar5 = 5;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4c9);
    ShowWindow(pHVar2,iVar5);
    iVar5 = 5;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ce);
    ShowWindow(pHVar2,iVar5);
    iVar5 = 5;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4ca);
    ShowWindow(pHVar2,iVar5);
    iVar5 = 5;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cb);
    ShowWindow(pHVar2,iVar5);
  }
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 5) || (*(int *)(DAT_008b82a0 + 0x19390) == 0)) {
    bVar1 = 1;
  }
  else {
    bVar1 = 0;
  }
  nCmdShow = -(uint)bVar1 & 5;
  uVar3 = nCmdShow;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4d8);
  ShowWindow(pHVar2,uVar3);
  uVar3 = nCmdShow;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4d1);
  ShowWindow(pHVar2,uVar3);
  uVar3 = nCmdShow;
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4cc);
  ShowWindow(pHVar2,uVar3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x4d0);
  ShowWindow(pHVar2,nCmdShow);
  FUN_00452ed0();
  return;
}

