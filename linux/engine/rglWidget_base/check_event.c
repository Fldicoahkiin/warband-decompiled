// rglWidget_base::check_event(rglWindow_event)  Linux 0xdd7cd0

/* rglWidget_base::check_event(rglWindow_event) */

bool __thiscall rglWidget_base::check_event(rglWidget_base *this,uint param_2)

{
  return (*(uint *)(this + 0xd8) & param_2) != 0;
}

