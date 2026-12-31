// FUN_00562ec0  Windows 0x562ec0

void FUN_00562ec0(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *unaff_EDI;
  double dVar8;
  char *pcVar9;
  float local_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float local_1b8 [2];
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 auStack_90 [144];
  
  bVar2 = false;
  FUN_00452e60("_text_color");
  FUN_004544a0(local_120,local_1b0);
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (-1 < iVar3) {
    if (iVar3 < DAT_00dcf458) {
      pcVar9 = "%x";
      pcVar4 = (char *)FUN_00452f30(&DAT_007c4a94,&local_1c4);
      FID_conflict__sscanf(pcVar4,pcVar9);
      local_1b8[0] = local_1c4;
    }
    else {
      local_1b8[0] = 0.0;
    }
    (**(code **)(*unaff_EDI + 0xbc))(local_1b8);
    bVar2 = true;
  }
  FUN_00452e60("_highlight_text_color");
  puVar5 = (undefined4 *)FUN_004544a0(auStack_90,local_1b0);
  FUN_00452fb0(local_120,puVar5);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (-1 < iVar3) {
    if (iVar3 < DAT_00dcf458) {
      pcVar9 = "%x";
      pcVar4 = (char *)FUN_00452f30(&DAT_007c4a94,local_1b8);
      FID_conflict__sscanf(pcVar4,pcVar9);
      local_1c4 = local_1b8[0];
    }
    else {
      local_1c4 = 0.0;
    }
    (**(code **)(*unaff_EDI + 0xc0))(&local_1c4);
    bVar2 = true;
  }
  fStack_1c0 = 0.0;
  fStack_1bc = 0.0;
  bVar1 = false;
  FUN_00452e60("_position_x");
  puVar5 = (undefined4 *)FUN_004544a0(auStack_90,local_1b0);
  FUN_00452fb0(local_120,puVar5);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (-1 < iVar3) {
    if (iVar3 < DAT_00dcf458) {
      pcVar4 = (char *)FUN_00452f30();
      dVar8 = _atof(pcVar4);
      local_1c4 = (float)dVar8;
    }
    else {
      local_1c4 = 0.0;
    }
    bVar1 = true;
    fStack_1c0 = local_1c4;
  }
  FUN_00452e60("_position_y");
  puVar5 = (undefined4 *)FUN_004544a0(auStack_90,local_1b0);
  FUN_00452fb0(local_120,puVar5);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (iVar3 < 0) {
    if (bVar1) goto LAB_00563153;
  }
  else {
    if (iVar3 < DAT_00dcf458) {
      pcVar4 = (char *)FUN_00452f30();
      dVar8 = _atof(pcVar4);
      local_1c4 = (float)dVar8;
      fStack_1bc = local_1c4;
    }
    else {
      local_1c4 = 0.0;
      fStack_1bc = 0.0;
    }
LAB_00563153:
    FUN_00456bf0(&fStack_1c0);
    bVar2 = true;
  }
  local_1b8[0] = 0.0;
  bVar1 = false;
  local_1b8[1] = 0.0;
  fStack_1c0 = 0.0;
  fStack_1bc = 0.0;
  FUN_00452e60("_size_x");
  puVar5 = (undefined4 *)FUN_004544a0(auStack_90,local_1b0);
  FUN_00452fb0(local_120,puVar5);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (-1 < iVar3) {
    if (iVar3 < DAT_00dcf458) {
      pcVar4 = (char *)FUN_00452f30();
      dVar8 = _atof(pcVar4);
      local_1c4 = (float)dVar8;
    }
    else {
      local_1c4 = 0.0;
    }
    bVar1 = true;
    fStack_1c0 = local_1c4;
  }
  FUN_00452e60("_size_y");
  puVar5 = (undefined4 *)FUN_004544a0(auStack_90,local_1b0);
  FUN_00452fb0(local_120,puVar5);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (iVar3 < 0) {
    if (bVar1) goto LAB_005632ba;
  }
  else {
    if (iVar3 < DAT_00dcf458) {
      pcVar4 = (char *)FUN_00452f30();
      dVar8 = _atof(pcVar4);
      local_1c4 = (float)dVar8;
      fStack_1bc = local_1c4;
    }
    else {
      local_1c4 = 0.0;
      fStack_1bc = 0.0;
    }
LAB_005632ba:
    (**(code **)(*unaff_EDI + 0x74))(&fStack_1c0);
    bVar2 = true;
  }
  local_1b8[0] = 0.0;
  bVar1 = false;
  local_1b8[1] = 0.0;
  fStack_1bc = 0.0;
  fStack_1c0 = 0.0;
  FUN_00452e60("_text_size_x");
  puVar5 = (undefined4 *)FUN_004544a0(auStack_90,local_1b0);
  FUN_00452fb0(local_120,puVar5);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (-1 < iVar3) {
    if (iVar3 < DAT_00dcf458) {
      pcVar4 = (char *)FUN_00452f30();
      dVar8 = _atof(pcVar4);
      local_1c4 = (float)dVar8;
    }
    else {
      local_1c4 = 0.0;
    }
    bVar1 = true;
    fStack_1c0 = local_1c4;
  }
  FUN_00452e60("_text_size_y");
  puVar5 = (undefined4 *)FUN_004544a0(auStack_90,local_1b0);
  FUN_00452fb0(local_120,puVar5);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (iVar3 < 0) {
    if (bVar1) goto LAB_00563423;
  }
  else {
    if (iVar3 < DAT_00dcf458) {
      pcVar4 = (char *)FUN_00452f30();
      dVar8 = _atof(pcVar4);
      local_1c4 = (float)dVar8;
      fStack_1bc = local_1c4;
    }
    else {
      local_1c4 = 0.0;
      fStack_1bc = 0.0;
    }
LAB_00563423:
    (**(code **)(*unaff_EDI + 0x7c))(&fStack_1c0);
    bVar2 = true;
  }
  local_1b8[0] = 0.0;
  bVar1 = false;
  local_1b8[1] = 0.0;
  fStack_1bc = 0.0;
  fStack_1c0 = 0.0;
  FUN_00452e60("_text_position_x");
  puVar5 = (undefined4 *)FUN_004544a0(auStack_90,local_1b0);
  FUN_00452fb0(local_120,puVar5);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (-1 < iVar3) {
    if (iVar3 < DAT_00dcf458) {
      pcVar4 = (char *)FUN_00452f30();
      dVar8 = _atof(pcVar4);
      local_1c4 = (float)dVar8;
    }
    else {
      local_1c4 = 0.0;
    }
    bVar1 = true;
    fStack_1c0 = local_1c4;
  }
  FUN_00452e60("_text_position_y");
  puVar5 = (undefined4 *)FUN_004544a0(auStack_90,local_1b0);
  FUN_00452fb0(local_120,puVar5);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (iVar3 < 0) {
    if (!bVar1) goto LAB_005635a2;
  }
  else if (iVar3 < DAT_00dcf458) {
    pcVar4 = (char *)FUN_00452f30();
    dVar8 = _atof(pcVar4);
    local_1c4 = (float)dVar8;
    fStack_1bc = local_1c4;
  }
  else {
    local_1c4 = 0.0;
    fStack_1bc = 0.0;
  }
  (**(code **)(*unaff_EDI + 0x80))(&fStack_1c0);
  bVar2 = true;
LAB_005635a2:
  FUN_00452e60("_text_flags");
  puVar5 = (undefined4 *)FUN_004544a0(auStack_90,local_1b0);
  FUN_00452fb0(local_120,puVar5);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (-1 < iVar3) {
    if (iVar3 < DAT_00dcf458) {
      pcVar9 = "%x";
      pcVar4 = (char *)FUN_00452f30(&DAT_007c4a94,local_1b8);
      FID_conflict__sscanf(pcVar4,pcVar9);
      local_1c4 = local_1b8[0];
    }
    else {
      local_1c4 = 0.0;
    }
    (**(code **)(*unaff_EDI + 0x84))(&local_1c4);
    bVar2 = true;
  }
  FUN_00452e60("_width");
  puVar5 = (undefined4 *)FUN_004544a0(auStack_90,local_1b0);
  FUN_00452fb0(local_120,puVar5);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (-1 < iVar3) {
    iVar6 = (**(code **)(*unaff_EDI + 0xe8))();
    if (iVar6 == 7) {
      if (iVar3 < DAT_00dcf458) {
        pcVar4 = (char *)FUN_00452f30();
        dVar8 = _atof(pcVar4);
        local_1c4 = (float)dVar8;
      }
      else {
        local_1c4 = 0.0;
      }
      local_1b8[0] = local_1c4;
      (**(code **)(*unaff_EDI + 0xec))(local_1b8);
    }
    bVar2 = true;
  }
  FUN_00452e60("_frame_thickness");
  puVar5 = (undefined4 *)FUN_004544a0(auStack_90,local_1b0);
  FUN_00452fb0(local_120,puVar5);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar3 = FUN_00456e80(local_120);
  if (iVar3 < 0) {
    if (!bVar2) {
      iVar3 = FUN_00456cb0();
      if (iVar3 != 0) {
        iVar3 = FUN_00456cb0();
        if (*(int *)(iVar3 + 0x14c) != 0) {
          uVar7 = FUN_00452f30();
          FUN_00455b50("Could not find any definition for GUI widget \"%s\" in game_variables.txt",
                       uVar7);
        }
      }
    }
  }
  else {
    iVar6 = (**(code **)(*unaff_EDI + 0xe8))();
    if (iVar6 == 0xd) {
      if (iVar3 < DAT_00dcf458) {
        pcVar4 = (char *)FUN_00452f30();
        dVar8 = _atof(pcVar4);
        local_1c4 = (float)dVar8;
        unaff_EDI[0x58b] = (int)local_1c4;
      }
      else {
        local_1c4 = 0.0;
        unaff_EDI[0x58b] = 0;
      }
    }
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

