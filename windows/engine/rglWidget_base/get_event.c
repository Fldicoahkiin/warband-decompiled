// rglWidget_base::get_event(rglWindow_event)  Windows 0x458910

bool __thiscall FUN_00458910(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xd8);
  *(uint *)(param_1 + 0xd8) = ~param_2 & uVar1;
  return (param_2 & uVar1) != 0;
}

