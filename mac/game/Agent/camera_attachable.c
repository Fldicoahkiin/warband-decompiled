// Agent::camera_attachable()  macOS 0x100aaa05a

undefined8 FUN_100aaa05a(long param_1)

{
  undefined8 uVar1;
  
  if (((*(int *)(param_1 + 0x2c) != 0) || (*(long *)(param_1 + 0xa38) == 0)) ||
     ((uVar1 = 1, DAT_101464ca8 != 0 &&
      ((*(int *)(param_1 + 0x34) != 1 &&
       (DAT_10145c0ec <=
        (float)((&DAT_101843d90)[*(int *)(param_1 + 0x9320)] - *(long *)(param_1 + 0x9328)) /
        100000.0)))))) {
    uVar1 = 0;
  }
  return uVar1;
}

