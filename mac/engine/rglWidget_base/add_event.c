// rglWidget_base::add_event(rglWindow_event)  macOS 0x10092b042

void FUN_10092b042(long param_1,uint param_2)

{
  *(uint *)(param_1 + 0xd8) = *(uint *)(param_1 + 0xd8) | param_2;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | param_2;
  return;
}

