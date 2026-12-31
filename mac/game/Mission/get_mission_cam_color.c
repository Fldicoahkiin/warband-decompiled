// Mission::get_mission_cam_color()  macOS 0x1009b72b8

uint FUN_1009b72b8(long param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  
  if (*(float *)(param_1 + 0xdb9c) <= 0.0) {
    uVar2 = *(uint *)(param_1 + 0xdb94);
  }
  else {
    fVar3 = ((float)((&DAT_101843d90)[*(int *)(param_1 + 0xdba0)] - *(long *)(param_1 + 0xdba8)) /
            100000.0) / *(float *)(param_1 + 0xdb9c);
    if (1.0 <= fVar3) {
      *(undefined4 *)(param_1 + 0xdb9c) = 0;
      uVar2 = *(uint *)(param_1 + 0xdb98);
      *(uint *)(param_1 + 0xdb94) = uVar2;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0xdb94);
      uVar1 = *(uint *)(param_1 + 0xdb98);
      fVar4 = 1.0 - fVar3;
      uVar2 = (int)((float)(uVar1 >> 0x18) * fVar3 + (float)(uVar2 >> 0x18) * fVar4) << 0x18 |
              (uint)(long)((float)(uVar1 & 0xff) * fVar3 + (float)(uVar2 & 0xff) * fVar4) |
              (int)((float)(uVar1 >> 0x10 & 0xff) * fVar3 + (float)(uVar2 >> 0x10 & 0xff) * fVar4)
              << 0x10 | (int)(long)((float)(uVar1 >> 8 & 0xff) * fVar3 +
                                   (float)(uVar2 >> 8 & 0xff) * fVar4) << 8;
    }
  }
  return uVar2;
}

