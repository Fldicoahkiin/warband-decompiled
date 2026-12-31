// Map_event::tick(float)  Linux 0xe722a0

/* Map_event::tick(float) */

undefined8 Map_event::tick(float param_1)

{
  long *plVar1;
  uint uVar2;
  Map_event *in_RDI;
  long in_FS_OFFSET;
  float fVar3;
  undefined8 uVar4;
  undefined1 in_register_00001204 [12];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint local_3c;
  Map_event *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  
  auVar5._4_12_ = in_register_00001204;
  auVar5._0_4_ = param_1;
  uVar4 = auVar5._0_8_;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(int *)(in_RDI + 0xf0) == *(int *)(cur_game + 0x738)) ||
     (*(int *)(cur_game + 0x738) == *(int *)(in_RDI + 0xf4))) {
    *(undefined1 *)(*(long *)(in_RDI + 0xe8) + 0x170) = 0;
  }
  else {
    if (*(int *)(in_RDI + 0x14) == 1) {
      fVar3 = *(float *)(in_RDI + 0xd0);
      if (((0.5 < fVar3) && (*(char *)(cur_game + 0x755) == '\0')) &&
         (10.5 < (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x118)] - *(long *)(in_RDI + 0x120)) /
                 100000.0)) {
        local_30 = 0xffffffff;
        local_2c = 0;
        local_18 = 0x3f800000;
        local_14 = 0;
        local_20 = *(undefined8 *)(*(long *)(in_RDI + 0xe8) + 0xa0);
        local_28 = *(undefined8 *)(*(long *)(in_RDI + 0xe8) + 0x98);
        local_3c = 0;
        local_38 = in_RDI + 0x128;
        Game_sounds::play_sound_code
                  ((Game_sounds *)&game_sounds,99,(rglSound_properties *)&local_38,(int *)&local_3c)
        ;
        fVar3 = *(float *)(in_RDI + 0xd0);
        *(undefined8 *)(in_RDI + 0x120) = (&rgl_cur_msec)[*(int *)(in_RDI + 0x118)];
      }
      if (((fVar3 < 0.05) && (*(int *)(in_RDI + 0x128) != -1)) &&
         ((float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x118)] - *(long *)(in_RDI + 0x120)) / 100000.0
          < 10.0)) {
        rglSound_manager::stop_sound((rglSound_manager *)rgl_sound_manager,*(int *)(in_RDI + 0x128))
        ;
      }
      auVar6._4_12_ = SUB1612((undefined1  [16])0x0,4);
      auVar6._0_4_ = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0xf8)] - *(long *)(in_RDI + 0x100)) /
                     100000.0;
      uVar4 = auVar6._0_8_;
      if (*(float *)(in_RDI + 0x108) <= auVar6._0_4_ && auVar6._0_4_ != *(float *)(in_RDI + 0x108))
      {
        *(undefined8 *)(in_RDI + 0x100) = (&rgl_cur_msec)[*(int *)(in_RDI + 0xf8)];
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        *(float *)(in_RDI + 0x108) =
             ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.36 + 0.36;
        uVar4 = simulate_battle(in_RDI);
      }
    }
    plVar1 = *(long **)(in_RDI + 0xe8);
    if (plVar1 != (long *)0x0) {
      local_3c = 0xffffffff;
      uVar2 = (uint)(long)(*(float *)(in_RDI + 0xd0) * 256.0);
      if (uVar2 < 0xff) {
        local_3c = uVar2 << 0x18 | 0xffffff;
      }
      *(bool *)(plVar1 + 0x2e) = 0.01 < *(float *)(in_RDI + 0xd0);
      uVar4 = (**(code **)(*plVar1 + 0xd8))(plVar1,&local_3c);
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

