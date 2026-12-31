// rglWidget_base::get_event(rglWindow_event)  macOS 0x10092b026

bool FUN_10092b026(long param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xd8);
  *(uint *)(param_1 + 0xd8) = ~param_2 & uVar1;
  return (uVar1 & param_2) != 0;
}

