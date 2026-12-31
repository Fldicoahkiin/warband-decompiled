// FUN_0042f180  Windows 0x42f180

int * __thiscall FUN_0042f180(int param_1,int param_2,undefined1 *param_3)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 unaff_EBP;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  int local_37c;
  undefined *local_378;
  int local_374;
  int *local_370;
  int *local_36c;
  int local_368;
  int local_364;
  int iStack_35c;
  undefined4 auStack_358 [36];
  undefined4 auStack_2c8 [36];
  undefined4 auStack_238 [36];
  undefined4 auStack_1a8 [36];
  undefined4 auStack_118 [36];
  undefined4 auStack_88 [34];
  
  *param_3 = 1;
  uVar7 = *(uint *)(*(int *)(*(int *)(param_2 + 0x134) + 0x14c) + 0xa0);
  local_37c = 0;
  if ((uVar7 & 0x20000000) != 0) {
    local_37c = 1;
    if ((int)uVar7 < 0) {
      local_37c = ((uVar7 & 0x40000000) != 0) + 3;
    }
    else if ((uVar7 & 0x40000000) != 0) {
      local_37c = 2;
    }
  }
  if ((uVar7 & 0x20000) != 0) {
    local_37c = 5;
  }
  local_374 = param_1;
  if (*(char *)(param_2 + 0x1e9) == '\0') {
    iVar6 = FUN_0041ee90();
  }
  else {
    iVar6 = param_2 + 0x198;
  }
  iVar3 = (*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 0x48;
  param_1 = param_1 + local_37c * 0x10;
  local_364 = param_1 + 0x180028;
  iVar6 = *(int *)(param_2 + 0x27c);
  iVar9 = *(int *)(param_1 + 0x180030) - *(int *)(param_1 + 0x18002c) >> 2;
  local_368 = iVar9;
  if ((-1 < iVar6) && (iVar6 < iVar9)) {
    local_378 = *(undefined **)(*(int *)(param_1 + 0x18002c) + iVar6 * 4);
    if ((*(int *)(local_378 + 0xa4) == 0) &&
       ((*(int *)(param_2 + 0x264) == 0 && (cVar4 = FUN_00431ff0(param_2 + 0x25c), cVar4 == '\0'))))
    {
      *(int *)(local_378 + 0xcc) = *(int *)(local_378 + 0xcc) + iVar3;
      return *(int **)(param_2 + 0x27c);
    }
  }
  cVar4 = (char)unaff_EBP;
  if (0 < iVar9) {
    local_378 = &DAT_01060000;
    local_36c = (int *)0xffffffff;
    local_370 = (int *)0x0;
    piVar8 = (int *)0x0;
    if (0 < iVar9) {
      do {
        local_370 = piVar8;
        iVar6 = *(int *)(*(int *)(param_1 + 0x18002c) + (int)local_370 * 4);
        if (*(int *)(iVar6 + 0xa4) == *(int *)(param_2 + 0x264)) {
          iVar9 = *(int *)(iVar6 + 0xa0);
          if (*(int *)(iVar6 + 200) + iVar3 < iVar9) {
            *(int *)(iVar6 + 0xcc) = *(int *)(iVar6 + 0xcc) + iVar3;
            *(int *)(iVar6 + 200) = *(int *)(iVar6 + 200) + iVar3;
            return local_370;
          }
          if ((15000 < iVar9) && (iVar9 < 0x20001)) {
            FUN_00437050((int)(iVar9 * 5 + (iVar9 * 5 >> 0x1f & 3U)) >> 2);
            *param_3 = 0;
            if (iVar9 < *(int *)(iVar6 + 0xa0)) {
              return local_370;
            }
          }
          iVar9 = local_368;
        }
        cVar4 = (char)unaff_EBP;
        local_370 = (int *)((int)local_370 + 1);
        piVar8 = local_370;
      } while ((int)local_370 < iVar9);
    }
    piVar8 = (int *)0x0;
    if (0 < iVar9) {
      local_370 = *(int **)(param_1 + 0x18002c);
      do {
        iVar6 = *local_370;
        puVar1 = *(undefined **)(iVar6 + 0xcc);
        if (((*(int *)(iVar6 + 0xa4) == *(int *)(param_2 + 0x264)) &&
            ((int)(puVar1 + iVar3 + 500) < *(int *)(iVar6 + 0xa0))) &&
           ((int)puVar1 < (int)local_378)) {
          local_378 = puVar1;
          local_36c = piVar8;
        }
        local_370 = local_370 + 1;
        piVar8 = (int *)((int)piVar8 + 1);
      } while ((int)piVar8 < iVar9);
      if (local_36c != (int *)0xffffffff) {
        FUN_00436fc0();
        *param_3 = 0;
        return local_36c;
      }
    }
  }
  if (0xffff < iVar3) {
    uVar5 = FUN_00452f30();
    FUN_00452f30(uVar5);
    FUN_00455da0("Too many vertices(%d) for one mesh, split the mesh \"%s\" (material: \"%s\")",
                 (char)iVar3);
  }
  iVar6 = FUN_00624936(0xd4);
  if (iVar6 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_00438d30();
  }
  piVar8[0x29] = *(int *)(param_2 + 0x264);
  local_370 = piVar8;
  switch(local_374) {
  case 0:
    piVar8[1] = (int)&DAT_02000013;
    local_378 = &DAT_02000013;
    iVar6 = FUN_00432030(&local_378);
    *piVar8 = iVar6;
    FUN_00452e60("vdt_regular_ffp");
    FUN_00452fb0(piVar8 + 4,auStack_358);
    FUN_00452ed0();
    piVar8[0x30] = *local_36c;
    break;
  case 1:
    piVar8[1] = (int)&DAT_02000053;
    local_378 = &DAT_02000053;
    iVar6 = FUN_00432030(&local_378);
    *piVar8 = iVar6;
    FUN_00452e60("vdt_regular");
    FUN_00452fb0(piVar8 + 4,auStack_238);
    FUN_00452ed0();
    piVar8[0x30] = local_36c[1];
    piVar8[0x31] = local_36c[5];
    break;
  case 2:
    piVar8[1] = (int)&DAT_02000153;
    local_378 = &DAT_02000153;
    iVar6 = FUN_00432030(&local_378);
    *piVar8 = iVar6;
    FUN_00452e60("vdt_normal_map");
    FUN_00452fb0(piVar8 + 4,auStack_118);
    FUN_00452ed0();
    piVar8[0x30] = local_36c[2];
    piVar8[0x31] = local_36c[6];
    break;
  case 3:
    piVar8[1] = (int)&DAT_02001013;
    local_378 = &DAT_02001013;
    iVar6 = FUN_00432030(&local_378);
    *piVar8 = iVar6;
    FUN_00452e60("vdt_skinning");
    FUN_00452fb0(piVar8 + 4,auStack_2c8);
    FUN_00452ed0();
    piVar8[0x30] = local_36c[3];
    break;
  case 4:
    piVar8[1] = (int)&DAT_02001113;
    local_378 = &DAT_02001113;
    iVar6 = FUN_00432030(&local_378);
    *piVar8 = iVar6;
    FUN_00452e60("vdt_normal_map_skinning");
    FUN_00452fb0(piVar8 + 4,auStack_1a8);
    FUN_00452ed0();
    piVar8[0x30] = local_36c[4];
    break;
  case 5:
    piVar8[1] = (int)&DAT_02000153;
    local_378 = &DAT_02000153;
    iVar6 = FUN_00432030(&local_378);
    *piVar8 = iVar6;
    FUN_00452e60("rgl_vdt_special");
    FUN_00452fb0(piVar8 + 4,auStack_88);
    FUN_00452ed0();
    piVar8[0x30] = local_36c[2];
    piVar8[0x31] = local_36c[6];
    break;
  default:
    FUN_00455da0("unknown vertex format",cVar4);
  }
  iVar6 = local_374 * 2 + 0x6008c;
  piVar8[0x28] = local_36c[*(int *)(param_2 + 0x264) + iVar6];
  iVar6 = local_36c[iVar6 + *(int *)(param_2 + 0x264)];
  if (iVar6 <= iVar3) {
    if (*(int *)(param_2 + 0x264) == 0) {
      iVar6 = FUN_00452f30(iVar3,local_374,iVar6);
      uVar5 = FUN_00452f30(iVar6 + 4);
      cVar4 = FUN_00452f30(uVar5);
      pcVar11 = 
      "Cannot fit the mesh \"%s\" (material: \"%s\") to static buffer, increase the buffer_size_%s_static on module/game_variables.txt (required_size: %d, vdt: %d, buffer_size: %d)"
      ;
    }
    else {
      iVar6 = FUN_00452f30(iVar3,local_374,iVar6);
      uVar5 = FUN_00452f30(iVar6 + 4);
      cVar4 = FUN_00452f30(uVar5);
      pcVar11 = 
      "Cannot fit the mesh \"%s\" (material: \"%s\") to dynamic buffer, increase the buffer_size_%s_dynamic on module/game_variables.txt (required_size: %d, vdt: %d, buffer_size: %d)"
      ;
    }
    FUN_00455da0(pcVar11,cVar4);
  }
  FUN_00436e30(0);
  if (piVar8[0x28] < iVar3) {
    FUN_00455da0("Out of video memory; could not get required memory for vertex buffer( %d: %d)",
                 (char)local_374);
  }
  piVar8[0x32] = piVar8[0x32] + iVar3;
  piVar8[0x33] = piVar8[0x33] + iVar3;
  iVar6 = *(int *)(iStack_35c + 4);
  piVar10 = (int *)(*(int *)(iStack_35c + 8) - *(int *)(iStack_35c + 4) >> 2);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(iStack_35c + 0xc) - iVar6 >> 2;
  }
  puVar2 = *(undefined4 **)(iStack_35c + 8);
  if ((uint)((int)puVar2 - iVar6 >> 2) < uVar7) {
    *puVar2 = piVar8;
    *(undefined4 **)(iStack_35c + 8) = puVar2 + 1;
    return piVar10;
  }
  FUN_00438900(puVar2,1,&local_370);
  return piVar10;
}

