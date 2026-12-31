// process_ini_file_step(int const&, int const&, bool)  Linux 0xebe7d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* process_ini_file_step(int const&, int const&, bool) */

void process_ini_file_step(int *param_1,int *param_2,bool param_3)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  char *pcVar4;
  long lVar5;
  long in_FS_OFFSET;
  double dVar6;
  float fVar7;
  rglString arStack_158 [20];
  int local_144;
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_158);
                    /* try { // try from 00ebe801 to 00ebe805 has its CatchHandler @ 00ebef63 */
  rglString::rglString(local_b8);
  iVar1 = *param_2;
  if (param_3) {
    if ((-1 < iVar1) && (iVar1 < (int)compatibility_ini._1245184_4_)) {
      rglString::operator=(arStack_158,(rglString *)(compatibility_ini + (long)iVar1 * 0x130));
      rglString::operator=(local_b8,(rglString *)(compatibility_ini + (long)iVar1 * 0x130 + 0x98));
    }
  }
  else if ((-1 < iVar1) && (iVar1 < (int)module_info_ini._1245184_4_)) {
    rglString::operator=(arStack_158,(rglString *)(module_info_ini + (long)iVar1 * 0x130));
    rglString::operator=(local_b8,(rglString *)(module_info_ini + (long)iVar1 * 0x130 + 0x98));
  }
                    /* try { // try from 00ebe829 to 00ebef5d has its CatchHandler @ 00ebef76 */
  cVar2 = rglString::operator==(arStack_158,"load_resource");
  if (cVar2 == '\0') {
    cVar2 = rglString::operator==(arStack_158,"load_resource_nofast");
    if (cVar2 == '\0') {
      cVar2 = rglString::operator==(arStack_158,"load_mod_resource");
      if (cVar2 == '\0') {
        cVar2 = rglString::operator==(arStack_158,"load_module_resource");
        if (cVar2 == '\0') {
          cVar2 = rglString::operator==(arStack_158,"compatible_with_warband");
          if (cVar2 == '\0') {
            cVar2 = rglString::operator==(arStack_158,"time_multiplier");
            if (cVar2 == '\0') {
              cVar2 = rglString::operator==(arStack_158,"armor_soak_factor_against_cut");
              if (cVar2 == '\0') {
                cVar2 = rglString::operator==(arStack_158,"armor_soak_factor_against_pierce");
                if (cVar2 == '\0') {
                  cVar2 = rglString::operator==(arStack_158,"armor_soak_factor_against_blunt");
                  if (cVar2 == '\0') {
                    cVar2 = rglString::operator==(arStack_158,"armor_reduction_factor_against_cut");
                    if (cVar2 == '\0') {
                      cVar2 = rglString::operator==
                                        (arStack_158,"armor_reduction_factor_against_pierce");
                      if (cVar2 == '\0') {
                        cVar2 = rglString::operator==
                                          (arStack_158,"armor_reduction_factor_against_blunt");
                        if (cVar2 == '\0') {
                          cVar2 = rglString::operator==(arStack_158,"missile_damage_speed_power");
                          if (cVar2 == '\0') {
                            cVar2 = rglString::operator==(arStack_158,"melee_damage_speed_power");
                            if (cVar2 == '\0') {
                              cVar2 = rglString::operator==(arStack_158,"multiplayer_walk_enabled");
                              if (cVar2 == '\0') {
                                cVar2 = rglString::operator==
                                                  (arStack_158,"mission_object_prune_time");
                                if (cVar2 == '\0') {
                                  cVar2 = rglString::operator==
                                                    (arStack_158,"damage_interrupt_attack_treshold")
                                  ;
                                  if (cVar2 == '\0') {
                    /* try { // try from 00ebef90 to 00ec1095 has its CatchHandler @ 00ebef76 */
                                    cVar2 = rglString::operator==
                                                      (arStack_158,
                                                       "damage_interrupt_attack_threshold");
                                    if (cVar2 == '\0') {
                                      cVar2 = rglString::operator==
                                                        (arStack_158,
                                                         "damage_interrupt_attack_threshold_mp");
                                      if (cVar2 == '\0') {
                                        cVar2 = rglString::operator==
                                                          (arStack_158,
                                                           "horse_charge_damage_multiplier");
                                        if (cVar2 == '\0') {
                                          cVar2 = rglString::operator==
                                                            (arStack_158,
                                                             "couched_lance_damage_multiplier");
                                          if (cVar2 == '\0') {
                                            cVar2 = rglString::operator==
                                                              (arStack_158,"fall_damage_multiplier")
                                            ;
                                            if (cVar2 == '\0') {
                                              cVar2 = rglString::operator==
                                                                (arStack_158,
                                                                 "shield_penetration_offset");
                                              if (cVar2 == '\0') {
                                                cVar2 = rglString::operator==
                                                                  (arStack_158,
                                                                   "shield_penetration_factor");
                                                if (cVar2 == '\0') {
                                                  cVar2 = rglString::operator==
                                                                    (arStack_158,"seeing_range");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "track_spotting_multiplier");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "blood_multiplier");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                           "skill_leadership_bonus")
                                                        ;
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,
                                                                                                                                                          
                                                  "skill_prisoner_management_bonus");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "base_companion_limit");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "player_xp_multiplier");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                           "hero_xp_multiplier");
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,
                                                                                                                                                          
                                                  "regulars_xp_multiplier");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "hero_wounded_treshold");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "player_wounded_treshold");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,"map_min_x");
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,"map_min_y"
                                                                            );
                                                          if (cVar2 == '\0') {
                                                            cVar2 = rglString::operator==
                                                                              (arStack_158,
                                                                               "map_max_x");
                                                            if (cVar2 == '\0') {
                                                              cVar2 = rglString::operator==
                                                                                (arStack_158,
                                                                                 "map_max_y");
                                                              if (cVar2 == '\0') {
                                                                cVar2 = rglString::operator==
                                                                                  (arStack_158,
                                                                                                                                                                      
                                                  "map_sea_direction");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "map_sea_wave_rotation");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "map_sea_speed_x");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                           "map_sea_speed_y");
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,
                                                                             "map_river_direction");
                                                          if (cVar2 == '\0') {
                                                            cVar2 = rglString::operator==
                                                                              (arStack_158,
                                                                               "map_river_speed_x");
                                                            if (cVar2 == '\0') {
                                                              cVar2 = rglString::operator==
                                                                                (arStack_158,
                                                                                 "map_river_speed_y"
                                                                                );
                                                              if (cVar2 == '\0') {
                                                                cVar2 = rglString::operator==
                                                                                  (arStack_158,
                                                                                                                                                                      
                                                  "map_max_elevation");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "map_min_elevation");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "map_tree_types");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                           "map_snow_tree_types");
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,
                                                                             "map_steppe_tree_types"
                                                                            );
                                                          if (cVar2 == '\0') {
                                                            cVar2 = rglString::operator==
                                                                              (arStack_158,
                                                                                                                                                              
                                                  "map_desert_tree_types");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "display_wp_one_handed");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "display_wp_two_handed");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                           "display_wp_polearms");
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,
                                                                             "display_wp_archery");
                                                          if (cVar2 == '\0') {
                                                            cVar2 = rglString::operator==
                                                                              (arStack_158,
                                                                                                                                                              
                                                  "display_wp_crossbows");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "display_wp_throwing");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "display_wp_firearms");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                           "module_version");
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,
                                                                                                                                                          
                                                  "compatible_module_version");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "compatible_savegame_module_version");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "scan_module_textures");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "scan_module_sounds");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,"module_name"
                                                                          );
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,"num_hints"
                                                                            );
                                                          if (cVar2 == '\0') {
                                                            cVar2 = rglString::operator==
                                                                              (arStack_158,
                                                                               "starting_year");
                                                            if (cVar2 == '\0') {
                                                              cVar2 = rglString::operator==
                                                                                (arStack_158,
                                                                                 "starting_month");
                                                              if (cVar2 == '\0') {
                                                                cVar2 = rglString::operator==
                                                                                  (arStack_158,
                                                                                   "starting_day");
                                                                if (cVar2 == '\0') {
                                                                  cVar2 = rglString::operator==
                                                                                    (arStack_158,
                                                                                                                                                                          
                                                  "disable_food_slot");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "limit_hair_colors");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "show_faction_color");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                           "show_quest_notes");
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,
                                                                             "show_multiplayer_gold"
                                                                            );
                                                          if (cVar2 == '\0') {
                                                            cVar2 = rglString::operator==
                                                                              (arStack_158,
                                                                               "can_crouch");
                                                            if (cVar2 == '\0') {
                                                              cVar2 = rglString::operator==
                                                                                (arStack_158,
                                                                                                                                                                  
                                                  "use_advanced_formation");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "can_objects_make_sound");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,"disable_zoom")
                                                      ;
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                           "use_crossbow_as_firearm"
                                                                          );
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,
                                                                                                                                                          
                                                  "can_reload_while_moving");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "can_run_faster_with_skills")
                                                    ;
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "use_phased_reload");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                           "horses_try_running_away"
                                                                          );
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,
                                                                                                                                                          
                                                  "horses_rear_with_attack");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "sync_ragdoll_effects");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                                                                                                  
                                                  "can_adjust_camera_distance");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "restrict_attacks_more_in_multiplayer");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "has_forced_particles");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "no_friendly_fire_for_bots"
                                                                        );
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                           "lance_pike_effect_speed"
                                                                          );
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,
                                                                             "has_tutorial");
                                                          if (cVar2 == '\0') {
                                                            cVar2 = rglString::operator==
                                                                              (arStack_158,
                                                                               "has_single_player");
                                                            if (cVar2 == '\0') {
                                                              cVar2 = rglString::operator==
                                                                                (arStack_158,
                                                                                 "has_multiplayer");
                                                              if (cVar2 == '\0') {
                                                                cVar2 = rglString::operator==
                                                                                  (arStack_158,
                                                                                                                                                                      
                                                  "has_custom_battle");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "can_use_scene_props_in_single_player");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "disable_attack_while_jumping");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "disable_high_hdr");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                                                                                                  
                                                  "has_accessories_for_female");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "show_party_ids_instead_of_names");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "auto_create_note_indices");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                                                                                                  
                                                  "dont_load_regular_troop_inventories");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "works_with_version_min");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "works_with_version_max");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                           "air_friction_arrow");
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,
                                                                             "air_friction_bullet");
                                                          if (cVar2 == '\0') {
                                                            cVar2 = rglString::operator==
                                                                              (arStack_158,
                                                                               "battle_size_min");
                                                            if (cVar2 == '\0') {
                                                              cVar2 = rglString::operator==
                                                                                (arStack_158,
                                                                                 "battle_size_max");
                                                              if (cVar2 == '\0') {
                                                                cVar2 = rglString::operator==
                                                                                  (arStack_158,
                                                                                                                                                                      
                                                  "show_troop_upgrades_button");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "skill_points_per_level");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                                                                                                  
                                                  "attribute_points_per_level");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "weapon_points_per_level");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "level_boundary_multiplier"
                                                                        );
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                                                                                                      
                                                  "attribute_required_per_skill_level");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "auto_compute_party_radius");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                                                                                                  
                                                  "extra_penetration_factor_soak");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "extra_penetration_factor_reduction");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "crush_through_treshold");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "screenshot_format");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                                                                                                      
                                                  "give_performance_warnings");
                                                  if ((cVar2 == '\0') || (rgl_config._196_4_ == 0))
                                                  {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "dont_supress_initial_warnings");
                                                  if ((cVar2 == '\0') || (rgl_config._196_4_ == 0))
                                                  {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "disable_moveable_flag_optimization");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "add_set_neighbors_to_tangent_flag_to_shader");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "far_plane_distance");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                                                                                                  
                                                  "disable_disband_on_terrain_type");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "use_strict_pathfinding_for_ships");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "consider_weapon_length_for_weapon_quality");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "disable_force_leaving_conversations");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "sync_block_directions");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "brace_rotation_limit");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                                                                                                      
                                                  "maximum_number_of_notification_messages");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "ai_decide_direction_according_to_damage");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "meek_modifier_speed_bonus");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                                                                                                  
                                                  "timid_modifier_speed_bonus");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "use_bordered_shadow_sampler"
                                                                      );
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                                                                                                  
                                                  "reduce_texture_loader_memory_usage");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "fix_gamma_on_dx7_operation_colors");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "use_case_insensitive_mesh_searches");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "use_texture_degration_cache"
                                                                      );
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "use_scene_unloading");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                           "map_max_distance");
                                                        if (cVar2 == '\0') {
                                                          cVar2 = rglString::operator==
                                                                            (arStack_158,
                                                                             "shorter_pistol_aiming"
                                                                            );
                                                          if (cVar2 == '\0') {
                                                            cVar2 = rglString::operator==
                                                                              (arStack_158,
                                                                                                                                                              
                                                  "apply_all_ammo_damage_modifiers");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                       "supports_directx_7");
                                                    if (cVar2 == '\0') {
                                                      cVar2 = rglString::operator==
                                                                        (arStack_158,
                                                                         "operation_set_version");
                                                      if (cVar2 == '\0') {
                                                        cVar2 = rglString::operator==
                                                                          (arStack_158,
                                                                                                                                                      
                                                  "compatible_multiplayer_version_no");
                                                  if (cVar2 == '\0') {
                                                    cVar2 = rglString::operator==
                                                                      (arStack_158,
                                                                                                                                              
                                                  "compatible_single_player_version_no");
                                                  if (cVar2 == '\0') {
                                                    if (1 < local_144) {
                                                      plVar3 = (long *)rglIO_text_stream::operator<<
                                                                                 ((rglIO_text_stream
                                                                                   *)&rgl_log,
                                                                                                                                                                    
                                                  "Unrecognized Module_info directive = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x18))
                                                                             (plVar3,arStack_158);
                                                  (**(code **)(*plVar3 + 0x20))
                                                            (plVar3,". Skipping.\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    compatible_single_player_version_no =
                                                         (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    compatible_multiplayer_version_no =
                                                         (undefined4)lVar5;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._628_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._624_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._244_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._584_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._580_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._576_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._572_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._636_4_ = SUB84(lVar5,0);
                                                    if (module_ini_options._636_4_ != 0) {
                                                      rgl_config._56_4_ = 0;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    rgl_need_to_reset_device = 1;
                                                    module_ini_options._664_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._660_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._656_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._652_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    _DAT_020c0124 = (undefined4)lVar5;
                                                    module_ini_options._648_4_ = _DAT_020c0124;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._484_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._480_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._644_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._640_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._264_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._260_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._256_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    rgl_disable_moveable_flag_optimization =
                                                         (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    rgl_dont_supress_initial_warnings =
                                                         (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    rgl_give_performance_warnings =
                                                         (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._568_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._564_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._560_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._556_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._620_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._616_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._612_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._608_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._604_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._600_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._596_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._592_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._588_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._552_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._548_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._504_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._500_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._488_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._496_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options[0x1ec] = (int)lVar5 != 0;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._476_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._472_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._468_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._464_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._460_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._456_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._452_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._448_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._416_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._420_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._432_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._436_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._428_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._424_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._412_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._408_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._404_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._400_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._396_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._392_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._444_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._440_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._388_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._384_4_ = SUB84(lVar5,0);
                                                    basic_game._33436_4_ =
                                                         0x1d - (uint)(module_ini_options._384_4_ ==
                                                                      0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._380_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._376_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._372_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._368_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._364_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._292_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._288_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._284_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._212_4_ = SUB84(lVar5,0);
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                "Num Hints = ");
                                                    plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                                               (plVar3,0x448f8b4);
                                                    (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    rglString::operator=
                                                              ((rglString *)module_ini_options,
                                                               local_b8);
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                "Module_name = ");
                                                    plVar3 = (long *)(**(code **)(*plVar3 + 0x18))
                                                                               (plVar3,
                                                  module_ini_options);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._160_4_ = SUB84(lVar5,0);
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Scan Module Sounds = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                                             (plVar3,0x448f880);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._156_4_ = SUB84(lVar5,0);
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Scan Module Textures = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                                             (plVar3,0x448f87c);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    compatible_savegame_module_version_no =
                                                         (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    compatible_module_version_no = (undefined4)lVar5
                                                    ;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_version_no = (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    _DAT_03117df8 = (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    _DAT_03117df4 = (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    _DAT_03117df0 = (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    _DAT_03117dec = (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    _DAT_03117de8 = (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    DAT_03117de4 = (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    option_dislay_wp = (undefined4)lVar5;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._280_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._276_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._272_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._268_4_ = SUB84(lVar5,0);
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._252_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._248_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._240_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._236_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._232_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._228_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._224_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._220_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._216_4_ = (BADTYPE)dVar6;
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    DAT_03117e0c = (float)dVar6;
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting Map Max Y = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_03117e0c);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    map_valid_max = (float)dVar6;
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting Map Max X = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&map_valid_max)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    DAT_03117e04 = (float)dVar6;
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting Map Min Y = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_03117e04);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    map_valid_min = (float)dVar6;
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting Map Min X = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&map_valid_min)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._208_4_ = (BADTYPE)dVar6;
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting player_wounded_treshold = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,0x448f8b0);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._204_4_ = (BADTYPE)dVar6;
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting hero_wounded_treshold = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,0x448f8ac);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._200_4_ = (BADTYPE)dVar6;
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting regulars_xp_multiplier = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,0x448f8a8);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._196_4_ = (BADTYPE)dVar6;
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting hero_xp_multiplier = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,0x448f8a4);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    fVar7 = (float)dVar6;
                                                    module_ini_options._192_4_ = 0x3f800000;
                                                    if (1.0 <= fVar7) {
                                                      module_ini_options._192_4_ =
                                                           -(uint)(10.0 <= fVar7) & 0x41200000 |
                                                           ~-(uint)(10.0 <= fVar7) & (uint)fVar7;
                                                    }
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting player_xp_multiplier = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,0x448f8a0);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._188_4_ = SUB84(lVar5,0);
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting Base Companion Limit = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                                             (plVar3,0x448f89c);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._184_4_ = SUB84(lVar5,0);
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting Skill Prisoner Management Bonus = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                                             (plVar3,0x448f898);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    lVar5 = strtol(pcVar4,(char **)0x0,10);
                                                    module_ini_options._180_4_ = SUB84(lVar5,0);
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting Skill Leadership Bonus = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                                             (plVar3,0x448f894);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._172_4_ = (BADTYPE)dVar6;
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting Track Spotting Multiplier = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,0x448f88c);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  }
                                                  else {
                                                    pcVar4 = (char *)rglString::char_p(local_b8);
                                                    dVar6 = strtod(pcVar4,(char **)0x0);
                                                    module_ini_options._168_4_ = (BADTYPE)dVar6;
                                                    plVar3 = (long *)rglIO_text_stream::operator<<
                                                                               ((rglIO_text_stream *
                                                                                )&rgl_log,
                                                                                                                                                                
                                                  "Setting Seeing Range Multiplier = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,0x448f888);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                }
                                                else {
                                                  pcVar4 = (char *)rglString::char_p(local_b8);
                                                  dVar6 = strtod(pcVar4,(char **)0x0);
                                                  module_ini_options._360_4_ = (BADTYPE)dVar6;
                                                  plVar3 = (long *)rglIO_text_stream::operator<<
                                                                             ((rglIO_text_stream *)
                                                                              &rgl_log,
                                                  "Setting shield_penetration_factor = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,0x448f948);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                }
                                              }
                                              else {
                                                pcVar4 = (char *)rglString::char_p(local_b8);
                                                dVar6 = strtod(pcVar4,(char **)0x0);
                                                module_ini_options._356_4_ = (BADTYPE)dVar6;
                                                plVar3 = (long *)rglIO_text_stream::operator<<
                                                                           ((rglIO_text_stream *)
                                                                            &rgl_log,
                                                  "Setting shield_penetration_offset = ");
                                                plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                           (plVar3,0x448f944);
                                                (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                              }
                                            }
                                            else {
                                              pcVar4 = (char *)rglString::char_p(local_b8);
                                              dVar6 = strtod(pcVar4,(char **)0x0);
                                              module_ini_options._352_4_ = (BADTYPE)dVar6;
                                              plVar3 = (long *)rglIO_text_stream::operator<<
                                                                         ((rglIO_text_stream *)
                                                                          &rgl_log,
                                                  "Setting fall_damage_multiplier = ");
                                              plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                         (plVar3,0x448f940);
                                              (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                            }
                                          }
                                          else {
                                            pcVar4 = (char *)rglString::char_p(local_b8);
                                            dVar6 = strtod(pcVar4,(char **)0x0);
                                            module_ini_options._348_4_ = (BADTYPE)dVar6;
                                            plVar3 = (long *)rglIO_text_stream::operator<<
                                                                       ((rglIO_text_stream *)
                                                                        &rgl_log,
                                                  "Setting couched_lance_damage_multiplier = ");
                                            plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                       (plVar3,0x448f93c);
                                            (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                          }
                                        }
                                        else {
                                          pcVar4 = (char *)rglString::char_p(local_b8);
                                          dVar6 = strtod(pcVar4,(char **)0x0);
                                          module_ini_options._344_4_ = (BADTYPE)dVar6;
                                          plVar3 = (long *)rglIO_text_stream::operator<<
                                                                     ((rglIO_text_stream *)&rgl_log,
                                                                                                                                            
                                                  "Setting horse_charge_damage_multiplier = ");
                                          plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                     (plVar3,0x448f938);
                                          (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                        }
                                      }
                                      else {
                                        pcVar4 = (char *)rglString::char_p(local_b8);
                                        dVar6 = strtod(pcVar4,(char **)0x0);
                                        module_ini_options._300_4_ = (BADTYPE)dVar6;
                                        plVar3 = (long *)rglIO_text_stream::operator<<
                                                                   ((rglIO_text_stream *)&rgl_log,
                                                                                                                                        
                                                  "Setting damage_interrupt_attack_treshold_mp = ");
                                        plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                   (plVar3,0x448f90c);
                                        (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                      }
                                      goto LAB_00ebe87a;
                                    }
                                  }
                                  pcVar4 = (char *)rglString::char_p(local_b8);
                                  dVar6 = strtod(pcVar4,(char **)0x0);
                                  module_ini_options._296_4_ = (BADTYPE)dVar6;
                                  plVar3 = (long *)rglIO_text_stream::operator<<
                                                             ((rglIO_text_stream *)&rgl_log,
                                                                                                                            
                                                  "Setting damage_interrupt_attack_treshold = ");
                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,0x448f908);
                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                }
                                else {
                                  pcVar4 = (char *)rglString::char_p(local_b8);
                                  lVar5 = strtol(pcVar4,(char **)0x0,10);
                                  module_ini_options._340_4_ = SUB84(lVar5,0);
                                  plVar3 = (long *)rglIO_text_stream::operator<<
                                                             ((rglIO_text_stream *)&rgl_log,
                                                              "Setting mission_object_prune_time = "
                                                             );
                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x30))(plVar3,0x448f934);
                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                }
                              }
                              else {
                                pcVar4 = (char *)rglString::char_p(local_b8);
                                lVar5 = strtol(pcVar4,(char **)0x0,10);
                                module_ini_options._336_4_ = SUB84(lVar5,0);
                                plVar3 = (long *)rglIO_text_stream::operator<<
                                                           ((rglIO_text_stream *)&rgl_log,
                                                            "Setting multiplayer_walk_enabled = ");
                                plVar3 = (long *)(**(code **)(*plVar3 + 0x30))(plVar3,0x448f930);
                                (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                              }
                            }
                            else {
                              pcVar4 = (char *)rglString::char_p(local_b8);
                              dVar6 = strtod(pcVar4,(char **)0x0);
                              fVar7 = (float)dVar6;
                              module_ini_options._332_4_ = 0x3f800000;
                              if (1.0 <= fVar7) {
                                module_ini_options._332_4_ =
                                     -(uint)(2.0 <= fVar7) & 0x40000000 |
                                     ~-(uint)(2.0 <= fVar7) & (uint)fVar7;
                              }
                              plVar3 = (long *)rglIO_text_stream::operator<<
                                                         ((rglIO_text_stream *)&rgl_log,
                                                          "Setting melee_damage_speed_power = ");
                              plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,0x448f92c);
                              (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                            }
                          }
                          else {
                            pcVar4 = (char *)rglString::char_p(local_b8);
                            dVar6 = strtod(pcVar4,(char **)0x0);
                            fVar7 = (float)dVar6;
                            module_ini_options._328_4_ = 0x3f800000;
                            if (1.0 <= fVar7) {
                              module_ini_options._328_4_ =
                                   -(uint)(2.0 <= fVar7) & 0x40000000 |
                                   ~-(uint)(2.0 <= fVar7) & (uint)fVar7;
                            }
                            plVar3 = (long *)rglIO_text_stream::operator<<
                                                       ((rglIO_text_stream *)&rgl_log,
                                                        "Setting missile_damage_speed_power = ");
                            plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,0x448f928);
                            (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                          }
                        }
                        else {
                          pcVar4 = (char *)rglString::char_p(local_b8);
                          dVar6 = strtod(pcVar4,(char **)0x0);
                          module_ini_options._324_4_ = (BADTYPE)dVar6;
                          plVar3 = (long *)rglIO_text_stream::operator<<
                                                     ((rglIO_text_stream *)&rgl_log,
                                                                                                            
                                                  "Setting armor_reduction_factor_against_blunt = ")
                          ;
                          plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,0x448f924);
                          (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                        }
                      }
                      else {
                        pcVar4 = (char *)rglString::char_p(local_b8);
                        dVar6 = strtod(pcVar4,(char **)0x0);
                        module_ini_options._320_4_ = (BADTYPE)dVar6;
                        plVar3 = (long *)rglIO_text_stream::operator<<
                                                   ((rglIO_text_stream *)&rgl_log,
                                                                                                        
                                                  "Setting armor_reduction_factor_against_pierce = "
                                                  );
                        plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,0x448f920);
                        (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                      }
                    }
                    else {
                      pcVar4 = (char *)rglString::char_p(local_b8);
                      dVar6 = strtod(pcVar4,(char **)0x0);
                      module_ini_options._316_4_ = (BADTYPE)dVar6;
                      plVar3 = (long *)rglIO_text_stream::operator<<
                                                 ((rglIO_text_stream *)&rgl_log,
                                                  "Setting armor_reduction_factor_against_cut = ");
                      plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,0x448f91c);
                      (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                    }
                  }
                  else {
                    pcVar4 = (char *)rglString::char_p(local_b8);
                    dVar6 = strtod(pcVar4,(char **)0x0);
                    module_ini_options._312_4_ = (BADTYPE)dVar6;
                    plVar3 = (long *)rglIO_text_stream::operator<<
                                               ((rglIO_text_stream *)&rgl_log,
                                                "Setting armor_soak_factor_against_blunt = ");
                    plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,0x448f918);
                    (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                  }
                }
                else {
                  pcVar4 = (char *)rglString::char_p(local_b8);
                  dVar6 = strtod(pcVar4,(char **)0x0);
                  module_ini_options._308_4_ = (BADTYPE)dVar6;
                  plVar3 = (long *)rglIO_text_stream::operator<<
                                             ((rglIO_text_stream *)&rgl_log,
                                              "Setting armor_soak_factor_against_pierce = ");
                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,0x448f914);
                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                }
              }
              else {
                pcVar4 = (char *)rglString::char_p(local_b8);
                dVar6 = strtod(pcVar4,(char **)0x0);
                module_ini_options._304_4_ = (BADTYPE)dVar6;
                plVar3 = (long *)rglIO_text_stream::operator<<
                                           ((rglIO_text_stream *)&rgl_log,
                                            "Setting armor_soak_factor_against_cut = ");
                plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,0x448f910);
                (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
              }
            }
            else {
              pcVar4 = (char *)rglString::char_p(local_b8);
              dVar6 = strtod(pcVar4,(char **)0x0);
              module_ini_options._164_4_ = (BADTYPE)dVar6;
              plVar3 = (long *)rglIO_text_stream::operator<<
                                         ((rglIO_text_stream *)&rgl_log,"Setting Time Multiplier = "
                                         );
              plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,0x448f884);
              (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
            }
          }
          else {
            pcVar4 = (char *)rglString::char_p(local_b8);
            lVar5 = strtol(pcVar4,(char **)0x0,10);
            module_ini_options._152_4_ = SUB84(lVar5,0);
          }
          goto LAB_00ebe87a;
        }
      }
      plVar3 = (long *)rglIO_text_stream::operator<<
                                 ((rglIO_text_stream *)&rgl_log,"Loading Module Resource ");
      plVar3 = (long *)(**(code **)(*plVar3 + 0x18))(plVar3,local_b8);
      (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
      rglResource_manager::process_stream((rglResource_manager *)rgl_rm,local_b8,1,false);
      goto LAB_00ebe87a;
    }
  }
  plVar3 = (long *)rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Loading Resource ");
  plVar3 = (long *)(**(code **)(*plVar3 + 0x18))(plVar3,local_b8);
  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
  rglResource_manager::process_stream((rglResource_manager *)rgl_rm,local_b8,0,false);
LAB_00ebe87a:
  rglString::~rglString(local_b8);
  rglString::~rglString(arStack_158);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

