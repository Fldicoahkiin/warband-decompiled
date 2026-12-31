// Map_window::get_map_camera_input(float)  Linux 0xef7230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Map_window::get_map_camera_input(float) */

void __thiscall Map_window::get_map_camera_input(Map_window *this,float param_1)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (DAT_0449ef02 < 0x2711) {
    if (DAT_0449ef02 < -10000) {
      local_18 = 0.0;
      local_1c = (float)-(int)DAT_0449ef02 * 3.0517578e-05;
    }
    else {
      local_18 = 0.0;
      local_1c = 0.0;
    }
  }
  else {
    local_1c = 0.0;
    local_18 = (float)(int)DAT_0449ef02 * 3.0517578e-05;
  }
  if (DAT_0449ef00 < 0x2711) {
    if (DAT_0449ef00 < -10000) {
      local_14 = 0.0;
      local_20 = (float)-(int)DAT_0449ef00 * 3.0517578e-05;
    }
    else {
      local_14 = 0.0;
      local_20 = 0.0;
    }
  }
  else {
    local_20 = 0.0;
    local_14 = (float)(int)DAT_0449ef00 * 3.0517578e-05;
  }
  sincosf(-*(float *)(this + 0x45c),&local_c,&local_10);
  lVar1 = cur_game;
  iVar2 = *(int *)(cur_game + 0x19630);
  fVar5 = local_10 - local_c * 0.0;
  fVar4 = local_10 * 0.0 - local_c;
  if (iVar2 == 0) {
    fVar6 = local_10 * 0.0 + local_c;
    local_10 = local_c * 0.0 + local_10;
    if (DAT_040f5510 < 0) {
      bVar3 = false;
      if (-1 < DAT_040f5514) goto LAB_00ef7494;
LAB_00ef7970:
      if (0.0 < local_20) goto LAB_00ef74a5;
    }
    else {
      bVar3 = (&rgl_keys)[DAT_040f5510] != 0;
      if (DAT_040f5514 < 0) {
LAB_00ef7968:
        if (!bVar3) goto LAB_00ef7970;
      }
      else {
LAB_00ef7494:
        if ((&rgl_keys)[DAT_040f5514] == 0) goto LAB_00ef7968;
      }
LAB_00ef74a5:
      *(float *)(this + 0x468) =
           *(float *)(this + 0x468) - (*(float *)(this + 0x464) + 10.0) * local_10 * param_1;
      *(float *)(this + 0x46c) =
           *(float *)(this + 0x46c) - (*(float *)(this + 0x464) + 10.0) * fVar6 * param_1;
      *(undefined1 *)(lVar1 + 0x748) = 0;
      *(undefined4 *)(lVar1 + 0x744) = *(undefined4 *)(lVar1 + 0x738);
      if (*(int *)(lVar1 + 0x19630) != 0) {
        iVar2 = *(int *)(lVar1 + 0x19630);
        goto LAB_00ef730e;
      }
    }
    if (DAT_040f5518 < 0) {
      bVar3 = false;
      if (-1 < DAT_040f551c) goto LAB_00ef7541;
LAB_00ef7950:
      if (0.0 < local_14) goto LAB_00ef7550;
    }
    else {
      bVar3 = (&rgl_keys)[DAT_040f5518] != 0;
      if (DAT_040f551c < 0) {
LAB_00ef7948:
        if (!bVar3) goto LAB_00ef7950;
      }
      else {
LAB_00ef7541:
        if ((&rgl_keys)[DAT_040f551c] == 0) goto LAB_00ef7948;
      }
LAB_00ef7550:
      *(float *)(this + 0x46c) =
           (*(float *)(this + 0x464) + 10.0) * fVar6 * param_1 + *(float *)(this + 0x46c);
      *(float *)(this + 0x468) =
           local_10 * (*(float *)(this + 0x464) + 10.0) * param_1 + *(float *)(this + 0x468);
      *(undefined1 *)(lVar1 + 0x748) = 0;
      *(undefined4 *)(lVar1 + 0x744) = *(undefined4 *)(lVar1 + 0x738);
      iVar2 = *(int *)(lVar1 + 0x19630);
      if (iVar2 != 0) goto LAB_00ef730e;
    }
    if (game_keys < 0) {
      bVar3 = false;
      if (-1 < DAT_040f5504) goto LAB_00ef75e1;
LAB_00ef7990:
      if (0.0 < local_18) goto LAB_00ef75f2;
    }
    else {
      bVar3 = (&rgl_keys)[game_keys] != 0;
      if (DAT_040f5504 < 0) {
LAB_00ef7988:
        if (!bVar3) goto LAB_00ef7990;
      }
      else {
LAB_00ef75e1:
        if ((&rgl_keys)[DAT_040f5504] == 0) goto LAB_00ef7988;
      }
LAB_00ef75f2:
      *(float *)(this + 0x46c) =
           (*(float *)(this + 0x464) + 10.0) * fVar5 * param_1 + *(float *)(this + 0x46c);
      *(float *)(this + 0x468) =
           (*(float *)(this + 0x464) + 10.0) * fVar4 * param_1 + *(float *)(this + 0x468);
      *(undefined1 *)(lVar1 + 0x748) = 0;
      *(undefined4 *)(lVar1 + 0x744) = *(undefined4 *)(lVar1 + 0x738);
      iVar2 = *(int *)(lVar1 + 0x19630);
      if (iVar2 != 0) goto LAB_00ef730e;
    }
    if (DAT_040f5508 < 0) {
      bVar3 = false;
      if (-1 < DAT_040f550c) goto LAB_00ef7682;
LAB_00ef7928:
      if (0.0 < local_1c) goto LAB_00ef7693;
      iVar2 = *(int *)(lVar1 + 0x19630);
    }
    else {
      bVar3 = (&rgl_keys)[DAT_040f5508] != 0;
      if (DAT_040f550c < 0) {
LAB_00ef7920:
        if (!bVar3) goto LAB_00ef7928;
      }
      else {
LAB_00ef7682:
        if ((&rgl_keys)[DAT_040f550c] == 0) goto LAB_00ef7920;
      }
LAB_00ef7693:
      *(float *)(this + 0x468) =
           *(float *)(this + 0x468) - fVar4 * (*(float *)(this + 0x464) + 10.0) * param_1;
      *(float *)(this + 0x46c) =
           *(float *)(this + 0x46c) - (*(float *)(this + 0x464) + 10.0) * fVar5 * param_1;
      *(undefined1 *)(lVar1 + 0x748) = 0;
      *(undefined4 *)(lVar1 + 0x744) = *(undefined4 *)(lVar1 + 0x738);
      iVar2 = *(int *)(lVar1 + 0x19630);
      if (iVar2 != 0) goto LAB_00ef730e;
    }
    if (DAT_0449e3d0 != 0) {
      *(float *)(this + 0x460) = param_1 * 1.1 + *(float *)(this + 0x460);
    }
    if (DAT_0449e3e0 != 0) {
      *(float *)(this + 0x460) = *(float *)(this + 0x460) - param_1 * 1.1;
    }
    if ((DAT_0449e3dc == 0) && (DAT_0449e67c == 0)) {
      fVar4 = *(float *)(this + 0x470);
    }
    else {
      fVar4 = *(float *)(this + 0x470) + param_1 * 1.1;
      *(float *)(this + 0x470) = fVar4;
    }
    if ((DAT_0449e3e4 != 0) || (DAT_0449e678 != 0)) {
      fVar4 = fVar4 - param_1 * 1.1;
      *(float *)(this + 0x470) = fVar4;
    }
    if ((DAT_0449e624 != 0) && (DAT_0449ea24 == 0)) {
      this[0x480] = (Map_window)0x0;
    }
  }
  else {
LAB_00ef730e:
    fVar4 = *(float *)(this + 0x470);
  }
  fVar5 = DAT_020b0210 * 0.1;
  if (fVar5 < -1.0) {
    fVar6 = -1.0;
  }
  else {
    fVar6 = 1.0;
    if (fVar5 <= 1.0) {
      fVar6 = fVar5;
    }
  }
  fVar5 = _DAT_020b0214 * 0.1;
  if (fVar5 < -2.0) {
    fVar5 = -2.0;
  }
  else {
    fVar5 = (float)((uint)fVar5 & -(uint)(fVar5 <= 2.0) | ~-(uint)(fVar5 <= 2.0) & 0x40000000);
  }
  if (iVar2 == 0) {
    if ((float)(int)DAT_0449eea8 != 0.0) {
      this[0x480] = (Map_window)0x1;
    }
    bVar3 = DAT_0449e624 == 0;
    *(float *)(this + 0x470) = fVar6 * param_1 + fVar4;
    if (bVar3) goto LAB_00ef73bc;
    fVar4 = expf((float)rgl_config._24_4_ * 4.0);
    lVar1 = cur_game;
    *(float *)(this + 0x470) =
         fVar4 * 0.03 * param_1 * (float)DAT_0449eef0 + *(float *)(this + 0x470);
  }
  else {
    *(float *)(this + 0x470) = fVar6 * param_1 + fVar4;
  }
  if (*(int *)(lVar1 + 0x19630) != 0) {
    return;
  }
LAB_00ef73bc:
  if (((fVar5 == 0.0) && ((float)DAT_0449eef8 == 0.0)) && (DAT_0449e670 == 0)) {
    if (DAT_0449e674 == 0) {
      return;
    }
    fVar4 = *(float *)(this + 0x464);
    fVar5 = *(float *)(this + 0x474) - fVar5 * param_1 * fVar4;
  }
  else {
    fVar6 = (float)DAT_0449eef8;
    fVar4 = *(float *)(this + 0x464);
    fVar5 = *(float *)(this + 0x474) - fVar5 * param_1 * fVar4;
    *(float *)(this + 0x474) = fVar5;
    if ((fVar6 <= 0.0) && (DAT_0449e674 == 0)) {
      if ((0.0 <= fVar6) && (DAT_0449e670 == 0)) {
        return;
      }
      *(float *)(this + 0x474) = fVar5 + fVar4 * 0.2;
      return;
    }
  }
  *(float *)(this + 0x474) = fVar5 + fVar4 * -0.2;
  return;
}

