// rglWidget_base::tick_tooltip()  Linux 0xdcc100

/* rglWidget_base::tick_tooltip() */

void __thiscall rglWidget_base::tick_tooltip(rglWidget_base *this)

{
  if ((*(int *)(this + 0x180) == 1) &&
     (1.0 < (float)((&rgl_cur_msec)[*(int *)(this + 0x188)] - *(long *)(this + 400)) / 100000.0)) {
                    /* WARNING: Could not recover jumptable at 0x00dcc143. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x28))();
    return;
  }
  return;
}

