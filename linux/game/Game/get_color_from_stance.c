// Game::get_color_from_stance(float, int)  Linux 0xeea0a0

/* Game::get_color_from_stance(float, int) */

undefined4 __thiscall Game::get_color_from_stance(Game *this,float param_1,int param_2)

{
  undefined4 uVar1;
  long in_FS_OFFSET;
  float fVar2;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_28 = 1.0;
  local_24 = 1.0;
  local_20 = 1.0;
  if (-0.0001 <= param_1) {
    if (0.0001 < param_1) {
      fVar2 = 1.0 - param_1;
      local_28 = fVar2 * 0.75 + param_1 * 0.5;
      local_24 = fVar2 * 0.95 + param_1;
      local_20 = fVar2 * 0.65 + param_1 * 0.2;
    }
  }
  else {
    local_24 = -param_1 * 0.0 + (param_1 + 1.0) * 0.65;
    local_28 = -param_1 * 0.95 + (param_1 + 1.0) * 0.95;
    local_20 = local_24;
  }
  if (param_2 == 0) {
    local_24 = local_24 * 0.65 + 0.2;
    local_28 = local_28 * 0.65 + 0.2;
    local_20 = local_20 * 0.65 * 0.7 + 0.2;
  }
  local_1c = 0x3f800000;
  uVar1 = rgl_vec4_to_argb((rglVec3 *)&local_28);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

