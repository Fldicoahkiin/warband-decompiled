// FUN_010c6200  Linux 0x10c6200

void FUN_010c6200(Agent *param_1,float *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long in_FS_OFFSET;
  float fVar6;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  long local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  fVar6 = *(float *)(param_1 + 0xa94) - *param_2 * 0.002;
  *(float *)(param_1 + 0xa94) = fVar6;
  if (1.0 < fVar6) {
    fVar6 = fVar6 - *param_2 * 0.05;
    *(float *)(param_1 + 0xa94) = fVar6;
  }
  if (fVar6 < 0.5) {
    *(undefined4 *)(param_1 + 0xa94) = 0x3f000000;
  }
  if (*(float *)(param_1 + 0xa80) < 9.0) {
    *(float *)(param_1 + 0xa80) = *(float *)(param_1 + 0xa80) + *param_2;
  }
  fVar6 = (float)((&rgl_cur_msec)[*(int *)(param_1 + 0xab0)] - *(long *)(param_1 + 0xab8)) /
          100000.0;
  if (*(float *)(param_1 + 0xac0) <= fVar6 && fVar6 != *(float *)(param_1 + 0xac0)) {
    *(undefined8 *)(param_1 + 0xab8) = (&rgl_cur_msec)[*(int *)(param_1 + 0xab0)];
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    fVar6 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    *(float *)(param_1 + 0xac0) = fVar6 + fVar6 + 5.0;
    Agent::decide_ai_simple_behavior(param_1);
  }
  fVar6 = (float)((&rgl_cur_msec)[*(int *)(param_1 + 0xaf8)] - *(long *)(param_1 + 0xb00)) /
          100000.0;
  if (*(float *)(param_1 + 0xaf0) <= fVar6 && fVar6 != *(float *)(param_1 + 0xaf0)) {
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    *(uint *)(param_1 + 0x905c) = vc_rand_seed >> 0x10 & 0x7fff;
    Agent::do_ai_simple_behavior(param_1);
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    uVar4 = vc_rand_seed >> 0x10;
    *(undefined8 *)(param_1 + 0xb00) = (&rgl_cur_msec)[*(int *)(param_1 + 0xaf8)];
    *(float *)(param_1 + 0xaf0) =
         ((float)((uVar4 & 0x7fff) % 0x3dc9) / 15817.0 + 0.5) * average_sb_check_interval;
  }
  if (*(float *)(param_1 + 0xb18) <=
      (float)((&rgl_cur_msec)[*(int *)(param_1 + 0xb08)] - *(long *)(param_1 + 0xb10)) / 100000.0) {
    if (((byte)param_1[0xac8] & 1) == 0) {
      FUN_01080380(param_1);
    }
    DAT_044df108 = *(undefined4 *)(param_1 + 0x8c04);
    *(undefined4 *)(param_1 + 0x8bf8) = 0;
    *(undefined4 *)(param_1 + 0x8bfc) = 0;
    *(undefined4 *)(param_1 + 0x8c04) = 0;
    Agent::do_ai_movement(param_1);
    lVar3 = cur_game;
    fVar6 = (float)(int)rgl_config._72_4_;
    *(undefined8 *)(param_1 + 0xb10) = (&rgl_cur_msec)[*(int *)(param_1 + 0xb08)];
    uVar4 = vc_rand_seed * 0x343fd + 0x269ec3;
    iVar1 = *(int *)((long)*(int *)(param_1 + 0x2d0) * 0x1070 + *(long *)(lVar3 + 0x141a8) + 0x2e8);
    vc_rand_seed = uVar4 * 0x343fd + 0x269ec3;
    uVar5 = vc_rand_seed >> 0x10;
    local_28 = *(undefined4 *)(param_1 + 0x8c04);
    *(float *)(param_1 + 0xb18) =
         fVar6 * 0.02 + 0.2 / (float)(iVar1 + 10) + 0.05 +
         ((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.03;
    fVar6 = ((float)((uVar5 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + fVar6 * 0.1 + 0.1;
    if (-1 < *(int *)(param_1 + 0x2d0)) {
      fVar6 = fVar6 * (40.0 / ((float)iVar1 + 30.0));
    }
    local_20 = (long)(fVar6 * 100000.0 + (float)DAT_040ff1b0);
    *(uint *)(param_1 + 0x8bf8) = *(uint *)(param_1 + 0x8bf8) | DAT_044df10c;
    *(uint *)(param_1 + 0x8bfc) = *(uint *)(param_1 + 0x8bfc) | DAT_044df110;
    puVar2 = *(undefined8 **)(param_1 + 0x8c38);
    if (puVar2 == (undefined8 *)(*(long *)(param_1 + 0x8c48) + -0x30)) {
      std::deque<Control_stream_element,std::allocator<Control_stream_element>>::
      _M_push_back_aux<Control_stream_element_const&>
                ((deque<Control_stream_element,std::allocator<Control_stream_element>> *)
                 (param_1 + 0x8c08),(Control_stream_element *)&local_48);
    }
    else {
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = local_48;
        puVar2[1] = local_40;
        puVar2[2] = local_38;
        puVar2[3] = local_30;
        puVar2[4] = CONCAT44(uStack_24,local_28);
        puVar2[5] = local_20;
      }
      *(undefined8 **)(param_1 + 0x8c38) = puVar2 + 6;
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

