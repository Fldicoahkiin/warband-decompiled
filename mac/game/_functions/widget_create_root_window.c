// widget_create_root_window(rglString const&, bool)  macOS 0x100929ec4

void FUN_100929ec4(long param_1,undefined8 param_2)

{
  undefined8 local_10;
  
  *(undefined1 *)(param_1 + 0x4e98) = 1;
  if (*(undefined8 **)(param_1 + 8) == *(undefined8 **)(param_1 + 0x10)) {
    local_10 = param_2;
    FUN_100929efe(param_1,&local_10);
  }
  else {
    **(undefined8 **)(param_1 + 8) = param_2;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
  }
  return;
}

