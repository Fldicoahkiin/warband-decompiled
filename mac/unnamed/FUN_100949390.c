// FUN_100949390  macOS 0x100949390

undefined8 FUN_100949390(long param_1,undefined8 param_2,undefined4 *param_3)

{
  float extraout_XMM0_Da;
  float extraout_XMM0_Db;
  
  *param_3 = 0x3f800000;
  if (*(long *)(param_1 + 0x340) != 0) {
    FUN_100900c80(*(long *)(param_1 + 0x340) + 0x1a8);
    if (extraout_XMM0_Da < 0.0) {
      return 1;
    }
    if (1.0 <= extraout_XMM0_Da) {
      return 1;
    }
    if (extraout_XMM0_Db < 0.0) {
      return 1;
    }
    if (1.0 <= extraout_XMM0_Db) {
      return 1;
    }
    if ((DAT_102822d78 == '\x01') && (*(int *)(param_1 + 0x10) != 0)) {
      return 1;
    }
  }
  return 0;
}

