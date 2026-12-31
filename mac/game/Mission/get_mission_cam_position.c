// Mission::get_mission_cam_position()  macOS 0x100ae75f6

void FUN_100ae75f6(undefined8 *param_1,long param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((-1 < *(int *)(param_2 + 0xdb68)) || (*(float *)(param_2 + 0xdb74) <= 0.0)) {
    param_1[7] = *(undefined8 *)(param_2 + 0xdb20);
    param_1[6] = *(undefined8 *)(param_2 + 0xdb18);
    param_1[5] = *(undefined8 *)(param_2 + 0xdb10);
    param_1[4] = *(undefined8 *)(param_2 + 0xdb08);
    param_1[3] = *(undefined8 *)(param_2 + 0xdb00);
    param_1[2] = *(undefined8 *)(param_2 + 0xdaf8);
    uVar2 = *(undefined8 *)(param_2 + 0xdae8);
    uVar3 = *(undefined8 *)(param_2 + 0xdaf0);
  }
  else {
    fVar6 = ((float)((&DAT_101843d90)[*(int *)(param_2 + 0xdb78)] - *(long *)(param_2 + 0xdb80)) /
            100000.0) / *(float *)(param_2 + 0xdb74);
    if (0 < *(int *)(param_2 + 0xdb90)) {
      fVar4 = (float)*(int *)(param_2 + 0xdb90) * 3.1415927;
      fVar6 = (float)_atanf((fVar6 + -0.5) * fVar4);
      fVar4 = (float)_atanf(fVar4 * 0.5);
      fVar6 = fVar6 / (fVar4 + fVar4) + 0.5;
    }
    if (fVar6 < 1.0) {
      fVar4 = *(float *)(param_2 + 0xdb60);
      fVar5 = 1.0 - fVar6;
      fVar1 = *(float *)(param_2 + 0xdb20);
      param_1[6] = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0xdb18) >> 0x20) * fVar5 +
                            (float)((ulong)*(undefined8 *)(param_2 + 0xdb58) >> 0x20) * fVar6,
                            (float)*(undefined8 *)(param_2 + 0xdb18) * fVar5 +
                            (float)*(undefined8 *)(param_2 + 0xdb58) * fVar6);
      param_1[7] = (ulong)(uint)(fVar1 * fVar5 + fVar4 * fVar6);
      fVar4 = *(float *)(param_2 + 0xdb40);
      fVar1 = *(float *)(param_2 + 0xdb00);
      param_1[2] = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0xdaf8) >> 0x20) * fVar5 +
                            (float)((ulong)*(undefined8 *)(param_2 + 0xdb38) >> 0x20) * fVar6,
                            (float)*(undefined8 *)(param_2 + 0xdaf8) * fVar5 +
                            (float)*(undefined8 *)(param_2 + 0xdb38) * fVar6);
      param_1[3] = (ulong)(uint)(fVar1 * fVar5 + fVar4 * fVar6);
      fVar4 = *(float *)(param_2 + 0xdb50);
      fVar1 = *(float *)(param_2 + 0xdb10);
      param_1[4] = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0xdb08) >> 0x20) * fVar5 +
                            (float)((ulong)*(undefined8 *)(param_2 + 0xdb48) >> 0x20) * fVar6,
                            (float)*(undefined8 *)(param_2 + 0xdb08) * fVar5 +
                            (float)*(undefined8 *)(param_2 + 0xdb48) * fVar6);
      param_1[5] = (ulong)(uint)(fVar1 * fVar5 + fVar4 * fVar6);
      fVar4 = *(float *)(param_2 + 0xdb30);
      fVar1 = *(float *)(param_2 + 0xdaf0);
      *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0xdae8) >> 0x20) * fVar5 +
                          (float)((ulong)*(undefined8 *)(param_2 + 0xdb28) >> 0x20) * fVar6,
                          (float)*(undefined8 *)(param_2 + 0xdae8) * fVar5 +
                          (float)*(undefined8 *)(param_2 + 0xdb28) * fVar6);
      param_1[1] = (ulong)(uint)(fVar5 * fVar1 + fVar6 * fVar4);
      FUN_100994f1a(param_1);
      return;
    }
    param_1[7] = *(undefined8 *)(param_2 + 0xdb60);
    param_1[6] = *(undefined8 *)(param_2 + 0xdb58);
    param_1[5] = *(undefined8 *)(param_2 + 0xdb50);
    param_1[4] = *(undefined8 *)(param_2 + 0xdb48);
    param_1[3] = *(undefined8 *)(param_2 + 0xdb40);
    param_1[2] = *(undefined8 *)(param_2 + 0xdb38);
    uVar2 = *(undefined8 *)(param_2 + 0xdb28);
    uVar3 = *(undefined8 *)(param_2 + 0xdb30);
  }
  param_1[1] = uVar3;
  *param_1 = uVar2;
  return;
}

