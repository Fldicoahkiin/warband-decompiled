// rglWidget_base::add_task(unsigned int)  Linux 0xdd7d40

/* rglWidget_base::add_task(unsigned int) */

void __thiscall rglWidget_base::add_task(rglWidget_base *this,uint param_1)

{
  *(uint *)(this + 0xe4) = *(uint *)(this + 0xe4) | param_1;
  return;
}

