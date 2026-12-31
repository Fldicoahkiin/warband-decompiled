// rglWidget_base::get_event(rglWindow_event)  Linux 0xdd7cf0

/* rglWidget_base::get_event(rglWindow_event) */

undefined4 __thiscall rglWidget_base::get_event(rglWidget_base *this,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(this + 0xd8);
  uVar2 = ~param_2 & uVar1;
  *(uint *)(this + 0xd8) = uVar2;
  return CONCAT31((int3)(uVar2 >> 8),(uVar1 & param_2) != 0);
}

