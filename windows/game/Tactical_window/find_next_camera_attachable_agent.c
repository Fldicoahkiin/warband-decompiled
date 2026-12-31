// Tactical_window::find_next_camera_attachable_agent(int const&)  Windows 0x5a8510

uint __thiscall FUN_005a8510(int param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint local_c;
  uint local_8;
  int local_4;
  
  iVar4 = DAT_008b829c;
  piVar6 = (int *)(DAT_008b829c + 4);
  if (*(int *)(DAT_008b829c + 4) == 0) {
    return 0xffffffff;
  }
  local_c = *(uint *)(param_1 + 0x3ec);
  iVar8 = *param_2;
  local_8 = 0xffffffff;
  if (iVar8 < 1) {
    FUN_005a8410(&local_c);
  }
  else {
    FUN_0040f770(&local_c);
  }
  local_4 = FUN_0040f7b0(piVar6);
  while( true ) {
    uVar2 = local_c;
    if (iVar8 < 1) {
      bVar1 = local_4 <= (int)local_c;
    }
    else {
      bVar1 = (int)local_c < *piVar6;
    }
    if (!bVar1) goto LAB_005a8625;
    uVar5 = local_c & 0xf;
    uVar7 = local_c >> 4;
    cVar3 = FUN_004a49f0();
    iVar4 = DAT_008b829c;
    if ((cVar3 != '\0') &&
       (((DAT_0087c2e0 == 1 || (DAT_0087c2e0 == 0)) ||
        (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + uVar7 * 4) + 0x7b4 + uVar5 * 0x6200) ==
         (&DAT_00de900c)[DAT_00dd9d8c * 0x4084])))) break;
    iVar8 = *param_2;
    piVar6 = (int *)(DAT_008b829c + 4);
    if (iVar8 < 1) {
      FUN_005a8410(&local_c);
    }
    else {
      FUN_0040f770(&local_c);
    }
  }
  local_8 = uVar2;
  if ((int)uVar2 < 0) {
LAB_005a8625:
    iVar8 = *param_2;
    piVar6 = (int *)(iVar4 + 4);
    if (iVar8 < 1) {
      local_c = *piVar6 - 1;
    }
    else {
      local_c = FUN_0040f7b0(piVar6);
    }
    while( true ) {
      uVar2 = local_c;
      if (iVar8 < 1) {
        bVar1 = local_4 <= (int)local_c;
      }
      else {
        bVar1 = (int)local_c < *piVar6;
      }
      if (!bVar1) {
        return local_8;
      }
      uVar5 = local_c & 0xf;
      uVar7 = local_c >> 4;
      cVar3 = FUN_004a49f0();
      if ((cVar3 != '\0') &&
         (((DAT_0087c2e0 == 1 || (DAT_0087c2e0 == 0)) ||
          (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + uVar7 * 4) + 0x7b4 + uVar5 * 0x6200) ==
           (&DAT_00de900c)[DAT_00dd9d8c * 0x4084])))) break;
      iVar8 = *param_2;
      piVar6 = (int *)(DAT_008b829c + 4);
      if (iVar8 < 1) {
        FUN_005a8410(&local_c);
      }
      else {
        FUN_0040f770(&local_c);
      }
    }
    local_8 = uVar2;
  }
  return local_8;
}

