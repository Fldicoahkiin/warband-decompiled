// rglWidget_base::add_event(rglWindow_event)  Windows 0x458930

void __thiscall FUN_00458930(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xd8) = *(uint *)(param_1 + 0xd8) | param_2;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | param_2;
  return;
}

