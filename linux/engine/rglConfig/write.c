// rglConfig::write(_IO_FILE*)  Linux 0xed4880

/* rglConfig::write(_IO_FILE*) */

void __thiscall rglConfig::write(rglConfig *this,_IO_FILE *param_1)

{
  long in_FS_OFFSET;
  undefined1 auStack_128 [264];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_00ed1040(param_1,"first_time",*(undefined4 *)(this + 0xa4));
  FUN_00ed1040(param_1,"texture_detail",*(undefined4 *)(this + 0xa8));
  FUN_00ed1040(param_1,"render_buffer_size",*(undefined4 *)(this + 0xf0));
  FUN_00ed1040(param_1,"max_framerate",*(undefined4 *)(this + 0xb8));
  FUN_00ed10c0(param_1,"start_windowed",*(undefined4 *)(this + 0xbc));
  FUN_00ed10c0(param_1,"use_pixel_shaders",*(undefined4 *)(this + 0xe0));
  FUN_00ed10c0(param_1,"use_vertex_shaders",*(undefined4 *)(this + 8));
  FUN_00ed10c0(param_1,"fake_reflections",*(undefined4 *)(this + 0xd8));
  FUN_00ed10c0(param_1,"show_framerate",*(undefined4 *)(this + 0xb4));
  FUN_00ed10c0(param_1,"use_ondemand_textures_",*(undefined4 *)(this + 0xac));
  FUN_00ed10c0(param_1,"use_ondemand_textures_mt",*(undefined4 *)(this + 0xb0));
  FUN_00ed10c0(param_1,"disable_music",*(undefined4 *)(this + 0xe4));
  FUN_00ed10c0(param_1,"disable_sound",*(undefined4 *)(this + 0xe8));
  FUN_00ed10c0(param_1,"disable_frequency_variation",*(undefined4 *)(this + 0xdc));
  FUN_00ed10c0(param_1,"cheat_mode",*(undefined4 *)(this + 0xd0));
  FUN_00ed10c0(param_1,"enable_blood",*(undefined4 *)(this + 0xd4));
  FUN_00ed10c0(param_1,"enable_edit_mode",*(undefined4 *)(this + 0xc4));
  FUN_00ed10c0(param_1,"force_single_threading",*(undefined4 *)(this + 200));
  FUN_00ed10c0(param_1,"debug_mode",*(undefined4 *)(this + 0xcc));
  FUN_00ed1040(param_1,"display_width",*(undefined4 *)(this + 0xf4));
  FUN_00ed1040(param_1,"display_height",*(undefined4 *)(this + 0xf8));
  FUN_00ed1040(param_1,"display_bits",*(undefined4 *)(this + 0xfc));
  FUN_00ed1040(param_1,"antialiasing",*(undefined4 *)(this + 0x100));
  FUN_00ed1040(param_1,"sample_quality",*(undefined4 *)(this + 0x104));
  FUN_00ed1040(param_1,"alpha2coverage",*(undefined4 *)(this + 0x108));
  FUN_00ed1040(param_1,"force_vsync",*(undefined4 *)(this + 0x10c));
  FUN_00ed1040(param_1,"shadowmap_quality",*(undefined4 *)(this + 0x114));
  FUN_00ed1040(param_1,"shader_quality",*(undefined4 *)(this + 0x120));
  FUN_00ed1040(param_1,"postfx_dof",*(undefined4 *)(this + 0x124));
  FUN_00ed1040(param_1,"postfx_hdr",*(undefined4 *)(this + 0x128));
  FUN_00ed1040(param_1,"postfx_autoexp",*(undefined4 *)(this + 300));
  __snprintf_chk((double)*(float *)(this + 0x130),auStack_128,0x100,1,0x100,"%s = %.4f\n",
                 "flora_degrade_distance");
  __fprintf_chk(param_1,1,"%s\n",auStack_128);
  FUN_00ed1040(param_1,"flora_lod_detail",*(undefined4 *)(this + 0x134));
  FUN_00ed1040(param_1,"use_instancing",*(undefined4 *)(this + 0x138));
  FUN_00ed1040(param_1,"use_secure_connection",*(undefined4 *)(this + 0x13c));
  FUN_00ed1040(param_1,"max_number_of_connections",*(undefined4 *)(this + 0x140));
  FUN_00ed1040(param_1,"look_for_server_on_this_machine",*(undefined4 *)(this + 0x144));
  __snprintf_chk((double)*(float *)(this + 0x10),auStack_128,0x100,1,0x100,"%s = %.4f\n",
                 "music_volume");
  __fprintf_chk(param_1,1,"%s\n",auStack_128);
  __snprintf_chk((double)*(float *)(this + 0x14),auStack_128,0x100,1,0x100,"%s = %.4f\n",
                 "sound_volume");
  __fprintf_chk(param_1,1,"%s\n",auStack_128);
  __snprintf_chk((double)*(float *)(this + 0x18),auStack_128,0x100,1,0x100,"%s = %.4f\n",
                 "mouse_sensitivity");
  __fprintf_chk(param_1,1,"%s\n",auStack_128);
  FUN_00ed1040(param_1,"invert_mouse",*(undefined4 *)(this + 0x1c));
  FUN_00ed1040(param_1,"enable_lighting",*(undefined4 *)(this + 0x24));
  FUN_00ed1040(param_1,"enable_particles",*(undefined4 *)(this + 0x28));
  FUN_00ed1040(param_1,"enable_blood",*(undefined4 *)(this + 0xd4));
  FUN_00ed1040(param_1,"enable_character_shadows",*(undefined4 *)(this + 0x2c));
  FUN_00ed1040(param_1,"enable_accurate_shadows",*(undefined4 *)(this + 0x34));
  FUN_00ed1040(param_1,"number_of_corpses",*(undefined4 *)this);
  FUN_00ed1040(param_1,"grass_density",*(undefined4 *)(this + 0x38));
  FUN_00ed1040(param_1,"combat_speed",*(undefined4 *)(this + 0x50));
  FUN_00ed1040(param_1,"friend_combat_difficulty",*(undefined4 *)(this + 0x58));
  FUN_00ed1040(param_1,"adapter_format",*(undefined4 *)(this + 0xa0));
  FUN_00ed1040(param_1,"reduce_combat_ai",*(undefined4 *)(this + 0x48));
  FUN_00ed1040(param_1,"reduce_campaign_ai",*(undefined4 *)(this + 0x4c));
  FUN_00ed1040(param_1,"combat_difficulty",*(undefined4 *)(this + 0x54));
  FUN_00ed1040(param_1,"display_labels",*(undefined4 *)(this + 0x5c));
  FUN_00ed1040(param_1,"display_targeting_reticule",*(undefined4 *)(this + 0x6c));
  FUN_00ed1040(param_1,"display_attack_direction",*(undefined4 *)(this + 0x70));
  FUN_00ed1040(param_1,"turn_camera_with_horse_in_first_person",*(undefined4 *)(this + 0x74));
  FUN_00ed1040(param_1,"verbose_damage",*(undefined4 *)(this + 0x60));
  FUN_00ed1040(param_1,"verbose_shot_difficulty",*(undefined4 *)(this + 100));
  __snprintf_chk((double)*(float *)(this + 0x84),auStack_128,0x100,1,0x100,"%s = %.4f\n",
                 "battle_size");
  __fprintf_chk(param_1,1,"%s\n",auStack_128);
  FUN_00ed1040(param_1,"attack_direction_control",*(undefined4 *)(this + 0x78));
  FUN_00ed1040(param_1,"defend_direction_control",*(undefined4 *)(this + 0x7c));
  FUN_00ed1040(param_1,"lance_control",*(undefined4 *)(this + 0x80));
  FUN_00ed1040(param_1,"anisotropic_filtering",*(undefined4 *)(this + 0x3c));
  FUN_00ed1040(param_1,"enable_environment_shadows",*(undefined4 *)(this + 0x30));
  FUN_00ed1040(param_1,"verbose_casualties",*(undefined4 *)(this + 0x68));
  FUN_00ed1040(param_1,"verbose_experience",*(undefined4 *)(this + 0x88));
  FUN_00ed1040(param_1,"realistic_shadows_on_plants",*(undefined4 *)(this + 0x8c));
  FUN_00ed1040(param_1,"number_of_ragdolls",*(undefined4 *)(this + 4));
  __snprintf_chk((double)*(float *)(this + 0x90),auStack_128,0x100,1,0x100,"%s = %.4f\n","gamma");
  __fprintf_chk(param_1,1,"%s\n",auStack_128);
  __snprintf_chk((double)*(float *)(this + 0x94),auStack_128,0x100,1,0x100,"%s = %.4f\n",
                 "character_detail");
  __fprintf_chk(param_1,1,"%s\n",auStack_128);
  __snprintf_chk((double)*(float *)(this + 0x98),auStack_128,0x100,1,0x100,"%s = %.4f\n",
                 "character_shadow_detail");
  __fprintf_chk(param_1,1,"%s\n",auStack_128);
  __snprintf_chk((double)*(float *)(this + 0x9c),auStack_128,0x100,1,0x100,"%s = %.4f\n",
                 "control_mouse_movement_y_scale");
  __fprintf_chk(param_1,1,"%s\n",auStack_128);
  FUN_00ed1040(param_1,"blood_stains",*(undefined4 *)(this + 0x20));
  FUN_00ed1040(param_1,"use_winmm_audio",*(undefined4 *)(this + 0x148));
  FUN_00ed10c0(param_1,"enable_version_check",*(undefined4 *)(this + 0x14c));
  FUN_00ed10c0(param_1,"enable_aspect_ratio_control",*(undefined4 *)(this + 0x150));
  FUN_00ed10c0(param_1,"realistic_headshots",*(undefined4 *)(this + 0x154));
  FUN_00ed1040(param_1,"auto_gfx_quality",*(undefined4 *)(this + 0xc));
  FUN_00ed1040(param_1,"enable_gamepad_vibration",*(undefined4 *)(this + 0x158));
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

