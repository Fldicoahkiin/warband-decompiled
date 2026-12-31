// Mission::add_agent(rglMatrix_frame const&, int, int, int, int, int, int const&, int, int const&, int, int, int, int*, int, int)  Windows 0x518bc0

uint __thiscall
FUN_00518bc0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint local_24c;
  int local_248 [6];
  undefined1 local_230 [8];
  undefined1 local_228 [552];
  
  local_248[1] = 0xffffffff;
  local_248[2] = 0;
  local_24c = FUN_00518320(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                           param_11,param_12,param_13,param_14,param_15,param_16,local_248 + 4,
                           local_248 + 1,0xffffffff);
  local_248[0] = -1;
  if (-1 < local_248[4]) {
    local_248[1] = 0xffffffff;
    local_248[3] = 0;
    local_248[0] = FUN_00518320(param_2,param_3,param_4,param_5,param_6,0xffffffff,local_248 + 1,
                                0xffffffff,local_248 + 3,0,0,0,param_14,0xffffffff,0xffffffff,
                                local_230,local_248 + 4,local_24c);
    *(int *)(*(int *)(*(int *)(param_1 + 0x20) + (local_24c >> 4) * 4) + 0x114 +
            (local_24c & 0xf) * 0x6200) = local_248[0];
    if (param_4 == *(int *)(DAT_008b82a0 + 0x6e0)) {
      *(int *)(param_1 + 0x98) = local_248[0];
    }
  }
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    if (-1 < (int)local_24c) {
      FUN_0047d160();
      FUN_0047ff40(local_228,&local_24c);
      FUN_0048b710(local_228);
    }
    if (-1 < local_248[0]) {
      FUN_0047d160();
      FUN_0047ff40(local_228,local_248);
      FUN_0048b710(local_228);
    }
  }
  return local_24c;
}

