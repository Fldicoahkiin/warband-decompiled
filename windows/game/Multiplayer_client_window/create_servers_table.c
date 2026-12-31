// Multiplayer_client_window::create_servers_table()  Windows 0x5f8350

void __fastcall FUN_005f8350(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined4 local_144;
  undefined4 local_140;
  int local_13c;
  char local_136;
  undefined1 local_135;
  float local_134;
  int local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_120 [144];
  undefined1 auStack_90 [144];
  
  iVar3 = *(int *)(param_1 + 0x16c);
  local_12c = 0xc;
  local_136 = '\0';
  if (iVar3 != 0) {
    local_12c = *(undefined4 *)(iVar3 + 0x1620);
    local_136 = *(char *)(iVar3 + 0x1624);
    local_135 = 1;
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf8))(iVar3,&local_135);
  }
  local_134 = 0.0;
  local_13c = 0;
  local_130 = 0;
  local_124 = 0;
  local_128 = 0;
  local_140 = 0xbf800000;
  local_144 = 0xbf800000;
  FUN_00452e60("servers_list");
  uVar2 = FUN_0059b950(*(undefined4 *)(param_1 + 0x13c),local_120,&local_144,&local_140,&local_128,
                       &local_124,&local_13c,&local_130,&local_134);
  *(undefined4 *)(param_1 + 0x16c) = uVar2;
  FUN_00452ed0();
  FUN_00584c00();
  local_144 = 3;
  FUN_00452e60(&DAT_0081f92c);
  FUN_00584ac0(local_120,&local_144);
  FUN_00452ed0();
  local_144 = 1;
  FUN_00452e60(&DAT_0081f924);
  FUN_00584ac0(local_120,&local_144);
  FUN_00452ed0();
  local_144 = 1;
  FUN_00452e60("mb_version_no");
  FUN_00584ac0(local_120,&local_144);
  FUN_00452ed0();
  local_144 = 1;
  FUN_00452e60("module_version_no");
  FUN_00584ac0(local_120,&local_144);
  FUN_00452ed0();
  local_144 = 1;
  FUN_00452e60("mission_template_id");
  FUN_00584ac0(local_120,&local_144);
  FUN_00452ed0();
  local_144 = 1;
  FUN_00452e60("scene_id");
  FUN_00584ac0(local_120,&local_144);
  FUN_00452ed0();
  local_144 = 2;
  FUN_00452e60("steam_id");
  FUN_00584ac0(local_120,&local_144);
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c0dd8);
  local_144 = 0x3e6978d5;
  local_140 = 3;
  FUN_00452e60("ui_server_name");
  puVar10 = auStack_90;
  puVar9 = &local_144;
  puVar8 = &local_140;
  uVar2 = FUN_0045b0b0(local_120);
  FUN_00584a20(uVar2,puVar8,puVar9,puVar10);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c0dd8);
  local_144 = 0x3e0f5c29;
  local_140 = 3;
  FUN_00452e60("ui_module_name");
  puVar10 = local_120;
  puVar9 = &local_144;
  puVar8 = &local_140;
  uVar2 = FUN_0045b0b0(auStack_90);
  FUN_00584a20(uVar2,puVar8,puVar9,puVar10);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c0dd8);
  local_144 = 0x3e4ccccd;
  local_140 = 3;
  FUN_00452e60("ui_game_type");
  puVar10 = local_120;
  puVar9 = &local_144;
  puVar8 = &local_140;
  uVar2 = FUN_0045b0b0(auStack_90);
  FUN_00584a20(uVar2,puVar8,puVar9,puVar10);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c0dd8);
  local_144 = 0x3e4ccccd;
  local_140 = 3;
  FUN_00452e60("ui_map_name");
  puVar10 = local_120;
  puVar9 = &local_144;
  puVar8 = &local_140;
  uVar2 = FUN_0045b0b0(auStack_90);
  FUN_00584a20(uVar2,puVar8,puVar9,puVar10);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c0dd8);
  local_144 = 0x3dcccccd;
  local_140 = 4;
  FUN_00452e60("ui_number_of_players");
  puVar10 = local_120;
  puVar9 = &local_144;
  puVar8 = &local_140;
  uVar2 = FUN_0045b0b0(auStack_90);
  FUN_00584a20(uVar2,puVar8,puVar9,puVar10);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c0dd8);
  local_144 = 0x3d75c28f;
  local_140 = 1;
  FUN_00452e60("ui_ping");
  puVar10 = local_120;
  puVar9 = &local_144;
  puVar8 = &local_140;
  uVar2 = FUN_0045b0b0(auStack_90);
  FUN_00584a20(uVar2,puVar8,puVar9,puVar10);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("mp_dedicated_server");
  local_144 = 0x3cc49ba6;
  local_140 = 0;
  FUN_00452e60("ui_dedicated");
  puVar10 = local_120;
  puVar9 = &local_144;
  puVar8 = &local_140;
  uVar2 = FUN_0045b0b0(auStack_90);
  FUN_00584a20(uVar2,puVar8,puVar9,puVar10);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("mp_server_lock");
  local_144 = 0x3cc49ba6;
  local_140 = 0;
  FUN_00452e60("ui_password_protected");
  puVar10 = local_120;
  puVar9 = &local_144;
  puVar8 = &local_140;
  uVar2 = FUN_0045b0b0(auStack_90);
  FUN_00584a20(uVar2,puVar8,puVar9,puVar10);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("mp_server_vac");
  local_144 = 0x3cc49ba6;
  local_140 = 0;
  FUN_00452e60("ui_vac_enabled");
  puVar10 = local_120;
  puVar9 = &local_144;
  puVar8 = &local_140;
  uVar2 = FUN_0045b0b0(auStack_90);
  FUN_00584a20(uVar2,puVar8,puVar9,puVar10);
  FUN_00452ed0();
  FUN_00452ed0();
  iVar6 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x158) + 0x44))();
  if (iVar3 == 2) {
    fVar7 = (float10)FUN_0040e890(5);
    local_134 = (float)fVar7;
    iVar3 = (DAT_00dd9cdc - DAT_00dd9cd8) / 0x318;
    if ((iVar3 != 0) && (local_130 = iVar3 + -1, -1 < local_130)) {
      local_13c = local_130 * 0x318;
      do {
        iVar4 = *(int *)(iVar6 + 0xc0) - *(int *)(iVar6 + 0xbc);
        iVar3 = iVar4 >> 0x1f;
        uVar5 = 0;
        if (iVar4 / 0x318 + iVar3 != iVar3) {
          iVar3 = 0;
          do {
            cVar1 = FUN_00453140(local_13c + DAT_00dd9cd8);
            if ((cVar1 != '\0') &&
               (*(int *)(*(int *)(iVar6 + 0xbc) + 0x94 + iVar3) ==
                *(int *)(local_13c + 0x94 + DAT_00dd9cd8))) {
              FUN_004770f0(local_13c + DAT_00dd9cd8);
              *(float *)(*(int *)(iVar6 + 0xbc) + 0x310 + uVar5 * 0x318) = local_134;
              *(undefined4 *)(*(int *)(iVar6 + 0xbc) + 0x314 + uVar5 * 0x318) = 0;
              goto LAB_005f8a9e;
            }
            uVar5 = uVar5 + 1;
            iVar3 = iVar3 + 0x318;
          } while (uVar5 < (uint)((*(int *)(iVar6 + 0xc0) - *(int *)(iVar6 + 0xbc)) / 0x318));
        }
        FUN_005b9d90(&local_144,local_13c + DAT_00dd9cd8);
LAB_005f8a9e:
        local_13c = local_13c + -0x318;
        local_130 = local_130 + -1;
      } while (-1 < local_130);
    }
    iVar4 = *(int *)(iVar6 + 0xc0) - *(int *)(iVar6 + 0xbc);
    iVar3 = iVar4 >> 0x1f;
    uVar5 = 0;
    if (iVar4 / 0x318 + iVar3 != iVar3) {
      local_13c = 0;
      do {
        iVar3 = *(int *)(iVar6 + 0xbc) + local_13c;
        if ((7 < *(int *)(iVar3 + 0x314)) && (604800.0 < local_134 - *(float *)(iVar3 + 0x310))) {
          FUN_005b9d90(&local_144,iVar3);
        }
        local_13c = local_13c + 0x318;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)((*(int *)(iVar6 + 0xc0) - *(int *)(iVar6 + 0xbc)) / 0x318));
    }
    FUN_00584800();
  }
  FUN_0047bf80(&local_144,*(undefined4 *)(iVar6 + 0xcc),*(undefined4 *)(iVar6 + 0xd0));
  uVar2 = (**(code **)(**(int **)(param_1 + 0x158) + 0x44))();
  *(undefined4 *)(iVar6 + 0xd8) = uVar2;
  iVar3 = DAT_00dd9cdc - DAT_00dd9cd8 >> 0x1f;
  uVar5 = 0;
  if ((DAT_00dd9cdc - DAT_00dd9cd8) / 0x318 + iVar3 != iVar3) {
    local_13c = 0;
    do {
      FUN_004787d0(DAT_00dd9cd8 + local_13c);
      local_13c = local_13c + 0x318;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((DAT_00dd9cdc - DAT_00dd9cd8) / 0x318));
  }
  FUN_00465670();
  FUN_00461310(&local_12c);
  if (local_136 != '\0') {
    FUN_00461310(&local_12c);
  }
  FUN_005b4360();
  return;
}

