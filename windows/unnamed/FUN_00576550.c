// FUN_00576550  Windows 0x576550

void FUN_00576550(int param_1,char param_2)

{
  char cVar1;
  HRESULT HVar2;
  int iVar3;
  int *local_3d0;
  int *local_3cc;
  int *local_3c8;
  int *local_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  undefined4 local_3b4;
  _MEMORYSTATUS local_3b0 [5];
  undefined1 auStack_300 [256];
  undefined1 auStack_200 [512];
  
  if (DAT_008613dd != '\0') {
    FUN_0046b610(1);
  }
  local_3b0[0].dwLength = 0;
  local_3b0[0].dwMemoryLoad = 0;
  local_3b0[0].dwTotalPhys = 0;
  local_3b0[0].dwAvailPhys = 0;
  local_3b0[0].dwTotalPageFile = 0;
  local_3b0[0].dwAvailPageFile = 0;
  local_3b0[0].dwTotalVirtual = 0;
  local_3b0[0].dwAvailVirtual = 0;
  GlobalMemoryStatus(local_3b0);
  local_3c8 = (int *)0x0;
  local_3cc = (int *)0x0;
  local_3d0 = (int *)0x0;
  local_3c4 = (int *)0x0;
  HVar2 = CoInitialize((LPVOID)0x0);
  if (HVar2 < 0) goto LAB_00576824;
  HVar2 = CoCreateInstance((IID *)&DAT_00821ea4,(LPUNKNOWN)0x0,1,(IID *)&DAT_00821eb4,&local_3d0);
  if ((HVar2 < 0) || (local_3d0 == (int *)0x0)) goto LAB_00576824;
  local_3c0 = 0x10;
  local_3bc = 0x6f;
  local_3b8 = 0;
  local_3b4 = 0;
  iVar3 = (**(code **)(*local_3d0 + 0xc))(local_3d0,&local_3c0);
  if (iVar3 < 0) goto LAB_00576824;
  iVar3 = (**(code **)(*local_3d0 + 0x10))(local_3d0,&local_3c4);
  if (iVar3 < 0) goto LAB_00576824;
  iVar3 = (**(code **)(*local_3c4 + 0x14))(local_3c4,L"DxDiag_DisplayDevices",&local_3cc);
  if (iVar3 < 0) goto LAB_00576824;
  iVar3 = (**(code **)(*local_3cc + 0x10))(local_3cc,0,auStack_200,0x100);
  if (iVar3 < 0) goto LAB_00576824;
  iVar3 = (**(code **)(*local_3cc + 0x14))(local_3cc,auStack_200,&local_3c8);
  if (iVar3 < 0) goto LAB_00576824;
  iVar3 = FUN_0056d7a0(local_3c8,L"szDisplayMemoryEnglish",auStack_300,0x100);
  if (iVar3 < 0) goto LAB_00576824;
  FUN_00452e60(auStack_300);
  FUN_00453570();
  cVar1 = FUN_00453050("4.0 MB");
  if (cVar1 == '\0') {
    cVar1 = FUN_00453050("8.0 MB");
    if (cVar1 != '\0') goto LAB_005767f9;
    cVar1 = FUN_00453050("16.0 MB");
    if (cVar1 != '\0') goto LAB_005767f9;
    cVar1 = FUN_00453050("32.0 MB");
    if (cVar1 != '\0') {
      if (param_2 == '\0') goto LAB_0057681b;
      *(undefined4 *)(param_1 + 0xa8) = 0x14;
      goto LAB_00576812;
    }
    cVar1 = FUN_00453050("64.0 MB");
    if (cVar1 == '\0') {
      cVar1 = FUN_00453050("128.0 MB");
      if (cVar1 == '\0') {
        FUN_00453050("256.0 MB");
        if (param_2 != '\0') {
          *(undefined4 *)(param_1 + 0xa8) = 100;
          *(undefined4 *)(param_1 + 0x114) = 1;
        }
      }
      else if (param_2 != '\0') {
        *(undefined4 *)(param_1 + 0xa8) = 0x50;
        *(undefined4 *)(param_1 + 0x114) = 1;
      }
    }
    else if (param_2 != '\0') {
      *(undefined4 *)(param_1 + 0xa8) = 0x3c;
      goto LAB_00576812;
    }
  }
  else {
LAB_005767f9:
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
LAB_00576812:
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
LAB_0057681b:
  FUN_00452ed0();
LAB_00576824:
  if (local_3c8 != (int *)0x0) {
    (**(code **)(*local_3c8 + 8))(local_3c8);
    local_3c8 = (int *)0x0;
  }
  if (local_3cc != (int *)0x0) {
    (**(code **)(*local_3cc + 8))(local_3cc);
    local_3cc = (int *)0x0;
  }
  if (local_3c4 != (int *)0x0) {
    (**(code **)(*local_3c4 + 8))(local_3c4);
    local_3c4 = (int *)0x0;
  }
  if (local_3d0 != (int *)0x0) {
    (**(code **)(*local_3d0 + 8))(local_3d0);
    local_3d0 = (int *)0x0;
  }
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  return;
}

