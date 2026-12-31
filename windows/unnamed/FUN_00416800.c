// FUN_00416800  Windows 0x416800

void __thiscall FUN_00416800(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  FUN_004535a0();
  FUN_004535a0();
  cVar1 = FUN_00453050(&DAT_007c0dd8);
  if (cVar1 != '\0') {
    return;
  }
  cVar1 = FUN_00453050("start_windowed");
  if (cVar1 != '\0') {
    uVar2 = 1;
    if (*(int *)(param_3 + 0xc) != 0) {
      uVar2 = FUN_00452f30();
      uVar2 = FUN_00626c10(uVar2);
    }
    param_1[0x2f] = uVar2;
    return;
  }
  cVar1 = FUN_00453050("skip_tutorial");
  if (cVar1 != '\0') {
    uVar2 = 1;
    if (*(int *)(param_3 + 0xc) != 0) {
      uVar2 = FUN_00452f30();
      uVar2 = FUN_00626c10(uVar2);
    }
    param_1[0x30] = uVar2;
    return;
  }
  cVar1 = FUN_00453050("enable_edit_mode");
  if (cVar1 != '\0') {
    uVar2 = FUN_004167b0(param_3);
    param_1[0x31] = uVar2;
    return;
  }
  cVar1 = FUN_00453050("force_single_threading");
  if (cVar1 != '\0') {
    uVar2 = FUN_004167b0(param_3);
    param_1[0x32] = uVar2;
    return;
  }
  cVar1 = FUN_00453050("debug_mode");
  if (cVar1 != '\0') {
    uVar2 = FUN_004167b0(param_3);
    param_1[0x33] = uVar2;
    return;
  }
  cVar1 = FUN_00453050("cheat_mode");
  if (cVar1 != '\0') {
    uVar2 = FUN_004167b0(param_3);
    param_1[0x34] = uVar2;
    return;
  }
  cVar1 = FUN_00453050("enable_blood");
  if (cVar1 == '\0') {
    cVar1 = FUN_00453050("disable_music");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x39] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("disable_sound");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x3a] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("use_ondemand_textures_");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x2b] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("use_ondemand_textures_mt");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x2c] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("show_framerate");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x2d] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("max_framerate");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x2e] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("use_pixel_shaders");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x38] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("use_vertex_shaders");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[2] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("fake_reflections");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x36] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("disable_frequency_variation");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x37] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("texture_detail");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x2a] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("render_buffer_size");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x3c] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("first_time");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x29] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("display_width");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x3d] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("display_height");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x3e] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("display_bits");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x3f] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("antialiasing");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x40] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("sample_quality");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x41] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("alpha2coverage");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x42] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("force_vsync");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x43] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("shadowmap_quality");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x45] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("shader_quality");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x48] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("postfx_dof");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x49] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("postfx_hdr");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x4a] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("postfx_autoexp");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x4b] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("flora_degrade_distance");
    if (cVar1 != '\0') {
      fVar3 = (float10)FUN_004167d0(param_3);
      param_1[0x4c] = (float)fVar3;
      return;
    }
    cVar1 = FUN_00453050("flora_lod_detail");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x4d] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("use_instancing");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x4e] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("use_secure_connection");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x4f] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("max_number_of_connections");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x50] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("look_for_server_on_this_machine");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[0x51] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("music_volume");
    if (cVar1 != '\0') {
      fVar3 = (float10)FUN_004167d0(param_3);
      param_1[4] = (float)fVar3;
      return;
    }
    cVar1 = FUN_00453050("sound_volume");
    if (cVar1 != '\0') {
      fVar3 = (float10)FUN_004167d0(param_3);
      param_1[5] = (float)fVar3;
      return;
    }
    cVar1 = FUN_00453050("mouse_sensitivity");
    if (cVar1 != '\0') {
      fVar3 = (float10)FUN_004167d0(param_3);
      param_1[6] = (float)fVar3;
      return;
    }
    cVar1 = FUN_00453050("invert_mouse");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[7] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("enable_lighting");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[9] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("enable_particles");
    if (cVar1 != '\0') {
      uVar2 = FUN_004167b0(param_3);
      param_1[10] = uVar2;
      return;
    }
    cVar1 = FUN_00453050("enable_blood");
    if (cVar1 == '\0') {
      cVar1 = FUN_00453050("enable_character_shadows");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0xb] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("enable_accurate_shadows");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0xd] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("number_of_corpses");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        *param_1 = uVar2;
        return;
      }
      cVar1 = FUN_00453050("grass_density");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0xe] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("combat_speed");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x14] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("friend_combat_difficulty");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x16] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("adapter_format");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x28] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("reduce_combat_ai");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x12] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("reduce_campaign_ai");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x13] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("combat_difficulty");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x15] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("display_labels");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x17] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("display_targeting_reticule");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x1b] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("display_attack_direction");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x1c] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("turn_camera_with_horse_in_first_person");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x1d] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("verbose_damage");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x18] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("verbose_shot_difficulty");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x19] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("battle_size");
      if (cVar1 != '\0') {
        fVar3 = (float10)FUN_004167d0(param_3);
        param_1[0x21] = (float)fVar3;
        return;
      }
      cVar1 = FUN_00453050("attack_direction_control");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x1e] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("defend_direction_control");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x1f] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("lance_control");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x20] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("anisotropic_filtering");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0xf] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("enable_environment_shadows");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0xc] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("verbose_casualties");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x1a] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("verbose_experience");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x22] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("realistic_shadows_on_plants");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x23] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("number_of_ragdolls");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[1] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("gamma");
      if (cVar1 != '\0') {
        fVar3 = (float10)FUN_004167d0(param_3);
        param_1[0x24] = (float)fVar3;
        return;
      }
      cVar1 = FUN_00453050("character_detail");
      if (cVar1 != '\0') {
        fVar3 = (float10)FUN_004167d0(param_3);
        param_1[0x25] = (float)fVar3;
        return;
      }
      cVar1 = FUN_00453050("character_shadow_detail");
      if (cVar1 != '\0') {
        fVar3 = (float10)FUN_004167d0(param_3);
        param_1[0x26] = (float)fVar3;
        return;
      }
      cVar1 = FUN_00453050("control_mouse_movement_y_scale");
      if (cVar1 != '\0') {
        fVar3 = (float10)FUN_004167d0(param_3);
        param_1[0x27] = (float)fVar3;
        return;
      }
      cVar1 = FUN_00453050("blood_stains");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[8] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("use_winmm_audio");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x52] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("enable_version_check");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x53] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("enable_aspect_ratio_control");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x54] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("realistic_headshots");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[0x55] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("auto_gfx_quality");
      if (cVar1 != '\0') {
        uVar2 = FUN_004167b0(param_3);
        param_1[3] = uVar2;
        return;
      }
      cVar1 = FUN_00453050("enable_gamepad_vibration");
      if (cVar1 == '\0') {
        return;
      }
      uVar2 = FUN_004167b0(param_3);
      param_1[0x56] = uVar2;
      return;
    }
  }
  uVar2 = FUN_004167b0(param_3);
  param_1[0x35] = uVar2;
  return;
}

