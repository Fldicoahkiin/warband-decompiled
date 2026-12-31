// process_ini_file_step(int const&, int const&, bool)  Windows 0x573560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00573560(undefined4 param_1,int *param_2,char param_3)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  float10 fVar6;
  double dVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float local_12c;
  float local_128 [5];
  int local_114;
  undefined1 auStack_94 [4];
  undefined4 local_90 [36];
  
  FUN_00452e40(local_128 + 2);
  FUN_00452e40(local_90);
  iVar5 = *param_2;
  if (param_3 == '\0') {
    if ((-1 < iVar5) && (iVar5 < DAT_00b8f448)) {
      FUN_00452fb0(local_128 + 2,(undefined4 *)(&DAT_00a6f448 + iVar5 * 0x120));
      puVar8 = (undefined4 *)(&DAT_00a6f4d8 + iVar5 * 0x120);
      goto LAB_005735e1;
    }
  }
  else if ((-1 < iVar5) && (iVar5 < DAT_00caf450)) {
    FUN_00452fb0(local_128 + 2,(undefined4 *)(&DAT_00b8f450 + iVar5 * 0x120));
    puVar8 = (undefined4 *)(&DAT_00b8f4e0 + iVar5 * 0x120);
LAB_005735e1:
    FUN_00452fb0(local_90,puVar8);
  }
  cVar1 = FUN_00453050("load_resource");
  if (cVar1 == '\0') {
    cVar1 = FUN_00453050("load_resource_nofast");
    if (cVar1 != '\0') goto LAB_005756ca;
    cVar1 = FUN_00453050("load_mod_resource");
    if (cVar1 == '\0') {
      cVar1 = FUN_00453050("load_module_resource");
      if (cVar1 == '\0') {
        cVar1 = FUN_00453050("compatible_with_warband");
        if (cVar1 != '\0') {
          pcVar2 = (char *)FUN_00452f30();
          DAT_00a6f180 = FUN_00626c10(pcVar2);
          goto LAB_00575714;
        }
        cVar1 = FUN_00453050("time_multiplier");
        if (cVar1 == '\0') {
          cVar1 = FUN_00453050("armor_soak_factor_against_cut");
          if (cVar1 == '\0') {
            cVar1 = FUN_00453050("armor_soak_factor_against_pierce");
            if (cVar1 == '\0') {
              cVar1 = FUN_00453050("armor_soak_factor_against_blunt");
              if (cVar1 == '\0') {
                cVar1 = FUN_00453050("armor_reduction_factor_against_cut");
                if (cVar1 == '\0') {
                  cVar1 = FUN_00453050("armor_reduction_factor_against_pierce");
                  if (cVar1 == '\0') {
                    cVar1 = FUN_00453050("armor_reduction_factor_against_blunt");
                    if (cVar1 == '\0') {
                      cVar1 = FUN_00453050("missile_damage_speed_power");
                      if (cVar1 == '\0') {
                        cVar1 = FUN_00453050("melee_damage_speed_power");
                        if (cVar1 == '\0') {
                          cVar1 = FUN_00453050("multiplayer_walk_enabled");
                          if (cVar1 == '\0') {
                            cVar1 = FUN_00453050("mission_object_prune_time");
                            if (cVar1 == '\0') {
                              cVar1 = FUN_00453050("damage_interrupt_attack_treshold");
                              if (cVar1 == '\0') {
                                cVar1 = FUN_00453050("damage_interrupt_attack_threshold");
                                if (cVar1 == '\0') {
                                  cVar1 = FUN_00453050("damage_interrupt_attack_threshold_mp");
                                  if (cVar1 == '\0') {
                                    cVar1 = FUN_00453050("horse_charge_damage_multiplier");
                                    if (cVar1 == '\0') {
                                      cVar1 = FUN_00453050("couched_lance_damage_multiplier");
                                      if (cVar1 == '\0') {
                                        cVar1 = FUN_00453050("fall_damage_multiplier");
                                        if (cVar1 == '\0') {
                                          cVar1 = FUN_00453050("shield_penetration_offset");
                                          if (cVar1 == '\0') {
                                            cVar1 = FUN_00453050("shield_penetration_factor");
                                            if (cVar1 == '\0') {
                                              cVar1 = FUN_00453050("seeing_range");
                                              if (cVar1 == '\0') {
                                                cVar1 = FUN_00453050("track_spotting_multiplier");
                                                if (cVar1 == '\0') {
                                                  cVar1 = FUN_00453050("blood_multiplier");
                                                  if (cVar1 != '\0') goto LAB_00575714;
                                                  cVar1 = FUN_00453050("skill_leadership_bonus");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "skill_prisoner_management_bonus");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("base_companion_limit");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("player_xp_multiplier");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_00453050("hero_xp_multiplier");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = FUN_00453050(
                                                  "regulars_xp_multiplier");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("hero_wounded_treshold");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("player_wounded_treshold"
                                                                          );
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_00453050("map_min_x");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = FUN_00453050("map_min_y");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = FUN_00453050("map_max_x");
                                                            if (cVar1 == '\0') {
                                                              cVar1 = FUN_00453050("map_max_y");
                                                              if (cVar1 == '\0') {
                                                                cVar1 = FUN_00453050(
                                                  "map_sea_direction");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1c0 = (float)dVar7;
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("map_sea_wave_rotation");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1c4 = (float)dVar7;
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("map_sea_speed_x");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1c8 = (float)dVar7;
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("map_sea_speed_y");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1cc = (float)dVar7;
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("map_river_direction");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1d0 = (float)dVar7;
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("map_river_speed_x");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1d4 = (float)dVar7;
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("map_river_speed_y");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1d8 = (float)dVar7;
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("map_max_elevation");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1e0 = (float)dVar7;
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("map_min_elevation");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1e4 = (float)dVar7;
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("map_tree_types");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f1f4 = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("map_snow_tree_types");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f1f8 = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("map_steppe_tree_types");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f1fc = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("map_desert_tree_types");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f200 = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("display_wp_one_handed");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_008b8274 = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("display_wp_two_handed");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_008b8278 = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("display_wp_polearms");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_008b827c = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("display_wp_archery");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_008b8280 = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("display_wp_crossbows");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_008b8284 = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("display_wp_throwing");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_008b8288 = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("display_wp_firearms");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_008b828c = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("module_version");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_008b853c = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("compatible_module_version");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_008b8530 = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050(
                                                  "compatible_savegame_module_version");
                                                  if (cVar1 != '\0') {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_008b8534 = FUN_00626c10(pcVar2);
                                                    goto LAB_00575714;
                                                  }
                                                  cVar1 = FUN_00453050("scan_module_textures");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("scan_module_sounds");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("module_name");
                                                      if (cVar1 != '\0') {
                                                        FUN_00452fb0(&DAT_00a6f0f0,local_90);
                                                        piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))("Module_name = ");
                                                  pcVar4 = *(code **)(*piVar3 + 0x2c);
                                                  puVar8 = (undefined4 *)&DAT_00a6f0f0;
                                                  goto LAB_005746ae;
                                                  }
                                                  cVar1 = FUN_00453050("num_hints");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("starting_year");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("starting_month");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_00453050("starting_day");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = FUN_00453050("disable_food_slot");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = FUN_00453050("limit_hair_colors"
                                                                                );
                                                            if (cVar1 == '\0') {
                                                              cVar1 = FUN_00453050(
                                                  "show_faction_color");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("show_quest_notes");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("show_multiplayer_gold");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_00453050("can_crouch");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = FUN_00453050(
                                                  "use_advanced_formation");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("can_objects_make_sound");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("disable_zoom");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_00453050(
                                                  "use_crossbow_as_firearm");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("can_reload_while_moving");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050(
                                                  "can_run_faster_with_skills");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("use_phased_reload");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("horses_try_running_away"
                                                                          );
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_00453050(
                                                  "horses_rear_with_attack");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("sync_ragdoll_effects");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050(
                                                  "can_adjust_camera_distance");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "restrict_attacks_more_in_multiplayer");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("has_forced_particles");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050(
                                                  "no_friendly_fire_for_bots");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("lance_pike_effect_speed");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("has_tutorial");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_00453050("has_single_player");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = FUN_00453050("has_multiplayer");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = FUN_00453050("has_custom_battle"
                                                                                );
                                                            if (cVar1 == '\0') {
                                                              cVar1 = FUN_00453050(
                                                  "can_use_scene_props_in_single_player");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "disable_attack_while_jumping");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("disable_high_hdr");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050(
                                                  "has_accessories_for_female");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "show_party_ids_instead_of_names");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("auto_create_note_indices")
                                                    ;
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050(
                                                  "dont_load_regular_troop_inventories");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("works_with_version_min");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("works_with_version_max")
                                                      ;
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_00453050("air_friction_arrow");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = FUN_00453050("air_friction_bullet"
                                                                              );
                                                          if (cVar1 == '\0') {
                                                            cVar1 = FUN_00453050("battle_size_min");
                                                            if (cVar1 == '\0') {
                                                              cVar1 = FUN_00453050("battle_size_max"
                                                                                  );
                                                              if (cVar1 == '\0') {
                                                                cVar1 = FUN_00453050(
                                                  "show_troop_upgrades_button");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("skill_points_per_level");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050(
                                                  "attribute_points_per_level");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("weapon_points_per_level");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050(
                                                  "level_boundary_multiplier");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "attribute_required_per_skill_level");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("auto_compute_party_radius"
                                                                        );
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050(
                                                  "extra_penetration_factor_soak");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "extra_penetration_factor_reduction");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("crush_through_treshold");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("screenshot_format");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_00453050(
                                                  "give_performance_warnings");
                                                  if ((cVar1 == '\0') || (DAT_008619a4 == 0)) {
                                                    cVar1 = FUN_00453050(
                                                  "dont_supress_initial_warnings");
                                                  if ((cVar1 == '\0') || (DAT_008619a4 == 0)) {
                                                    cVar1 = FUN_00453050(
                                                  "disable_moveable_flag_optimization");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "add_set_neighbors_to_tangent_flag_to_shader");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("far_plane_distance");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050(
                                                  "disable_disband_on_terrain_type");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "use_strict_pathfinding_for_ships");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "consider_weapon_length_for_weapon_quality");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "disable_force_leaving_conversations");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("sync_block_directions");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("brace_rotation_limit");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_00453050(
                                                  "maximum_number_of_notification_messages");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "ai_decide_direction_according_to_damage");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("meek_modifier_speed_bonus"
                                                                        );
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050(
                                                  "timid_modifier_speed_bonus");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "use_bordered_shadow_sampler");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "reduce_texture_loader_memory_usage");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "fix_gamma_on_dx7_operation_colors");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "use_case_insensitive_mesh_searches");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "use_texture_degration_cache");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("use_scene_unloading");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("map_max_distance");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_00453050("shorter_pistol_aiming"
                                                                            );
                                                        if (cVar1 == '\0') {
                                                          cVar1 = FUN_00453050(
                                                  "apply_all_ammo_damage_modifiers");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050("supports_directx_7");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_00453050("operation_set_version");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_00453050(
                                                  "compatible_multiplayer_version_no");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_00453050(
                                                  "compatible_single_player_version_no");
                                                  if (cVar1 == '\0') {
                                                    if (1 < local_114) {
                                                      piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            ("Unrecognized Module_info directive = "
                                                            );
                                                  piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))
                                                                            (local_128 + 1);
                                                  (**(code **)(*piVar3 + 0x28))(". Skipping.\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_008613c4 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_008613c0 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f35c = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f358 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1dc = (float)dVar7;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f330 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f32c = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f328 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f324 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f364 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f380 = FUN_00626c10(pcVar2);
                                                    DAT_008b84b0 = 1;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_00a6f37c = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_00a6f378 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f374 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_0087ab0c = FUN_00626c10(pcVar2);
                                                    _DAT_00a6f370 = _DAT_0087ab0c;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f2cc = (float)dVar7;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2c8 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f36c = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f368 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f1f0 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f1ec = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_00a6f1e8 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_008b8548 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_008b8544 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_008b8540 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f320 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f31c = (float)dVar7;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f318 = (float)dVar7;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f314 = (float)dVar7;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f354 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f350 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f34c = (float)dVar7;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f348 = (float)dVar7;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f344 = (float)dVar7;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f340 = (float)dVar7;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f33c = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f338 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f334 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f310 = (float)dVar7;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f30c = (float)dVar7;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2e0 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2dc = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2d0 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2d8 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    iVar5 = FUN_00626c10(pcVar2);
                                                    DAT_00a6f2d4 = iVar5 != 0;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2c4 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2c0 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2bc = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2b8 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2b4 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2b0 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2ac = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2a8 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f288 = (float)dVar7;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f28c = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f298 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f29c = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f294 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f290 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f284 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f280 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f27c = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f278 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f274 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f270 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2a4 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f2a0 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f26c = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f268 = FUN_00626c10(pcVar2);
                                                    DAT_00dd842c = 0x1d;
                                                    if (DAT_00a6f268 == 0) {
                                                      DAT_00dd842c = 0x1c;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f264 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f260 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f25c = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f258 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f254 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_00a6f20c = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_00a6f208 = FUN_00626c10(pcVar2);
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    _DAT_00a6f204 = FUN_00626c10(pcVar2);
                                                  }
                                                  goto LAB_00575714;
                                                  }
                                                  pcVar2 = (char *)FUN_00452f30();
                                                  DAT_00a6f1bc = FUN_00626c10(pcVar2);
                                                  piVar3 = (int *)(**(code **)(PTR_vftable_008617a0
                                                                              + 0x28))
                                                                            ("Num Hints = ");
                                                  puVar8 = &DAT_00a6f1bc;
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f188 = FUN_00626c10(pcVar2);
                                                    piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            ("Scan Module Sounds = ");
                                                  puVar8 = &DAT_00a6f188;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f184 = FUN_00626c10(pcVar2);
                                                    piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            ("Scan Module Textures = ");
                                                  puVar8 = &DAT_00a6f184;
                                                  }
                                                  goto LAB_005746a7;
                                                  }
                                                  pcVar2 = (char *)FUN_00452f30();
                                                  dVar7 = _atof(pcVar2);
                                                  _DAT_00861ba0 = (float)dVar7;
                                                  piVar3 = (int *)(**(code **)(PTR_vftable_008617a0
                                                                              + 0x28))
                                                                            ("Setting Map Max Y = ")
                                                  ;
                                                  pcVar4 = *(code **)(*piVar3 + 0xc);
                                                  puVar8 = (undefined4 *)&DAT_00861ba0;
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00861b9c = (float)dVar7;
                                                    piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            ("Setting Map Max X = ");
                                                  pcVar4 = *(code **)(*piVar3 + 0xc);
                                                  puVar8 = (undefined4 *)&DAT_00861b9c;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00861ba8 = (float)dVar7;
                                                    piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            ("Setting Map Min Y = ");
                                                  pcVar4 = *(code **)(*piVar3 + 0xc);
                                                  puVar8 = (undefined4 *)&DAT_00861ba8;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00861ba4 = (float)dVar7;
                                                    piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            ("Setting Map Min X = ");
                                                  pcVar4 = *(code **)(*piVar3 + 0xc);
                                                  puVar8 = (undefined4 *)&DAT_00861ba4;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1b8 = (float)dVar7;
                                                    piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            ("Setting player_wounded_treshold = ");
                                                  pcVar4 = *(code **)(*piVar3 + 0xc);
                                                  puVar8 = (undefined4 *)&DAT_00a6f1b8;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1b4 = (float)dVar7;
                                                    piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            ("Setting hero_wounded_treshold = ");
                                                  pcVar4 = *(code **)(*piVar3 + 0xc);
                                                  puVar8 = (undefined4 *)&DAT_00a6f1b4;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1b0 = (float)dVar7;
                                                    piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            ("Setting regulars_xp_multiplier = ");
                                                  pcVar4 = *(code **)(*piVar3 + 0xc);
                                                  puVar8 = (undefined4 *)&DAT_00a6f1b0;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    _DAT_00a6f1ac = (float)dVar7;
                                                    piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            ("Setting hero_xp_multiplier = ");
                                                  pcVar4 = *(code **)(*piVar3 + 0xc);
                                                  puVar8 = (undefined4 *)&DAT_00a6f1ac;
                                                  }
                                                  }
                                                  else {
                                                    local_12c = 10.0;
                                                    local_128[1] = 1.0;
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    dVar7 = _atof(pcVar2);
                                                    local_128[0] = (float)dVar7;
                                                    fVar6 = (float10)FUN_00416670(local_128,
                                                                                  local_128 + 1,
                                                                                  &local_12c);
                                                    _DAT_00a6f1a8 = (float)fVar6;
                                                    piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            ("Setting player_xp_multiplier = ");
                                                  pcVar4 = *(code **)(*piVar3 + 0xc);
                                                  puVar8 = (undefined4 *)&DAT_00a6f1a8;
                                                  }
                                                  goto LAB_005746ae;
                                                  }
                                                  pcVar2 = (char *)FUN_00452f30();
                                                  _DAT_00a6f1a4 = FUN_00626c10(pcVar2);
                                                  piVar3 = (int *)(**(code **)(PTR_vftable_008617a0
                                                                              + 0x28))
                                                                            (
                                                  "Setting Base Companion Limit = ");
                                                  puVar8 = (undefined4 *)&DAT_00a6f1a4;
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f1a0 = FUN_00626c10(pcVar2);
                                                    piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            (
                                                  "Setting Skill Prisoner Management Bonus = ");
                                                  puVar8 = &DAT_00a6f1a0;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = (char *)FUN_00452f30();
                                                    DAT_00a6f19c = FUN_00626c10(pcVar2);
                                                    piVar3 = (int *)(**(code **)(
                                                  PTR_vftable_008617a0 + 0x28))
                                                            ("Setting Skill Leadership Bonus = ");
                                                  puVar8 = &DAT_00a6f19c;
                                                  }
                                                  goto LAB_005746a7;
                                                }
                                                pcVar2 = (char *)FUN_00452f30();
                                                dVar7 = _atof(pcVar2);
                                                _DAT_00a6f194 = (float)dVar7;
                                                piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 +
                                                                            0x28))(
                                                  "Setting Track Spotting Multiplier = ");
                                                pcVar4 = *(code **)(*piVar3 + 0xc);
                                                puVar8 = (undefined4 *)&DAT_00a6f194;
                                              }
                                              else {
                                                pcVar2 = (char *)FUN_00452f30();
                                                dVar7 = _atof(pcVar2);
                                                _DAT_00a6f190 = (float)dVar7;
                                                piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 +
                                                                            0x28))(
                                                  "Setting Seeing Range Multiplier = ");
                                                pcVar4 = *(code **)(*piVar3 + 0xc);
                                                puVar8 = (undefined4 *)&DAT_00a6f190;
                                              }
                                            }
                                            else {
                                              pcVar2 = (char *)FUN_00452f30();
                                              dVar7 = _atof(pcVar2);
                                              _DAT_00a6f250 = (float)dVar7;
                                              piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 +
                                                                          0x28))(
                                                  "Setting shield_penetration_factor = ");
                                              pcVar4 = *(code **)(*piVar3 + 0xc);
                                              puVar8 = (undefined4 *)&DAT_00a6f250;
                                            }
                                          }
                                          else {
                                            pcVar2 = (char *)FUN_00452f30();
                                            dVar7 = _atof(pcVar2);
                                            _DAT_00a6f24c = (float)dVar7;
                                            piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28
                                                                        ))(
                                                  "Setting shield_penetration_offset = ");
                                            pcVar4 = *(code **)(*piVar3 + 0xc);
                                            puVar8 = (undefined4 *)&DAT_00a6f24c;
                                          }
                                        }
                                        else {
                                          pcVar2 = (char *)FUN_00452f30();
                                          dVar7 = _atof(pcVar2);
                                          _DAT_00a6f248 = (float)dVar7;
                                          piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                                                    (
                                                  "Setting fall_damage_multiplier = ");
                                          pcVar4 = *(code **)(*piVar3 + 0xc);
                                          puVar8 = (undefined4 *)&DAT_00a6f248;
                                        }
                                      }
                                      else {
                                        pcVar2 = (char *)FUN_00452f30();
                                        dVar7 = _atof(pcVar2);
                                        _DAT_00a6f244 = (float)dVar7;
                                        piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                                                  (
                                                  "Setting couched_lance_damage_multiplier = ");
                                        pcVar4 = *(code **)(*piVar3 + 0xc);
                                        puVar8 = (undefined4 *)&DAT_00a6f244;
                                      }
                                    }
                                    else {
                                      pcVar2 = (char *)FUN_00452f30();
                                      dVar7 = _atof(pcVar2);
                                      _DAT_00a6f240 = (float)dVar7;
                                      piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                                                (
                                                  "Setting horse_charge_damage_multiplier = ");
                                      pcVar4 = *(code **)(*piVar3 + 0xc);
                                      puVar8 = (undefined4 *)&DAT_00a6f240;
                                    }
                                  }
                                  else {
                                    pcVar2 = (char *)FUN_00452f30();
                                    dVar7 = _atof(pcVar2);
                                    _DAT_00a6f214 = (float)dVar7;
                                    piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                                              (
                                                  "Setting damage_interrupt_attack_treshold_mp = ");
                                    pcVar4 = *(code **)(*piVar3 + 0xc);
                                    puVar8 = (undefined4 *)&DAT_00a6f214;
                                  }
                                  goto LAB_005746ae;
                                }
                              }
                              pcVar2 = (char *)FUN_00452f30();
                              dVar7 = _atof(pcVar2);
                              _DAT_00a6f210 = (float)dVar7;
                              piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                                        (
                                                  "Setting damage_interrupt_attack_treshold = ");
                              pcVar4 = *(code **)(*piVar3 + 0xc);
                              puVar8 = (undefined4 *)&DAT_00a6f210;
                              goto LAB_005746ae;
                            }
                            pcVar2 = (char *)FUN_00452f30();
                            _DAT_00a6f23c = FUN_00626c10(pcVar2);
                            piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                                      ("Setting mission_object_prune_time = ");
                            puVar8 = (undefined4 *)&DAT_00a6f23c;
                          }
                          else {
                            pcVar2 = (char *)FUN_00452f30();
                            DAT_00a6f238 = FUN_00626c10(pcVar2);
                            piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                                      ("Setting multiplayer_walk_enabled = ");
                            puVar8 = &DAT_00a6f238;
                          }
