// FUN_0042f180  Windows 0x42f180

int * __thiscall FUN_0042f180(undefined4 *param_1,int param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  int *local_380;
  int local_37c;
  undefined4 *local_378;
  undefined4 *local_374;
  int *local_370;
  int *local_36c;
  int local_368;
  int *local_364;
  undefined1 auStack_360 [144];
  undefined1 auStack_2d0 [144];
  undefined1 auStack_240 [144];
  undefined1 auStack_1b0 [144];
  undefined1 auStack_120 [144];
  undefined1 auStack_90 [144];
  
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
    iVar5 = FUN_0041ee90();
  }
  else {
    iVar5 = param_2 + 0x198;
  }
  iVar2 = (*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0x48;
  piVar10 = param_1 + local_37c * 4;
  local_364 = piVar10 + 0x6000a;
  iVar5 = *(int *)(param_2 + 0x27c);
  iVar9 = piVar10[0x6000c] - piVar10[0x6000b] >> 2;
  local_380 = piVar10;
  local_368 = iVar9;
  if ((-1 < iVar5) && (iVar5 < iVar9)) {
    local_378 = *(undefined4 **)(piVar10[0x6000b] + iVar5 * 4);
    if ((local_378[0x29] == 0) &&
       ((*(int *)(param_2 + 0x264) == 0 && (cVar3 = FUN_00431ff0(param_2 + 0x25c), cVar3 == '\0'))))
    {
      local_378[0x33] = local_378[0x33] + iVar2;
      return *(int **)(param_2 + 0x27c);
    }
  }
  if (0 < iVar9) {
    local_378 = (undefined4 *)&DAT_01060000;
    local_36c = (int *)0xffffffff;
    local_370 = (int *)0x0;
    piVar8 = (int *)0x0;
    if (0 < iVar9) {
      do {
        local_370 = piVar8;
        iVar5 = *(int *)(piVar10[0x6000b] + (int)local_370 * 4);
        if (*(int *)(iVar5 + 0xa4) == *(int *)(param_2 + 0x264)) {
          iVar9 = *(int *)(iVar5 + 0xa0);
          if (*(int *)(iVar5 + 200) + iVar2 < iVar9) {
            *(int *)(iVar5 + 0xcc) = *(int *)(iVar5 + 0xcc) + iVar2;
            *(int *)(iVar5 + 200) = *(int *)(iVar5 + 200) + iVar2;
            return local_370;
          }
          if ((15000 < iVar9) && (iVar9 < 0x20001)) {
            FUN_00437050((int)(iVar9 * 5 + (iVar9 * 5 >> 0x1f & 3U)) >> 2);
            *param_3 = 0;
            if (iVar9 < *(int *)(iVar5 + 0xa0)) {
              return local_370;
            }
          }
          iVar9 = local_368;
        }
        local_370 = (int *)((int)local_370 + 1);
        piVar8 = local_370;
        piVar10 = local_380;
      } while ((int)local_370 < iVar9);
    }
    piVar8 = (int *)0x0;
    if (0 < iVar9) {
      local_380 = (int *)piVar10[0x6000b];
      local_370 = local_380;
      do {
        iVar5 = *local_370;
        puVar6 = *(undefined4 **)(iVar5 + 0xcc);
        if (((*(int *)(iVar5 + 0xa4) == *(int *)(param_2 + 0x264)) &&
            ((int)((int)puVar6 + iVar2 + 500) < *(int *)(iVar5 + 0xa0))) &&
           ((int)puVar6 < (int)local_378)) {
          local_378 = puVar6;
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
  if (0xffff < iVar2) {
    uVar4 = FUN_00452f30();
    uVar4 = FUN_00452f30(uVar4);
    FUN_00455da0("Too many vertices(%d) for one mesh, split the mesh \"%s\" (material: \"%s\")",
                 iVar2,uVar4);
  }
  iVar5 = FUN_00624936(0xd4);
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)FUN_00438d30();
  }
  puVar6[0x29] = *(undefined4 *)(param_2 + 0x264);
  local_378 = puVar6;
  switch(local_37c) {
  case 0:
    puVar6[1] = &DAT_02000013;
    local_380 = (int *)&DAT_02000013;
    uVar4 = FUN_00432030(&local_380);
    *puVar6 = uVar4;
    FUN_00452e60("vdt_regular_ffp");
    FUN_00452fb0(auStack_360);
    FUN_00452ed0();
    puVar6[0x30] = *local_374;
    break;
  case 1:
    puVar6[1] = &DAT_02000053;
    local_380 = (int *)&DAT_02000053;
    uVar4 = FUN_00432030(&local_380);
    *puVar6 = uVar4;
    FUN_00452e60("vdt_regular");
    FUN_00452fb0(auStack_240);
    FUN_00452ed0();
    puVar6[0x30] = local_374[1];
    puVar6[0x31] = local_374[5];
    break;
  case 2:
    puVar6[1] = &DAT_02000153;
    local_380 = (int *)&DAT_02000153;
    uVar4 = FUN_00432030(&local_380);
    *puVar6 = uVar4;
    FUN_00452e60("vdt_normal_map");
    FUN_00452fb0(auStack_120);
    FUN_00452ed0();
    puVar6[0x30] = local_374[2];
    puVar6[0x31] = local_374[6];
    break;
  case 3:
    puVar6[1] = &DAT_02001013;
    local_380 = (int *)&DAT_02001013;
    uVar4 = FUN_00432030(&local_380);
    *puVar6 = uVar4;
    FUN_00452e60("vdt_skinning");
    FUN_00452fb0(auStack_2d0);
    FUN_00452ed0();
    puVar6[0x30] = local_374[3];
    break;
  case 4:
    puVar6[1] = &DAT_02001113;
    local_380 = (int *)&DAT_02001113;
    uVar4 = FUN_00432030(&local_380);
    *puVar6 = uVar4;
    FUN_00452e60("vdt_normal_map_skinning");
    FUN_00452fb0(auStack_1b0);
    FUN_00452ed0();
    puVar6[0x30] = local_374[4];
    break;
  case 5:
    puVar6[1] = &DAT_02000153;
    local_380 = (int *)&DAT_02000153;
    uVar4 = FUN_00432030(&local_380);
    *puVar6 = uVar4;
    FUN_00452e60("rgl_vdt_special");
    FUN_00452fb0(auStack_90);
    FUN_00452ed0();
    puVar6[0x30] = local_374[2];
    puVar6[0x31] = local_374[6];
    break;
  default:
    FUN_00455da0("unknown vertex format");
  }
  iVar5 = local_37c * 2 + 0x6008c;
  puVar6[0x28] = local_374[*(int *)(param_2 + 0x264) + iVar5];
  iVar5 = local_374[iVar5 + *(int *)(param_2 + 0x264)];
  if (iVar5 <= iVar2) {
    if (*(int *)(param_2 + 0x264) == 0) {
      iVar5 = FUN_00452f30(iVar2,local_37c,iVar5);
      uVar4 = FUN_00452f30(iVar5 + 4);
      uVar4 = FUN_00452f30(uVar4);
      pcVar11 = 
      "Cannot fit the mesh \"%s\" (material: \"%s\") to static buffer, increase the buffer_size_%s_static on module/game_variables.txt (required_size: %d, vdt: %d, buffer_size: %d)"
      ;
    }
    else {
      iVar5 = FUN_00452f30(iVar2,local_37c,iVar5);
      uVar4 = FUN_00452f30(iVar5 + 4);
      uVar4 = FUN_00452f30(uVar4);
      pcVar11 = 
      "Cannot fit the mesh \"%s\" (material: \"%s\") to dynamic buffer, increase the buffer_size_%s_dynamic on module/game_variables.txt (required_size: %d, vdt: %d, buffer_size: %d)"
      ;
    }
    FUN_00455da0(pcVar11,uVar4);
  }
  FUN_00436e30(0);
  if ((int)puVar6[0x28] < iVar2) {
    FUN_00455da0("Out of video memory; could not get required memory for vertex buffer( %d: %d)",
                 local_37c,iVar9);
  }
  puVar6[0x32] = puVar6[0x32] + iVar2;
  puVar6[0x33] = puVar6[0x33] + iVar2;
  iVar5 = local_364[1];
  piVar10 = (int *)(local_364[2] - local_364[1] >> 2);
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = local_364[3] - iVar5 >> 2;
  }
  puVar1 = (undefined4 *)local_364[2];
  if ((uint)((int)puVar1 - iVar5 >> 2) < uVar7) {
    *puVar1 = puVar6;
    local_364[2] = (int)(puVar1 + 1);
    return piVar10;
  }
  FUN_00438900(puVar1,1,&local_378);
  return piVar10;
}

