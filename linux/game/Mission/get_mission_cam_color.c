// Mission::get_mission_cam_color()  Linux 0x105c430

/* Mission::get_mission_cam_color() */

uint __thiscall Mission::get_mission_cam_color(Mission *this)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  
  if (*(float *)(this + 0xdb9c) <= 0.0) {
    return *(uint *)(this + 0xdb94);
  }
  fVar3 = ((float)((&rgl_cur_msec)[*(int *)(this + 0xdba0)] - *(long *)(this + 0xdba8)) / 100000.0)
          / *(float *)(this + 0xdb9c);
  if (1.0 <= fVar3) {
    *(undefined4 *)(this + 0xdb9c) = 0;
    *(uint *)(this + 0xdb94) = *(uint *)(this + 0xdb98);
    return *(uint *)(this + 0xdb98);
  }
  uVar1 = *(uint *)(this + 0xdb94);
  uVar2 = *(uint *)(this + 0xdb98);
  fVar4 = 1.0 - fVar3;
  return (int)(long)((float)(uVar2 >> 8 & 0xff) * fVar3 + (float)(uVar1 >> 8 & 0xff) * fVar4) << 8 |
         (uint)(long)((float)(uVar2 & 0xff) * fVar3 + (float)(uVar1 & 0xff) * fVar4) |
         (int)((float)(uVar2 >> 0x10 & 0xff) * fVar3 + (float)(uVar1 >> 0x10 & 0xff) * fVar4) <<
         0x10 | (int)(fVar3 * (float)(uVar2 >> 0x18) + fVar4 * (float)(uVar1 >> 0x18)) << 0x18;
}