LAB_005746a7:
                          pcVar4 = *(code **)(*piVar3 + 0x20);
                        }
                        else {
                          local_12c = 2.0;
                          local_128[1] = 1.0;
                          pcVar2 = (char *)FUN_00452f30();
                          dVar7 = _atof(pcVar2);
                          local_128[0] = (float)dVar7;
                          fVar6 = (float10)FUN_00416670(local_128,local_128 + 1,&local_12c);
                          _DAT_00a6f234 = (float)fVar6;
                          piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                                    ("Setting melee_damage_speed_power = ");
                          pcVar4 = *(code **)(*piVar3 + 0xc);
                          puVar8 = (undefined4 *)&DAT_00a6f234;
                        }
                      }
                      else {
                        local_128[0] = 2.0;
                        local_128[1] = 1.0;
                        pcVar2 = (char *)FUN_00452f30();
                        dVar7 = _atof(pcVar2);
                        local_12c = (float)dVar7;
                        fVar6 = (float10)FUN_00416670(&local_12c,local_128 + 1,local_128);
                        _DAT_00a6f230 = (float)fVar6;
                        piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                                  ("Setting missile_damage_speed_power = ");
                        pcVar4 = *(code **)(*piVar3 + 0xc);
                        puVar8 = (undefined4 *)&DAT_00a6f230;
                      }
                    }
                    else {
                      pcVar2 = (char *)FUN_00452f30();
                      dVar7 = _atof(pcVar2);
                      _DAT_00a6f22c = (float)dVar7;
                      piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                                ("Setting armor_reduction_factor_against_blunt = ");
                      pcVar4 = *(code **)(*piVar3 + 0xc);
                      puVar8 = (undefined4 *)&DAT_00a6f22c;
                    }
                  }
                  else {
                    pcVar2 = (char *)FUN_00452f30();
                    dVar7 = _atof(pcVar2);
                    _DAT_00a6f228 = (float)dVar7;
                    piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                              ("Setting armor_reduction_factor_against_pierce = ");
                    pcVar4 = *(code **)(*piVar3 + 0xc);
                    puVar8 = (undefined4 *)&DAT_00a6f228;
                  }
                }
                else {
                  pcVar2 = (char *)FUN_00452f30();
                  dVar7 = _atof(pcVar2);
                  _DAT_00a6f224 = (float)dVar7;
                  piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                            ("Setting armor_reduction_factor_against_cut = ");
                  pcVar4 = *(code **)(*piVar3 + 0xc);
                  puVar8 = (undefined4 *)&DAT_00a6f224;
                }
              }
              else {
                pcVar2 = (char *)FUN_00452f30();
                dVar7 = _atof(pcVar2);
                _DAT_00a6f220 = (float)dVar7;
                piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                          ("Setting armor_soak_factor_against_blunt = ");
                pcVar4 = *(code **)(*piVar3 + 0xc);
                puVar8 = (undefined4 *)&DAT_00a6f220;
              }
            }
            else {
              pcVar2 = (char *)FUN_00452f30();
              dVar7 = _atof(pcVar2);
              _DAT_00a6f21c = (float)dVar7;
              piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                        ("Setting armor_soak_factor_against_pierce = ");
              pcVar4 = *(code **)(*piVar3 + 0xc);
              puVar8 = (undefined4 *)&DAT_00a6f21c;
            }
          }
          else {
            pcVar2 = (char *)FUN_00452f30();
            dVar7 = _atof(pcVar2);
            _DAT_00a6f218 = (float)dVar7;
            piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                      ("Setting armor_soak_factor_against_cut = ");
            pcVar4 = *(code **)(*piVar3 + 0xc);
            puVar8 = (undefined4 *)&DAT_00a6f218;
          }
        }
        else {
          pcVar2 = (char *)FUN_00452f30();
          dVar7 = _atof(pcVar2);
          _DAT_00a6f18c = (float)dVar7;
          piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("Setting Time Multiplier = ");
          pcVar4 = *(code **)(*piVar3 + 0xc);
          puVar8 = (undefined4 *)&DAT_00a6f18c;
        }
LAB_005746ae:
        piVar3 = (int *)(*pcVar4)(puVar8);
        (**(code **)(*piVar3 + 0x28))(&DAT_007bf1fc);
        goto LAB_00575714;
      }
    }
    piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("Loading Module Resource ");
    piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))(auStack_94);
    (**(code **)(*piVar3 + 0x28))(&DAT_007bf1fc);
    uVar9 = 1;
  }
  else {
LAB_005756ca:
    piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("Loading Resource ");
    piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))(auStack_94);
    (**(code **)(*piVar3 + 0x28))(&DAT_007bf1fc);
    uVar9 = 0;
  }
  FUN_00443cc0(local_90,uVar9,0);
LAB_00575714:
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

