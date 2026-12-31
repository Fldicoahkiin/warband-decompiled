// rglConfig::process_item(rglString&, rglString&)  Linux 0xe07190

/* rglConfig::process_item(rglString&, rglString&) */

void __thiscall rglConfig::process_item(rglConfig *this,rglString *param_1,rglString *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  long lVar4;
  
  rglString::convert_to_lowercase(param_1);
  rglString::convert_to_lowercase(param_2);
  cVar1 = rglString::operator==(param_1,"");
  if (cVar1 == '\0') {
    cVar1 = rglString::operator==(param_1,"start_windowed");
    if (cVar1 == '\0') {
      cVar1 = rglString::operator==(param_1,"skip_tutorial");
      if (cVar1 == '\0') {
        cVar1 = rglString::operator==(param_1,"enable_edit_mode");
        if (cVar1 == '\0') {
          cVar1 = rglString::operator==(param_1,"force_single_threading");
          if (cVar1 == '\0') {
            cVar1 = rglString::operator==(param_1,"debug_mode");
            if (cVar1 == '\0') {
              cVar1 = rglString::operator==(param_1,"cheat_mode");
              if (cVar1 == '\0') {
                cVar1 = rglString::operator==(param_1,"enable_blood");
                if (cVar1 == '\0') {
                  cVar1 = rglString::operator==(param_1,"disable_music");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xe4) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"disable_sound");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xe8) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"use_ondemand_textures_");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xac) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"use_ondemand_textures_mt");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xb0) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"show_framerate");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xb4) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"max_framerate");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xb8) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"use_pixel_shaders");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xe0) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"use_vertex_shaders");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 8) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"fake_reflections");
                  if (cVar1 != '\0') {
                    if (*(int *)(param_2 + 0x14) != 0) {
                      FUN_00e07170(param_2);
                    }
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"disable_frequency_variation");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xdc) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"texture_detail");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xa8) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"render_buffer_size");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xf0) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"first_time");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xa4) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"display_width");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xf4) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"display_height");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xf8) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"display_bits");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0xfc) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"antialiasing");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x100) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"sample_quality");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x104) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"alpha2coverage");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x108) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"force_vsync");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x10c) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"shadowmap_quality");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x114) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"shader_quality");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x120) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"postfx_dof");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x124) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"postfx_hdr");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x128) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"postfx_autoexp");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 300) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"flora_degrade_distance");
                  if (cVar1 != '\0') {
                    uVar2 = 0x3f800000;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_009dd50a(param_2);
                    }
                    *(undefined4 *)(this + 0x130) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"flora_lod_detail");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x134) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"use_instancing");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x138) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"use_secure_connection");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x13c) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"max_number_of_connections");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x140) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"look_for_server_on_this_machine");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x144) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"music_volume");
                  if (cVar1 != '\0') {
                    uVar2 = 0x3f800000;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_009dd50a(param_2);
                    }
                    *(undefined4 *)(this + 0x10) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"sound_volume");
                  if (cVar1 != '\0') {
                    uVar2 = 0x3f800000;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_009dd50a(param_2);
                    }
                    *(undefined4 *)(this + 0x14) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"mouse_sensitivity");
                  if (cVar1 != '\0') {
                    uVar2 = 0x3f800000;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_009dd50a(param_2);
                    }
                    *(undefined4 *)(this + 0x18) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"invert_mouse");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x1c) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"enable_lighting");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x24) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"enable_particles");
                  if (cVar1 != '\0') {
                    uVar2 = 1;
                    if (*(int *)(param_2 + 0x14) != 0) {
                      uVar2 = FUN_00e07170(param_2);
                    }
                    *(undefined4 *)(this + 0x28) = uVar2;
                    goto LAB_00e071be;
                  }
                  cVar1 = rglString::operator==(param_1,"enable_blood");
                  if (cVar1 == '\0') {
                    cVar1 = rglString::operator==(param_1,"enable_character_shadows");
                    if (cVar1 == '\0') {
                      cVar1 = rglString::operator==(param_1,"enable_accurate_shadows");
                      if (cVar1 == '\0') {
                        cVar1 = rglString::operator==(param_1,"number_of_corpses");
                        if (cVar1 == '\0') {
                          cVar1 = rglString::operator==(param_1,"grass_density");
                          if (cVar1 == '\0') {
                            cVar1 = rglString::operator==(param_1,"combat_speed");
                            if (cVar1 == '\0') {
                              cVar1 = rglString::operator==(param_1,"friend_combat_difficulty");
                              if (cVar1 == '\0') {
                                cVar1 = rglString::operator==(param_1,"adapter_format");
                                if (cVar1 == '\0') {
                                  cVar1 = rglString::operator==(param_1,"reduce_combat_ai");
                                  if (cVar1 == '\0') {
                                    cVar1 = rglString::operator==(param_1,"reduce_campaign_ai");
                                    if (cVar1 == '\0') {
                                      cVar1 = rglString::operator==(param_1,"combat_difficulty");
                                      if (cVar1 == '\0') {
                                        cVar1 = rglString::operator==(param_1,"display_labels");
                                        if (cVar1 == '\0') {
                                          cVar1 = rglString::operator==
                                                            (param_1,"display_targeting_reticule");
                                          if (cVar1 == '\0') {
                                            cVar1 = rglString::operator==
                                                              (param_1,"display_attack_direction");
                                            if (cVar1 == '\0') {
                                              cVar1 = rglString::operator==
                                                                (param_1,
                                                  "turn_camera_with_horse_in_first_person");
                                              if (cVar1 == '\0') {
                                                cVar1 = rglString::operator==
                                                                  (param_1,"verbose_damage");
                                                if (cVar1 == '\0') {
                                                  cVar1 = rglString::operator==
                                                                    (param_1,
                                                  "verbose_shot_difficulty");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = rglString::operator==
                                                                      (param_1,"battle_size");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = rglString::operator==
                                                                        (param_1,
                                                  "attack_direction_control");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = rglString::operator==
                                                                      (param_1,
                                                  "defend_direction_control");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = rglString::operator==
                                                                      (param_1,"lance_control");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = rglString::operator==
                                                                        (param_1,
                                                  "anisotropic_filtering");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = rglString::operator==
                                                                      (param_1,
                                                  "enable_environment_shadows");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = rglString::operator==
                                                                      (param_1,"verbose_casualties")
                                                    ;
                                                    if (cVar1 == '\0') {
                                                      cVar1 = rglString::operator==
                                                                        (param_1,
                                                  "verbose_experience");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = rglString::operator==
                                                                      (param_1,
                                                  "realistic_shadows_on_plants");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = rglString::operator==
                                                                      (param_1,"number_of_ragdolls")
                                                    ;
                                                    if (cVar1 == '\0') {
                                                      cVar1 = rglString::operator==(param_1,"gamma")
                                                      ;
                                                      if (cVar1 == '\0') {
                                                        cVar1 = rglString::operator==
                                                                          (param_1,
                                                  "character_detail");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = rglString::operator==
                                                                      (param_1,
                                                  "character_shadow_detail");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = rglString::operator==
                                                                      (param_1,
                                                  "control_mouse_movement_y_scale");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = rglString::operator==
                                                                      (param_1,"blood_stains");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = rglString::operator==
                                                                        (param_1,"use_winmm_audio");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = rglString::operator==
                                                                          (param_1,
                                                  "enable_version_check");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = rglString::operator==
                                                                      (param_1,
                                                  "enable_aspect_ratio_control");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = rglString::operator==
                                                                      (param_1,"realistic_headshots"
                                                                      );
                                                    if (cVar1 == '\0') {
                                                      cVar1 = rglString::operator==
                                                                        (param_1,"auto_gfx_quality")
                                                      ;
                                                      if (cVar1 == '\0') {
                                                        cVar1 = rglString::operator==
                                                                          (param_1,
                                                  "enable_gamepad_vibration");
                                                  if (cVar1 != '\0') {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x158) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0xc) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x154) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x150) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x14c) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x148) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x20) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 0x3f800000;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_009dd50a(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x9c) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 0x3f800000;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_009dd50a(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x98) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 0x3f800000;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_009dd50a(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x94) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 0x3f800000;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_009dd50a(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x90) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 4) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x8c) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x88) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x68) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x30) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x3c) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x80) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x7c) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x78) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 0x3f800000;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_009dd50a(param_2);
                                                    }
                                                    *(undefined4 *)(this + 0x84) = uVar2;
                                                  }
                                                  }
                                                  else {
                                                    uVar2 = 1;
                                                    if (*(int *)(param_2 + 0x14) != 0) {
                                                      uVar2 = FUN_00e07170(param_2);
                                                    }
                                                    *(undefined4 *)(this + 100) = uVar2;
                                                  }
                                                }
                                                else {
                                                  uVar2 = 1;
                                                  if (*(int *)(param_2 + 0x14) != 0) {
                                                    uVar2 = FUN_00e07170(param_2);
                                                  }
                                                  *(undefined4 *)(this + 0x60) = uVar2;
                                                }
                                              }
                                              else {
                                                uVar2 = 1;
                                                if (*(int *)(param_2 + 0x14) != 0) {
                                                  uVar2 = FUN_00e07170(param_2);
                                                }
                                                *(undefined4 *)(this + 0x74) = uVar2;
                                              }
                                            }
                                            else {
                                              uVar2 = 1;
                                              if (*(int *)(param_2 + 0x14) != 0) {
                                                uVar2 = FUN_00e07170(param_2);
                                              }
                                              *(undefined4 *)(this + 0x70) = uVar2;
                                            }
                                          }
                                          else {
                                            uVar2 = 1;
                                            if (*(int *)(param_2 + 0x14) != 0) {
                                              uVar2 = FUN_00e07170(param_2);
                                            }
                                            *(undefined4 *)(this + 0x6c) = uVar2;
                                          }
                                        }
                                        else {
                                          uVar2 = 1;
                                          if (*(int *)(param_2 + 0x14) != 0) {
                                            uVar2 = FUN_00e07170(param_2);
                                          }
                                          *(undefined4 *)(this + 0x5c) = uVar2;
                                        }
                                      }
                                      else {
                                        uVar2 = 1;
                                        if (*(int *)(param_2 + 0x14) != 0) {
                                          uVar2 = FUN_00e07170(param_2);
                                        }
                                        *(undefined4 *)(this + 0x54) = uVar2;
                                      }
                                    }
                                    else {
                                      uVar2 = 1;
                                      if (*(int *)(param_2 + 0x14) != 0) {
                                        uVar2 = FUN_00e07170(param_2);
                                      }
                                      *(undefined4 *)(this + 0x4c) = uVar2;
                                    }
                                  }
                                  else {
                                    uVar2 = 1;
                                    if (*(int *)(param_2 + 0x14) != 0) {
                                      uVar2 = FUN_00e07170(param_2);
                                    }
                                    *(undefined4 *)(this + 0x48) = uVar2;
                                  }
                                }
                                else {
                                  uVar2 = 1;
                                  if (*(int *)(param_2 + 0x14) != 0) {
                                    uVar2 = FUN_00e07170(param_2);
                                  }
                                  *(undefined4 *)(this + 0xa0) = uVar2;
                                }
                              }
                              else {
                                uVar2 = 1;
                                if (*(int *)(param_2 + 0x14) != 0) {
                                  uVar2 = FUN_00e07170(param_2);
                                }
                                *(undefined4 *)(this + 0x58) = uVar2;
                              }
                            }
                            else {
                              uVar2 = 1;
                              if (*(int *)(param_2 + 0x14) != 0) {
                                uVar2 = FUN_00e07170(param_2);
                              }
                              *(undefined4 *)(this + 0x50) = uVar2;
                            }
                          }
                          else {
                            uVar2 = 1;
                            if (*(int *)(param_2 + 0x14) != 0) {
                              uVar2 = FUN_00e07170(param_2);
                            }
                            *(undefined4 *)(this + 0x38) = uVar2;
                          }
                        }
                        else {
                          uVar2 = 1;
                          if (*(int *)(param_2 + 0x14) != 0) {
                            uVar2 = FUN_00e07170(param_2);
                          }
                          *(undefined4 *)this = uVar2;
                        }
                      }
                      else {
                        uVar2 = 1;
                        if (*(int *)(param_2 + 0x14) != 0) {
                          uVar2 = FUN_00e07170(param_2);
                        }
                        *(undefined4 *)(this + 0x34) = uVar2;
                      }
                    }
                    else {
                      uVar2 = 1;
                      if (*(int *)(param_2 + 0x14) != 0) {
                        uVar2 = FUN_00e07170(param_2);
                      }
                      *(undefined4 *)(this + 0x2c) = uVar2;
                    }
                    goto LAB_00e071be;
                  }
                }
                uVar2 = 1;
                if (*(int *)(param_2 + 0x14) != 0) {
                  uVar2 = FUN_00e07170(param_2);
                }
                *(undefined4 *)(this + 0xd4) = uVar2;
              }
              else {
                uVar2 = 1;
                if (*(int *)(param_2 + 0x14) != 0) {
                  uVar2 = FUN_00e07170(param_2);
                }
                *(undefined4 *)(this + 0xd0) = uVar2;
              }
            }
            else {
              uVar2 = 1;
              if (*(int *)(param_2 + 0x14) != 0) {
                uVar2 = FUN_00e07170(param_2);
              }
              *(undefined4 *)(this + 0xcc) = uVar2;
            }
          }
          else {
            uVar2 = 1;
            if (*(int *)(param_2 + 0x14) != 0) {
              pcVar3 = (char *)rglString::char_p(param_2);
              lVar4 = strtol(pcVar3,(char **)0x0,10);
              uVar2 = (undefined4)lVar4;
            }
            *(undefined4 *)(this + 200) = uVar2;
          }
        }
        else if (*(int *)(param_2 + 0x14) != 0) {
          pcVar3 = (char *)rglString::char_p(param_2);
          strtol(pcVar3,(char **)0x0,10);
        }
      }
      else {
        uVar2 = 1;
        if (*(int *)(param_2 + 0x14) != 0) {
          pcVar3 = (char *)rglString::char_p(param_2);
          lVar4 = strtol(pcVar3,(char **)0x0,10);
          uVar2 = (undefined4)lVar4;
        }
        *(undefined4 *)(this + 0xc0) = uVar2;
      }
    }
    else if (*(int *)(param_2 + 0x14) == 0) {
      *(undefined4 *)(this + 0xbc) = 1;
    }
    else {
      pcVar3 = (char *)rglString::char_p(param_2);
      lVar4 = strtol(pcVar3,(char **)0x0,10);
      *(int *)(this + 0xbc) = (int)lVar4;
    }
  }
LAB_00e071be:
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xd8) = 1;
  return;
}

