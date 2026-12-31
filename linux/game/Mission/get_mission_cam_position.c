// Mission::get_mission_cam_position()  Linux 0x105c070

/* Mission::get_mission_cam_position() */

void Mission::get_mission_cam_position(void *result,Mission *this)

{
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
  if ((-1 < *(int *)(this + 0xdb68)) || (*(float *)(this + 0xdb74) <= 0.0)) {
    *(undefined8 *)result = *(undefined8 *)(this + 0xdae8);
    *(undefined8 *)((long)result + 8) = *(undefined8 *)(this + 0xdaf0);
    *(undefined8 *)((long)result + 0x10) = *(undefined8 *)(this + 0xdaf8);
    *(undefined8 *)((long)result + 0x18) = *(undefined8 *)(this + 0xdb00);
    *(undefined8 *)((long)result + 0x20) = *(undefined8 *)(this + 0xdb08);
    *(undefined8 *)((long)result + 0x28) = *(undefined8 *)(this + 0xdb10);
    *(undefined8 *)((long)result + 0x30) = *(undefined8 *)(this + 0xdb18);
    *(undefined8 *)((long)result + 0x38) = *(undefined8 *)(this + 0xdb20);
  }
  else {
    fVar1 = ((float)((&rgl_cur_msec)[*(int *)(this + 0xdb78)] - *(long *)(this + 0xdb80)) / 100000.0
            ) / *(float *)(this + 0xdb74);
    if (0 < *(int *)(this + 0xdb90)) {
      fVar2 = (float)*(int *)(this + 0xdb90) * 3.1415927;
      fVar1 = atanf((fVar1 - 0.5) * fVar2);
      fVar2 = atanf(fVar2 * 0.5);
      fVar1 = fVar1 / (fVar2 + fVar2) + 0.5;
    }
    if (fVar1 < 1.0) {
      fVar2 = 1.0 - fVar1;
      local_20 = *(float *)(this + 0xdb20) * fVar2 + *(float *)(this + 0xdb60) * fVar1;
      fStack_24 = *(float *)(this + 0xdb1c) * fVar2 + *(float *)(this + 0xdb5c) * fVar1;
      local_28 = *(float *)(this + 0xdb18) * fVar2 + *(float *)(this + 0xdb58) * fVar1;
      local_40 = *(float *)(this + 0xdb00) * fVar2 + *(float *)(this + 0xdb40) * fVar1;
      fStack_44 = *(float *)(this + 0xdafc) * fVar2 + *(float *)(this + 0xdb3c) * fVar1;
      local_48 = *(float *)(this + 0xdaf8) * fVar2 + *(float *)(this + 0xdb38) * fVar1;
      local_30 = *(float *)(this + 0xdb10) * fVar2 + *(float *)(this + 0xdb50) * fVar1;
      fStack_34 = *(float *)(this + 0xdb0c) * fVar2 + *(float *)(this + 0xdb4c) * fVar1;
      local_38 = *(float *)(this + 0xdb08) * fVar2 + *(float *)(this + 0xdb48) * fVar1;
      local_50 = *(float *)(this + 0xdaf0) * fVar2 + *(float *)(this + 0xdb30) * fVar1;
      fStack_54 = *(float *)(this + 0xdaec) * fVar2 + *(float *)(this + 0xdb2c) * fVar1;
      local_58 = fVar1 * *(float *)(this + 0xdb28) + fVar2 * *(float *)(this + 0xdae8);
      rglMat3::ortogonalize((rglMat3 *)&local_58);
      *(ulong *)result = CONCAT44(fStack_54,local_58);
      *(ulong *)((long)result + 8) = CONCAT44(uStack_4c,local_50);
      *(ulong *)((long)result + 0x10) = CONCAT44(fStack_44,local_48);
      *(ulong *)((long)result + 0x18) = CONCAT44(uStack_3c,local_40);
      *(ulong *)((long)result + 0x20) = CONCAT44(fStack_34,local_38);
      *(ulong *)((long)result + 0x28) = CONCAT44(uStack_2c,local_30);
      *(ulong *)((long)result + 0x30) = CONCAT44(fStack_24,local_28);
      *(ulong *)((long)result + 0x38) = CONCAT44(uStack_1c,local_20);
    }
    else {
      *(undefined8 *)result = *(undefined8 *)(this + 0xdb28);
      *(undefined8 *)((long)result + 8) = *(undefined8 *)(this + 0xdb30);
      *(undefined8 *)((long)result + 0x10) = *(undefined8 *)(this + 0xdb38);
      *(undefined8 *)((long)result + 0x18) = *(undefined8 *)(this + 0xdb40);
      *(undefined8 *)((long)result + 0x20) = *(undefined8 *)(this + 0xdb48);
      *(undefined8 *)((long)result + 0x28) = *(undefined8 *)(this + 0xdb50);
      *(undefined8 *)((long)result + 0x30) = *(undefined8 *)(this + 0xdb58);
      *(undefined8 *)((long)result + 0x38) = *(undefined8 *)(this + 0xdb60);
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

