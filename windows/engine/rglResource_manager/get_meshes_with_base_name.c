// rglResource_manager::get_meshes_with_base_name(rglString const&)  Windows 0x440e70

undefined4 __thiscall FUN_00440e70(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint local_140;
  int local_134;
  undefined1 local_130 [4];
  int local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_120 [12];
  int local_114;
  undefined4 local_90 [36];
  
  local_12c = 0;
  local_128 = 0;
  local_124 = 0;
  FUN_004536e0(param_3);
  if (DAT_00a6f328 != 0) {
    FUN_004535a0();
  }
  FUN_00452e40(local_90);
  if (local_114 < 2) {
    uVar3 = FUN_00452f30();
    FUN_00455e60("Incorrect base name: %s",uVar3);
    FUN_0042a9a0(local_130);
    FUN_00452ed0();
    FUN_00452ed0();
    return param_2;
  }
  pcVar4 = (char *)FUN_00452f50(0);
  pcVar5 = (char *)FUN_00452f50(1);
  cVar2 = *pcVar4;
  if (DAT_00a6f328 != 0) {
    iVar6 = _tolower((int)cVar2);
    cVar2 = (char)iVar6;
  }
  local_140 = *(uint *)(param_1 + 0x4c + cVar2 * 4);
  bVar1 = false;
  iVar6 = 0;
  if (local_140 < (uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2)) {
    do {
      pcVar7 = (char *)FUN_00452f50(0);
      if (*pcVar7 != *pcVar4) break;
      iVar6 = *(int *)(local_140 * 4 + *(int *)(param_1 + 0x40));
      local_134 = iVar6;
      pcVar7 = (char *)FUN_00452f50(1);
      if ((*pcVar5 == *pcVar7) && (cVar2 = FUN_004531c0(local_120), cVar2 != '\0')) {
        bVar1 = true;
        if (local_114 != *(int *)(iVar6 + 0x10)) {
          pcVar7 = (char *)FUN_00452f50(local_114);
          if (*pcVar7 != '.') goto LAB_00441060;
          if (local_114 + 4 < *(int *)(iVar6 + 0x10)) {
            pcVar7 = (char *)FUN_00452f50(local_114 + 1);
            if ((*pcVar7 == 'l') || (pcVar7 = (char *)FUN_00452f50(local_114 + 1), *pcVar7 == 'L'))
            {
              pcVar7 = (char *)FUN_00452f50(local_114 + 2);
              if ((*pcVar7 == 'o') || (pcVar7 = (char *)FUN_00452f50(local_114 + 2), *pcVar7 == 'O')
                 ) {
                pcVar7 = (char *)FUN_00452f50(local_114 + 3);
                if ((*pcVar7 == 'd') ||
                   (pcVar7 = (char *)FUN_00452f50(local_114 + 3), *pcVar7 == 'D'))
                goto LAB_00441060;
              }
            }
          }
        }
        FUN_004526c0(&local_134);
      }
      else if (bVar1) break;
LAB_00441060:
      local_140 = local_140 + 1;
    } while (local_140 < (uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2));
    iVar6 = local_12c;
  }
  FUN_0042a9a0(local_130);
  FUN_00452ed0();
  FUN_00452ed0();
  if (iVar6 != 0) {
    FUN_00624159(iVar6);
  }
  return param_2;
}

