// rglScrollable_widget::update_child(rglWidget_base*)  Linux 0xdd8490

/* rglScrollable_widget::update_child(rglWidget_base*) */

void __thiscall
rglScrollable_widget::update_child(rglScrollable_widget *this,rglWidget_base *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(this + 0x1a8);
  fVar2 = *(float *)(this + 0x1a4);
  *(float *)(param_1 + 0x1a8) = fVar1 + *(float *)(param_1 + 0x1b0);
  *(float *)(param_1 + 0x1a4) = fVar2 + *(float *)(param_1 + 0x1ac);
  if (param_1 == *(rglWidget_base **)(this + 0x830)) {
    *(float *)(param_1 + 0x1a4) = (fVar2 + *(float *)(param_1 + 0x1ac)) - *(float *)(this + 0x838);
    *(float *)(param_1 + 0x1a8) = (fVar1 + *(float *)(param_1 + 0x1b0)) - *(float *)(this + 0x83c);
                    /* WARNING: Could not recover jumptable at 0x00dd850d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)param_1 + 0xe8))(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00dd84d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0xe8))(param_1);
  return;
}

