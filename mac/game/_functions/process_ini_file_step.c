// process_ini_file_step(int const&, int const&, bool)  macOS 0x1009ed6d2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009ed6d2(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  char ***pppcVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  undefined4 local_160 [2];
  char ***local_158;
  undefined8 local_150;
  undefined1 local_148 [128];
  undefined4 local_c8 [2];
  char *local_c0;
  undefined8 local_b8;
  char local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  local_b8 = 0x80;
  local_b0[0] = '\0';
  local_c8[0] = 0;
  local_150 = 0x80;
  local_148[0] = 0;
  local_160[0] = 0;
  local_158 = (char ***)local_148;
  local_c0 = local_b0;
  if (param_2 == '\0') {
    FUN_10096ca08(&DAT_1014b38d0,param_1,local_c8,local_160);
  }
  else {
    FUN_10096ca08(&DAT_1015e38d8,param_1,local_c8,local_160);
  }
  iVar2 = local_b8._4_4_;
  if (local_b8._4_4_ == 0) goto LAB_1009ee4c2;
  iVar1 = _strcmp(local_c0,"load_resource");
  if (iVar1 != 0) {
    iVar1 = _strcmp(local_c0,"load_resource_nofast");
    if (iVar1 != 0) {
      iVar1 = _strcmp(local_c0,"load_mod_resource");
      if (iVar1 != 0) {
        iVar1 = _strcmp(local_c0,"load_module_resource");
        if (iVar1 != 0) {
          iVar1 = _strcmp(local_c0,"compatible_with_warband");
          if (iVar1 == 0) {
            pppcVar4 = (char ***)&local_158;
            if (local_158 != (char ***)0x0) {
              pppcVar4 = local_158;
            }
            DAT_1014b35f0 = _atoi((char *)pppcVar4);
          }
          else {
            iVar1 = _strcmp(local_c0,"time_multiplier");
            if (iVar1 == 0) {
              pppcVar4 = (char ***)&local_158;
              if (local_158 != (char ***)0x0) {
                pppcVar4 = local_158;
              }
              dVar6 = _atof((char *)pppcVar4);
              _DAT_1014b35fc = (float)dVar6;
              plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,"Setting Time Multiplier = ");
              plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,&DAT_1014b35fc);
              (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
            }
            else {
              iVar1 = _strcmp(local_c0,"armor_soak_factor_against_cut");
              if (iVar1 == 0) {
                pppcVar4 = (char ***)&local_158;
                if (local_158 != (char ***)0x0) {
                  pppcVar4 = local_158;
                }
                dVar6 = _atof((char *)pppcVar4);
                DAT_1014b3688 = (float)dVar6;
                plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                               "Setting armor_soak_factor_against_cut = ");
                plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,&DAT_1014b3688);
                (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
              }
              else {
                iVar1 = _strcmp(local_c0,"armor_soak_factor_against_pierce");
                if (iVar1 == 0) {
                  pppcVar4 = (char ***)&local_158;
                  if (local_158 != (char ***)0x0) {
                    pppcVar4 = local_158;
                  }
                  dVar6 = _atof((char *)pppcVar4);
                  DAT_1014b368c = (float)dVar6;
                  plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                 "Setting armor_soak_factor_against_pierce = ");
                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,&DAT_1014b368c);
                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                }
                else {
                  iVar1 = _strcmp(local_c0,"armor_soak_factor_against_blunt");
                  if (iVar1 == 0) {
                    pppcVar4 = (char ***)&local_158;
                    if (local_158 != (char ***)0x0) {
                      pppcVar4 = local_158;
                    }
                    dVar6 = _atof((char *)pppcVar4);
                    DAT_1014b3690 = (float)dVar6;
                    plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                   "Setting armor_soak_factor_against_blunt = ");
                    plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,&DAT_1014b3690);
                    (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                  }
                  else {
                    iVar1 = _strcmp(local_c0,"armor_reduction_factor_against_cut");
                    if (iVar1 == 0) {
                      pppcVar4 = (char ***)&local_158;
                      if (local_158 != (char ***)0x0) {
                        pppcVar4 = local_158;
                      }
                      dVar6 = _atof((char *)pppcVar4);
                      DAT_1014b3694 = (float)dVar6;
                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                     "Setting armor_reduction_factor_against_cut = "
                                                    );
                      plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,&DAT_1014b3694);
                      (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                    }
                    else {
                      iVar1 = _strcmp(local_c0,"armor_reduction_factor_against_pierce");
                      if (iVar1 == 0) {
                        pppcVar4 = (char ***)&local_158;
                        if (local_158 != (char ***)0x0) {
                          pppcVar4 = local_158;
                        }
                        dVar6 = _atof((char *)pppcVar4);
                        DAT_1014b3698 = (float)dVar6;
                        plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                              
                                                  "Setting armor_reduction_factor_against_pierce = "
                                                  );
                        plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,&DAT_1014b3698);
                        (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                      }
                      else {
                        iVar1 = _strcmp(local_c0,"armor_reduction_factor_against_blunt");
                        if (iVar1 == 0) {
                          pppcVar4 = (char ***)&local_158;
                          if (local_158 != (char ***)0x0) {
                            pppcVar4 = local_158;
                          }
                          dVar6 = _atof((char *)pppcVar4);
                          DAT_1014b369c = (float)dVar6;
                          plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                  
                                                  "Setting armor_reduction_factor_against_blunt = ")
                          ;
                          plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,&DAT_1014b369c);
                          (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                        }
                        else {
                          iVar1 = _strcmp(local_c0,"missile_damage_speed_power");
                          if (iVar1 == 0) {
                            pppcVar4 = (char ***)&local_158;
                            if (local_158 != (char ***)0x0) {
                              pppcVar4 = local_158;
                            }
                            dVar6 = _atof((char *)pppcVar4);
                            fVar5 = (float)dVar6;
                            fVar7 = 2.0;
                            if (fVar5 <= 2.0) {
                              fVar7 = fVar5;
                            }
                            DAT_1014b36a0 =
                                 -(uint)(fVar5 < 1.0) & 0x3f800000 |
                                 ~-(uint)(fVar5 < 1.0) & (uint)fVar7;
                            plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                           "Setting missile_damage_speed_power = ");
                            plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,&DAT_1014b36a0);
                            (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                          }
                          else {
                            iVar1 = _strcmp(local_c0,"melee_damage_speed_power");
                            if (iVar1 == 0) {
                              pppcVar4 = (char ***)&local_158;
                              if (local_158 != (char ***)0x0) {
                                pppcVar4 = local_158;
                              }
                              dVar6 = _atof((char *)pppcVar4);
                              fVar5 = (float)dVar6;
                              fVar7 = 2.0;
                              if (fVar5 <= 2.0) {
                                fVar7 = fVar5;
                              }
                              DAT_1014b36a4 =
                                   -(uint)(fVar5 < 1.0) & 0x3f800000 |
                                   ~-(uint)(fVar5 < 1.0) & (uint)fVar7;
                              plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                             "Setting melee_damage_speed_power = ");
                              plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,&DAT_1014b36a4);
                              (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                            }
                            else {
                              iVar1 = _strcmp(local_c0,"multiplayer_walk_enabled");
                              if (iVar1 == 0) {
                                pppcVar4 = (char ***)&local_158;
                                if (local_158 != (char ***)0x0) {
                                  pppcVar4 = local_158;
                                }
                                DAT_1014b36a8 = _atoi((char *)pppcVar4);
                                plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                               "Setting multiplayer_walk_enabled = "
                                                              );
                                plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                           (plVar3,&DAT_1014b36a8);
                                (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                              }
                              else {
                                iVar1 = _strcmp(local_c0,"mission_object_prune_time");
                                if (iVar1 == 0) {
                                  pppcVar4 = (char ***)&local_158;
                                  if (local_158 != (char ***)0x0) {
                                    pppcVar4 = local_158;
                                  }
                                  _DAT_1014b36ac = _atoi((char *)pppcVar4);
                                  plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                  
                                                  "Setting mission_object_prune_time = ");
                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                             (plVar3,&DAT_1014b36ac);
                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                }
                                else {
                                  iVar1 = _strcmp(local_c0,"damage_interrupt_attack_treshold");
                                  if (iVar1 != 0) {
                                    iVar1 = _strcmp(local_c0,"damage_interrupt_attack_threshold");
                                    if (iVar1 != 0) {
                                      iVar1 = _strcmp(local_c0,
                                                  "damage_interrupt_attack_threshold_mp");
                                      if (iVar1 == 0) {
                                        pppcVar4 = (char ***)&local_158;
                                        if (local_158 != (char ***)0x0) {
                                          pppcVar4 = local_158;
                                        }
                                        dVar6 = _atof((char *)pppcVar4);
                                        DAT_1014b3684 = (float)dVar6;
                                        plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                              
                                                  "Setting damage_interrupt_attack_treshold_mp = ");
                                        plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                   (plVar3,&DAT_1014b3684);
                                        (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                      }
                                      else {
                                        iVar1 = _strcmp(local_c0,"horse_charge_damage_multiplier");
                                        if (iVar1 == 0) {
                                          pppcVar4 = (char ***)&local_158;
                                          if (local_158 != (char ***)0x0) {
                                            pppcVar4 = local_158;
                                          }
                                          dVar6 = _atof((char *)pppcVar4);
                                          _DAT_1014b36b0 = (float)dVar6;
                                          plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                  
                                                  "Setting horse_charge_damage_multiplier = ");
                                          plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                     (plVar3,&DAT_1014b36b0);
                                          (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                        }
                                        else {
                                          iVar1 = _strcmp(local_c0,"couched_lance_damage_multiplier"
                                                         );
                                          if (iVar1 == 0) {
                                            pppcVar4 = (char ***)&local_158;
                                            if (local_158 != (char ***)0x0) {
                                              pppcVar4 = local_158;
                                            }
                                            dVar6 = _atof((char *)pppcVar4);
                                            _DAT_1014b36b4 = (float)dVar6;
                                            plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                      
                                                  "Setting couched_lance_damage_multiplier = ");
                                            plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                       (plVar3,&DAT_1014b36b4);
                                            (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                          }
                                          else {
                                            iVar1 = _strcmp(local_c0,"fall_damage_multiplier");
                                            if (iVar1 == 0) {
                                              pppcVar4 = (char ***)&local_158;
                                              if (local_158 != (char ***)0x0) {
                                                pppcVar4 = local_158;
                                              }
                                              dVar6 = _atof((char *)pppcVar4);
                                              _DAT_1014b36b8 = (float)dVar6;
                                              plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                          
                                                  "Setting fall_damage_multiplier = ");
                                              plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                         (plVar3,&DAT_1014b36b8);
                                              (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                            }
                                            else {
                                              iVar1 = _strcmp(local_c0,"shield_penetration_offset");
                                              if (iVar1 == 0) {
                                                pppcVar4 = (char ***)&local_158;
                                                if (local_158 != (char ***)0x0) {
                                                  pppcVar4 = local_158;
                                                }
                                                dVar6 = _atof((char *)pppcVar4);
                                                DAT_1014b36bc = (float)dVar6;
                                                plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                              
                                                  "Setting shield_penetration_offset = ");
                                                plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                           (plVar3,&DAT_1014b36bc);
                                                (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                              }
                                              else {
                                                iVar1 = _strcmp(local_c0,"shield_penetration_factor"
                                                               );
                                                if (iVar1 == 0) {
                                                  pppcVar4 = (char ***)&local_158;
                                                  if (local_158 != (char ***)0x0) {
                                                    pppcVar4 = local_158;
                                                  }
                                                  dVar6 = _atof((char *)pppcVar4);
                                                  DAT_1014b36c0 = (float)dVar6;
                                                  plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                  
                                                  "Setting shield_penetration_factor = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_1014b36c0)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                }
                                                else {
                                                  iVar1 = _strcmp(local_c0,"seeing_range");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    _DAT_1014b3600 = (float)dVar6;
                                                    plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                      
                                                  "Setting Seeing Range Multiplier = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_1014b3600)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "track_spotting_multiplier");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    DAT_1014b3604 = (float)dVar6;
                                                    plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                      
                                                  "Setting Track Spotting Multiplier = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_1014b3604)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"blood_multiplier");
                                                    if (iVar1 != 0) {
                                                      iVar1 = _strcmp(local_c0,
                                                  "skill_leadership_bonus");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b360c = _atoi((char *)pppcVar4);
                                                    plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                      
                                                  "Setting Skill Leadership Bonus = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                                             (plVar3,&DAT_1014b360c)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "skill_prisoner_management_bonus");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b3610 = _atoi((char *)pppcVar4);
                                                    plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                      
                                                  "Setting Skill Prisoner Management Bonus = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                                             (plVar3,&DAT_1014b3610)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"base_companion_limit")
                                                    ;
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b3614 = _atoi((char *)pppcVar4);
                                                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                          
                                                  "Setting Base Companion Limit = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                                             (plVar3,&DAT_1014b3614)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"player_xp_multiplier")
                                                    ;
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      dVar6 = _atof((char *)pppcVar4);
                                                      fVar5 = (float)dVar6;
                                                      fVar7 = 10.0;
                                                      if (fVar5 <= 10.0) {
                                                        fVar7 = fVar5;
                                                      }
                                                      DAT_1014b3618 =
                                                           -(uint)(fVar5 < 1.0) & 0x3f800000 |
                                                           ~-(uint)(fVar5 < 1.0) & (uint)fVar7;
                                                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                          
                                                  "Setting player_xp_multiplier = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_1014b3618)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"hero_xp_multiplier");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      dVar6 = _atof((char *)pppcVar4);
                                                      DAT_1014b361c = (float)dVar6;
                                                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                          
                                                  "Setting hero_xp_multiplier = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_1014b361c)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "regulars_xp_multiplier");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    _DAT_1014b3620 = (float)dVar6;
                                                    plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                      
                                                  "Setting regulars_xp_multiplier = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_1014b3620)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"hero_wounded_treshold"
                                                                   );
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      dVar6 = _atof((char *)pppcVar4);
                                                      DAT_1014b3624 = (float)dVar6;
                                                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                          
                                                  "Setting hero_wounded_treshold = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_1014b3624)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "player_wounded_treshold");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    DAT_1014b3628 = (float)dVar6;
                                                    plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                      
                                                  "Setting player_wounded_treshold = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_1014b3628)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"map_min_x");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      dVar6 = _atof((char *)pppcVar4);
                                                      DAT_102822d40 = (float)dVar6;
                                                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                          
                                                  "Setting Map Min X = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_102822d40)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"map_min_y");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      dVar6 = _atof((char *)pppcVar4);
                                                      DAT_102822d44 = (float)dVar6;
                                                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                          
                                                  "Setting Map Min Y = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_102822d44)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"map_max_x");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      dVar6 = _atof((char *)pppcVar4);
                                                      DAT_102822d38 = (float)dVar6;
                                                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                          
                                                  "Setting Map Max X = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_102822d38)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"map_max_y");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      dVar6 = _atof((char *)pppcVar4);
                                                      DAT_102822d3c = (float)dVar6;
                                                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                          
                                                  "Setting Map Max Y = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                                             (plVar3,&DAT_102822d3c)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"map_sea_direction");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      dVar6 = _atof((char *)pppcVar4);
                                                      DAT_1014b3630 = (float)dVar6;
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,
                                                  "map_sea_wave_rotation");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    DAT_1014b3634 = (float)dVar6;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"map_sea_speed_x");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      dVar6 = _atof((char *)pppcVar4);
                                                      DAT_1014b3638 = (float)dVar6;
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,"map_sea_speed_y");
                                                      if (iVar1 == 0) {
                                                        pppcVar4 = (char ***)&local_158;
                                                        if (local_158 != (char ***)0x0) {
                                                          pppcVar4 = local_158;
                                                        }
                                                        dVar6 = _atof((char *)pppcVar4);
                                                        DAT_1014b363c = (float)dVar6;
                                                      }
                                                      else {
                                                        iVar1 = _strcmp(local_c0,
                                                  "map_river_direction");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    DAT_1014b3640 = (float)dVar6;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"map_river_speed_x");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      dVar6 = _atof((char *)pppcVar4);
                                                      DAT_1014b3644 = (float)dVar6;
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,"map_river_speed_y");
                                                      if (iVar1 == 0) {
                                                        pppcVar4 = (char ***)&local_158;
                                                        if (local_158 != (char ***)0x0) {
                                                          pppcVar4 = local_158;
                                                        }
                                                        dVar6 = _atof((char *)pppcVar4);
                                                        _DAT_1014b3648 = (float)dVar6;
                                                      }
                                                      else {
                                                        iVar1 = _strcmp(local_c0,"map_max_elevation"
                                                                       );
                                                        if (iVar1 == 0) {
                                                          pppcVar4 = (char ***)&local_158;
                                                          if (local_158 != (char ***)0x0) {
                                                            pppcVar4 = local_158;
                                                          }
                                                          dVar6 = _atof((char *)pppcVar4);
                                                          DAT_1014b3650 = (float)dVar6;
                                                        }
                                                        else {
                                                          iVar1 = _strcmp(local_c0,
                                                  "map_min_elevation");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    DAT_1014b3654 = (float)dVar6;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"map_tree_types");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b3664 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,"map_snow_tree_types"
                                                                     );
                                                      if (iVar1 == 0) {
                                                        pppcVar4 = (char ***)&local_158;
                                                        if (local_158 != (char ***)0x0) {
                                                          pppcVar4 = local_158;
                                                        }
                                                        DAT_1014b3668 = _atoi((char *)pppcVar4);
                                                      }
                                                      else {
                                                        iVar1 = _strcmp(local_c0,
                                                  "map_steppe_tree_types");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b366c = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"map_desert_tree_types"
                                                                   );
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b3670 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,
                                                  "display_wp_one_handed");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_102822d50 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"display_wp_two_handed"
                                                                   );
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      _DAT_102822d54 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,"display_wp_polearms"
                                                                     );
                                                      if (iVar1 == 0) {
                                                        pppcVar4 = (char ***)&local_158;
                                                        if (local_158 != (char ***)0x0) {
                                                          pppcVar4 = local_158;
                                                        }
                                                        _DAT_102822d58 = _atoi((char *)pppcVar4);
                                                      }
                                                      else {
                                                        iVar1 = _strcmp(local_c0,
                                                  "display_wp_archery");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    _DAT_102822d5c = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"display_wp_crossbows")
                                                    ;
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      _DAT_102822d60 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,"display_wp_throwing"
                                                                     );
                                                      if (iVar1 == 0) {
                                                        pppcVar4 = (char ***)&local_158;
                                                        if (local_158 != (char ***)0x0) {
                                                          pppcVar4 = local_158;
                                                        }
                                                        _DAT_102822d64 = _atoi((char *)pppcVar4);
                                                      }
                                                      else {
                                                        iVar1 = _strcmp(local_c0,
                                                  "display_wp_firearms");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    _DAT_102822d68 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"module_version");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_102822d34 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,
                                                  "compatible_module_version");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_102822d28 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "compatible_savegame_module_version");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_102822d2c = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"scan_module_textures")
                                                    ;
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b35f4 = _atoi((char *)pppcVar4);
                                                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                          
                                                  "Scan Module Textures = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                                             (plVar3,&DAT_1014b35f4)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"scan_module_sounds");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      _DAT_1014b35f8 = _atoi((char *)pppcVar4);
                                                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                          
                                                  "Scan Module Sounds = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                                             (plVar3,&DAT_1014b35f8)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"module_name");
                                                    if (iVar1 == 0) {
                                                      FUN_100ab1816(&DAT_1014b3558,local_160);
                                                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                          
                                                  "Module_name = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x18))
                                                                             (plVar3,&DAT_1014b3558)
                                                  ;
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"num_hints");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b362c = _atoi((char *)pppcVar4);
                                                      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                     "Num Hints = ")
                                                      ;
                                                      plVar3 = (long *)(**(code **)(*plVar3 + 0x30))
                                                                                 (plVar3,&
                                                  DAT_1014b362c);
                                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"starting_year");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      _DAT_1014b3674 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,"starting_month");
                                                      if (iVar1 == 0) {
                                                        pppcVar4 = (char ***)&local_158;
                                                        if (local_158 != (char ***)0x0) {
                                                          pppcVar4 = local_158;
                                                        }
                                                        _DAT_1014b3678 = _atoi((char *)pppcVar4);
                                                      }
                                                      else {
                                                        iVar1 = _strcmp(local_c0,"starting_day");
                                                        if (iVar1 == 0) {
                                                          pppcVar4 = (char ***)&local_158;
                                                          if (local_158 != (char ***)0x0) {
                                                            pppcVar4 = local_158;
                                                          }
                                                          _DAT_1014b367c = _atoi((char *)pppcVar4);
                                                        }
                                                        else {
                                                          iVar1 = _strcmp(local_c0,
                                                  "disable_food_slot");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b36c4 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"limit_hair_colors");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b36c8 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,"show_faction_color")
                                                      ;
                                                      if (iVar1 == 0) {
                                                        pppcVar4 = (char ***)&local_158;
                                                        if (local_158 != (char ***)0x0) {
                                                          pppcVar4 = local_158;
                                                        }
                                                        DAT_1014b36cc = _atoi((char *)pppcVar4);
                                                      }
                                                      else {
                                                        iVar1 = _strcmp(local_c0,"show_quest_notes")
                                                        ;
                                                        if (iVar1 == 0) {
                                                          pppcVar4 = (char ***)&local_158;
                                                          if (local_158 != (char ***)0x0) {
                                                            pppcVar4 = local_158;
                                                          }
                                                          DAT_1014b36d0 = _atoi((char *)pppcVar4);
                                                        }
                                                        else {
                                                          iVar1 = _strcmp(local_c0,
                                                  "show_multiplayer_gold");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b36d4 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"can_crouch");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b36d8 = _atoi((char *)pppcVar4);
                                                      DAT_101465114 =
                                                           0x1d - (uint)(DAT_1014b36d8 == 0);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,
                                                  "use_advanced_formation");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b36dc = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "can_objects_make_sound");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b3710 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"disable_zoom");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b3714 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,
                                                  "use_crossbow_as_firearm");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b36e0 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "can_reload_while_moving");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b36e4 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "can_run_faster_with_skills");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b36e8 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"use_phased_reload");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b36ec = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,
                                                  "horses_try_running_away");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b36f0 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "horses_rear_with_attack");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b36f4 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"sync_ragdoll_effects")
                                                    ;
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b3700 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,
                                                  "can_adjust_camera_distance");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b3704 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "restrict_attacks_more_in_multiplayer");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b370c = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"has_forced_particles")
                                                    ;
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b3708 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,
                                                  "no_friendly_fire_for_bots");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b36fc = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "lance_pike_effect_speed");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    _DAT_1014b36f8 = (float)dVar6;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"has_tutorial");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b3718 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,"has_single_player");
                                                      if (iVar1 == 0) {
                                                        pppcVar4 = (char ***)&local_158;
                                                        if (local_158 != (char ***)0x0) {
                                                          pppcVar4 = local_158;
                                                        }
                                                        DAT_1014b371c = _atoi((char *)pppcVar4);
                                                      }
                                                      else {
                                                        iVar1 = _strcmp(local_c0,"has_multiplayer");
                                                        if (iVar1 == 0) {
                                                          pppcVar4 = (char ***)&local_158;
                                                          if (local_158 != (char ***)0x0) {
                                                            pppcVar4 = local_158;
                                                          }
                                                          DAT_1014b3720 = _atoi((char *)pppcVar4);
                                                        }
                                                        else {
                                                          iVar1 = _strcmp(local_c0,
                                                  "has_custom_battle");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b3724 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "can_use_scene_props_in_single_player");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b3728 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "disable_attack_while_jumping");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b372c = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"disable_high_hdr");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b3730 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,
                                                  "has_accessories_for_female");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b3734 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "show_party_ids_instead_of_names");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    iVar2 = _atoi((char *)pppcVar4);
                                                    DAT_1014b3744 = iVar2 != 0;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "auto_create_note_indices");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b3748 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "dont_load_regular_troop_inventories");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b3740 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "works_with_version_min");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    _DAT_1014b374c = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "works_with_version_max");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    _DAT_1014b3750 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"air_friction_arrow");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      dVar6 = _atof((char *)pppcVar4);
                                                      DAT_1014b377c = (float)dVar6;
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,"air_friction_bullet"
                                                                     );
                                                      if (iVar1 == 0) {
                                                        pppcVar4 = (char ***)&local_158;
                                                        if (local_158 != (char ***)0x0) {
                                                          pppcVar4 = local_158;
                                                        }
                                                        dVar6 = _atof((char *)pppcVar4);
                                                        DAT_1014b3780 = (float)dVar6;
                                                      }
                                                      else {
                                                        iVar1 = _strcmp(local_c0,"battle_size_min");
                                                        if (iVar1 == 0) {
                                                          pppcVar4 = (char ***)&local_158;
                                                          if (local_158 != (char ***)0x0) {
                                                            pppcVar4 = local_158;
                                                          }
                                                          DAT_1014b37a4 = _atoi((char *)pppcVar4);
                                                        }
                                                        else {
                                                          iVar1 = _strcmp(local_c0,"battle_size_max"
                                                                         );
                                                          if (iVar1 == 0) {
                                                            pppcVar4 = (char ***)&local_158;
                                                            if (local_158 != (char ***)0x0) {
                                                              pppcVar4 = local_158;
                                                            }
                                                            DAT_1014b37a8 = _atoi((char *)pppcVar4);
                                                          }
                                                          else {
                                                            iVar1 = _strcmp(local_c0,
                                                  "show_troop_upgrades_button");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b37ac = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "skill_points_per_level");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    DAT_1014b37b0 = (float)dVar6;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "attribute_points_per_level");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    DAT_1014b37b4 = (float)dVar6;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "weapon_points_per_level");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    DAT_1014b37b8 = (float)dVar6;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "level_boundary_multiplier");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    DAT_1014b37bc = (float)dVar6;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "attribute_required_per_skill_level");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b37c0 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "auto_compute_party_radius");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b37c4 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "extra_penetration_factor_soak");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    DAT_1014b3784._0_4_ = (float)dVar6;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "extra_penetration_factor_reduction");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    DAT_1014b3784._4_4_ = (float)dVar6;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "crush_through_treshold");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    _DAT_1014b378c = (float)dVar6;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"screenshot_format");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      _DAT_1014b3790 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,
                                                  "give_performance_warnings");
                                                  if ((iVar1 == 0) && (DAT_101465204 != 0)) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_102822d6c = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "dont_supress_initial_warnings");
                                                  if ((iVar1 == 0) && (DAT_101465204 != 0)) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_102822d70 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "disable_moveable_flag_optimization");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_102822d74 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "add_set_neighbors_to_tangent_flag_to_shader");
                                                  if (iVar1 != 0) {
                                                    iVar1 = _strcmp(local_c0,"far_plane_distance");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      _DAT_1014b3658 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,
                                                  "disable_disband_on_terrain_type");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b365c = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "use_strict_pathfinding_for_ships");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b3660 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "consider_weapon_length_for_weapon_quality");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b37d8 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "disable_force_leaving_conversations");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b37dc = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"sync_block_directions"
                                                                   );
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b3738 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,
                                                  "brace_rotation_limit");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    dVar6 = _atof((char *)pppcVar4);
                                                    DAT_1014b373c = (float)dVar6;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "maximum_number_of_notification_messages");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    _DAT_1014b37e0 = _atoi((char *)pppcVar4);
                                                    _DAT_10384a0a4 = _DAT_1014b37e0;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "ai_decide_direction_according_to_damage");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b37e4 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "meek_modifier_speed_bonus");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b37e8 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "timid_modifier_speed_bonus");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b37ec = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "use_bordered_shadow_sampler");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    _DAT_1014b37f0 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "reduce_texture_loader_memory_usage");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b37d4 = _atoi((char *)pppcVar4);
                                                    if (DAT_1014b37d4 != 0) {
                                                      DAT_101465178 = 0;
                                                    }
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "fix_gamma_on_dx7_operation_colors");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    _DAT_1014b3794 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "use_case_insensitive_mesh_searches");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b3798 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "use_texture_degration_cache");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b379c = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"use_scene_unloading");
                                                    if (iVar1 == 0) {
                                                      pppcVar4 = (char ***)&local_158;
                                                      if (local_158 != (char ***)0x0) {
                                                        pppcVar4 = local_158;
                                                      }
                                                      DAT_1014b37a0 = _atoi((char *)pppcVar4);
                                                    }
                                                    else {
                                                      iVar1 = _strcmp(local_c0,"map_max_distance");
                                                      if (iVar1 == 0) {
                                                        pppcVar4 = (char ***)&local_158;
                                                        if (local_158 != (char ***)0x0) {
                                                          pppcVar4 = local_158;
                                                        }
                                                        dVar6 = _atof((char *)pppcVar4);
                                                        DAT_1014b364c = (float)dVar6;
                                                      }
                                                      else {
                                                        iVar1 = _strcmp(local_c0,
                                                  "shorter_pistol_aiming");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b37c8 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "apply_all_ammo_damage_modifiers");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1014b37cc = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,"supports_directx_7");
                                                    if (iVar1 != 0) {
                                                      iVar1 = _strcmp(local_c0,
                                                  "operation_set_version");
                                                  if (iVar1 != 0) {
                                                    iVar1 = _strcmp(local_c0,
                                                  "compatible_multiplayer_version_no");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1012c2694 = _atoi((char *)pppcVar4);
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(local_c0,
                                                  "compatible_single_player_version_no");
                                                  if (iVar1 == 0) {
                                                    pppcVar4 = (char ***)&local_158;
                                                    if (local_158 != (char ***)0x0) {
                                                      pppcVar4 = local_158;
                                                    }
                                                    DAT_1012c2698 = _atoi((char *)pppcVar4);
                                                  }
                                                  else if (1 < iVar2) {
                                                    plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                                                      
                                                  "Unrecognized Module_info directive = ");
                                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x18))
                                                                             (plVar3,local_c8);
                                                  (**(code **)(*plVar3 + 0x20))
                                                            (plVar3,". Skipping.\n");
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LAB_1009ee4c2;
                                    }
                                  }
                                  pppcVar4 = (char ***)&local_158;
                                  if (local_158 != (char ***)0x0) {
                                    pppcVar4 = local_158;
                                  }
                                  dVar6 = _atof((char *)pppcVar4);
                                  DAT_1014b3680 = (float)dVar6;
                                  plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                                                                                                                  
                                                  "Setting damage_interrupt_attack_treshold = ");
                                  plVar3 = (long *)(**(code **)(*plVar3 + 0x60))
                                                             (plVar3,&DAT_1014b3680);
                                  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_1009ee4c2;
        }
      }
      plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,"Loading Module Resource ");
      plVar3 = (long *)(**(code **)(*plVar3 + 0x18))(plVar3,local_160);
      (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
      FUN_100a55960(local_160,1);
      goto LAB_1009ee4c2;
    }
  }
  plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,"Loading Resource ");
  plVar3 = (long *)(**(code **)(*plVar3 + 0x18))(plVar3,local_160);
  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
  FUN_100a55960(local_160,0);
LAB_1009ee4c2:
  if (local_158 != (char ***)local_148) {
    _free(local_158);
  }
  if (local_c0 != local_b0) {
    _free(local_c0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

