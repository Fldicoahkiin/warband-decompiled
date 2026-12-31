// rglNumber_box::get_event(rglWindow_event)  Linux 0xdd9640

/* rglNumber_box::get_event(rglWindow_event) */

undefined8 __thiscall rglNumber_box::get_event(rglNumber_box *this,uint param_2)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  
  plVar2 = *(long **)(this + 0x3d0);
  if (*(code **)(*plVar2 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar2 + 0x1b);
    *(uint *)(plVar2 + 0x1b) = ~param_2 & uVar1;
    return CONCAT71(0xdd7c,(param_2 & uVar1) != 0);
  }
                    /* WARNING: Could not recover jumptable at 0x00dd9670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*plVar2 + 0xb8))();
  return uVar3;
}

