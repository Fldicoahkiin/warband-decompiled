// rglWidget_base::add_event(rglWindow_event)  Linux 0xdd7d10

/* rglWidget_base::add_event(rglWindow_event) */

void __thiscall rglWidget_base::add_event(rglWidget_base *this,uint param_2)

{
  *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | param_2;
  *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | param_2;
  return;
}

