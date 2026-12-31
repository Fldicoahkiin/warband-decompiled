// rglResource_manager::get_mesh_and_lods_with_name(rglString const&)  Windows 0x4410d0

undefined4 __thiscall FUN_004410d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint local_b0;
  int local_a8;
  char *local_a4;
  undefined1 local_a0 [4];
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [12];
  int local_84;
  
  FUN_004536e0(param_3);
  if (DAT_00a6f328 != 0) {
    FUN_004535a0();
  }
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  if (local_84 < 2) {
    uVar3 = FUN_00452f30();
    FUN_00455e60("Incorrect base name: %s",uVar3);
    FUN_0042a9a0(local_a0);
    FUN_00452ed0();
    return param_2;
  }
  pcVar4 = (char *)FUN_00452f50(0);
  local_a4 = pcVar4;
  pcVar5 = (char *)FUN_00452f50(1);
  cVar2 = *pcVar4;
  if (DAT_00a6f328 != 0) {
    iVar6 = _tolower((int)cVar2);
    cVar2 = (char)iVar6;
  }
  local_b0 = *(uint *)(param_1 + 0x4c + cVar2 * 4);
  bVar1 = false;
  iVar6 = 0;
  if (local_b0 < (uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2)) {
    while( true ) {
      pcVar7 = (char *)FUN_00452f50(0);
      if (*pcVar7 != *pcVar4) break;
      iVar6 = *(int *)(local_b0 * 4 + *(int *)(param_1 + 0x40));
      local_a8 = iVar6;
      pcVar4 = (char *)FUN_00452f50(1);
      if ((*pcVar5 == *pcVar4) && (cVar2 = FUN_004531c0(local_90), cVar2 != '\0')) {
        bVar1 = true;
        if (local_84 == *(int *)(iVar6 + 0x10)) {
LAB_00441289:
          FUN_004526c0(&local_a8);
        }
        else {
          pcVar4 = (char *)FUN_00452f50(local_84);
          if ((*pcVar4 == '.') && (local_84 + 4 < *(int *)(iVar6 + 0x10))) {
            pcVar4 = (char *)FUN_00452f50(local_84 + 1);
            if ((*pcVar4 == 'l') || (pcVar4 = (char *)FUN_00452f50(local_84 + 1), *pcVar4 == 'L')) {
              pcVar4 = (char *)FUN_00452f50(local_84 + 2);
              if ((*pcVar4 == 'o') || (pcVar4 = (char *)FUN_00452f50(local_84 + 2), *pcVar4 == 'O'))
              {
                pcVar4 = (char *)FUN_00452f50(local_84 + 3);
                if ((*pcVar4 == 'd') ||
                   (pcVar4 = (char *)FUN_00452f50(local_84 + 3), *pcVar4 == 'D')) goto LAB_00441289;
              }
            }
          }
        }
      }
      else if (bVar1) break;
      local_b0 = local_b0 + 1;
      if ((uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2) <= local_b0) break;
      pcVar4 = local_a4;
    }
    iVar6 = local_9c;
  }
  FUN_0042a9a0(local_a0);
  if (iVar6 != 0) {
    FUN_00624159(iVar6);
  }
  FUN_00452ed0();
  return param_2;
}

