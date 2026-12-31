// rglScene_widget::rglScene_widget()  macOS 0x100935b06

void FUN_100935b06(undefined8 *param_1)

{
  FUN_1009299b8();
  *param_1 = &PTR_FUN_100dd0898;
  FUN_100907a20(param_1 + 100);
  *(undefined1 *)((long)param_1 + 0x50a) = 1;
  *(undefined8 *)((long)param_1 + 0x1a4) = 0;
  *(undefined8 *)((long)param_1 + 0x1b4) = 0x3f4000003f800000;
  *(undefined4 *)((long)param_1 + 0x53c) = 0x200;
  *(undefined1 *)(param_1 + 0x70) = 1;
  *(undefined1 *)(param_1 + 200) = 0;
  return;
}

