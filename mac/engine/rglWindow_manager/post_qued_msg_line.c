// rglWindow_manager::post_qued_msg_line(rglString const&, int)  macOS 0x100a20fd4

void FUN_100a20fd4(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  
  if ((DAT_101465048 != '\0') && (DAT_10384a0b0 < 0x20)) {
    lVar1 = (long)((DAT_10384a0b0 + DAT_10384a0b4) % 0x20);
    FUN_100ab1816(&DAT_10384a0b8 + lVar1 * 0x26,param_1);
    *(undefined4 *)(&DAT_10384b3b8 + lVar1 * 4) = param_2;
    DAT_10384a0b0 = DAT_10384a0b0 + 1;
  }
  return;
}

