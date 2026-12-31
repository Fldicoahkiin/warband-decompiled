// rglWidget_base::check_event(rglWindow_event)  macOS 0x10092b006

bool FUN_10092b006(long param_1,uint param_2)

{
  return (*(uint *)(param_1 + 0xd8) & param_2) != 0;
}

