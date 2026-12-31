// rglScrollbar_widget::set_new_handle_length(float)  macOS 0x100938ad6

void FUN_100938ad6(float param_1,long *param_2)

{
  long lVar1;
  float fVar2;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  
  if (1e-06 < ABS(*(float *)(param_2 + 0xd6) - param_1)) {
    *(float *)(param_2 + 0xd6) = param_1;
    param_1 = param_1 * *(float *)((long)param_2 + (ulong)*(uint *)(param_2 + 0xd5) * 4 + 0x1b4);
    *(float *)((long)param_2 + 0x6ac) = param_1;
    if ((ulong)*(uint *)(param_2 + 0xd5) == 0) {
      local_28 = *(float *)((long)param_2 + 0x314) * *(float *)(param_2 + 0x37);
      local_20 = param_1 - local_28;
      local_1c = *(float *)(param_2 + 0x37) - local_28;
      local_14 = local_28 + local_28;
      local_2c = 4;
      local_24 = local_28;
      fVar2 = (float)(**(code **)(*param_2 + 0x148))
                               (param_2,&local_2c,param_2 + 0x9c,param_2 + 0xaf,param_2 + 0xc2,
                                &local_28,&local_20);
    }
    else {
      local_28 = *(float *)((long)param_2 + 0x314) * *(float *)((long)param_2 + 0x1b4);
      local_20 = *(float *)((long)param_2 + 0x1b4) - local_28;
      local_1c = param_1 - local_28;
      local_14 = local_28 + local_28;
      local_24 = local_28;
      fVar2 = (float)(**(code **)(*param_2 + 0x140))
                               (param_2,4,param_2 + 0xc2,param_2 + 0xaf,param_2 + 0x9c,&local_28,
                                &local_20);
    }
    *(float *)((long)param_2 + 0x6ac) = fVar2 + local_14;
    lVar1 = param_2[0x3d];
    *(undefined4 *)(lVar1 + 0x37c) = 0x87;
    *(undefined1 *)(lVar1 + 0x3c9) = 0;
  }
  return;
}

