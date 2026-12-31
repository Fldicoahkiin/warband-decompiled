// Mission::get_mission_cam_position()  Linux 0x105c070

/* Mission::get_mission_cam_position() */

void Mission::get_mission_cam_position(void)

{
  long in_RSI;
  undefined8 *in_RDI;
  long in_FS_OFFSET;
  float fVar1;
  float fVar2;
  float local_58;
  float fStack_54;
  float local_50;
  undefined4 uStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  undefined4 uStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  undefined4 uStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  undefined4 uStack_1c;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((-1 < *(int *)(in_RSI + 0xdb68)) || (*(float *)(in_RSI + 0xdb74) <= 0.0)) {
    *in_RDI = *(undefined8 *)(in_RSI + 0xdae8);
    in_RDI[1] = *(undefined8 *)(in_RSI + 0xdaf0);
    in_RDI[2] = *(undefined8 *)(in_RSI + 0xdaf8);
    in_RDI[3] = *(undefined8 *)(in_RSI + 0xdb00);
    in_RDI[4] = *(undefined8 *)(in_RSI + 0xdb08);
    in_RDI[5] = *(undefined8 *)(in_RSI + 0xdb10);
    in_RDI[6] = *(undefined8 *)(in_RSI + 0xdb18);
    in_RDI[7] = *(undefined8 *)(in_RSI + 0xdb20);
  }
  else {
    fVar1 = ((float)((&rgl_cur_msec)[*(int *)(in_RSI + 0xdb78)] - *(long *)(in_RSI + 0xdb80)) /
            100000.0) / *(float *)(in_RSI + 0xdb74);
    if (0 < *(int *)(in_RSI + 0xdb90)) {
      fVar2 = (float)*(int *)(in_RSI + 0xdb90) * 3.1415927;
      fVar1 = atanf((fVar1 - 0.5) * fVar2);
      fVar2 = atanf(fVar2 * 0.5);
      fVar1 = fVar1 / (fVar2 + fVar2) + 0.5;
    }
    if (fVar1 < 1.0) {
      fVar2 = 1.0 - fVar1;
      local_20 = *(float *)(in_RSI + 0xdb20) * fVar2 + *(float *)(in_RSI + 0xdb60) * fVar1;
      fStack_24 = *(float *)(in_RSI + 0xdb1c) * fVar2 + *(float *)(in_RSI + 0xdb5c) * fVar1;
      local_28 = *(float *)(in_RSI + 0xdb18) * fVar2 + *(float *)(in_RSI + 0xdb58) * fVar1;
      local_40 = *(float *)(in_RSI + 0xdb00) * fVar2 + *(float *)(in_RSI + 0xdb40) * fVar1;
      fStack_44 = *(float *)(in_RSI + 0xdafc) * fVar2 + *(float *)(in_RSI + 0xdb3c) * fVar1;
      local_48 = *(float *)(in_RSI + 0xdaf8) * fVar2 + *(float *)(in_RSI + 0xdb38) * fVar1;
      local_30 = *(float *)(in_RSI + 0xdb10) * fVar2 + *(float *)(in_RSI + 0xdb50) * fVar1;
      fStack_34 = *(float *)(in_RSI + 0xdb0c) * fVar2 + *(float *)(in_RSI + 0xdb4c) * fVar1;
      local_38 = *(float *)(in_RSI + 0xdb08) * fVar2 + *(float *)(in_RSI + 0xdb48) * fVar1;
      local_50 = *(float *)(in_RSI + 0xdaf0) * fVar2 + *(float *)(in_RSI + 0xdb30) * fVar1;
      fStack_54 = *(float *)(in_RSI + 0xdaec) * fVar2 + *(float *)(in_RSI + 0xdb2c) * fVar1;
      local_58 = fVar1 * *(float *)(in_RSI + 0xdb28) + fVar2 * *(float *)(in_RSI + 0xdae8);
      rglMat3::ortogonalize((rglMat3 *)&local_58);
      *in_RDI = CONCAT44(fStack_54,local_58);
      in_RDI[1] = CONCAT44(uStack_4c,local_50);
      in_RDI[2] = CONCAT44(fStack_44,local_48);
      in_RDI[3] = CONCAT44(uStack_3c,local_40);
      in_RDI[4] = CONCAT44(fStack_34,local_38);
      in_RDI[5] = CONCAT44(uStack_2c,local_30);
      in_RDI[6] = CONCAT44(fStack_24,local_28);
      in_RDI[7] = CONCAT44(uStack_1c,local_20);
    }
    else {
      *in_RDI = *(undefined8 *)(in_RSI + 0xdb28);
      in_RDI[1] = *(undefined8 *)(in_RSI + 0xdb30);
      in_RDI[2] = *(undefined8 *)(in_RSI + 0xdb38);
      in_RDI[3] = *(undefined8 *)(in_RSI + 0xdb40);
      in_RDI[4] = *(undefined8 *)(in_RSI + 0xdb48);
      in_RDI[5] = *(undefined8 *)(in_RSI + 0xdb50);
      in_RDI[6] = *(undefined8 *)(in_RSI + 0xdb58);
      in_RDI[7] = *(undefined8 *)(in_RSI + 0xdb60);
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

