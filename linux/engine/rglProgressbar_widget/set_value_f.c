// rglProgressbar_widget::set_value_f(float)  Linux 0xece6d0

/* rglProgressbar_widget::set_value_f(float) */

void __thiscall rglProgressbar_widget::set_value_f(rglProgressbar_widget *this,float param_1)

{
  float fVar1;
  
  if (0.01 <= param_1) {
    this[0x328] = (rglProgressbar_widget)0x1;
    fVar1 = 1.0;
    if (param_1 <= 1.0) {
      fVar1 = param_1;
    }
    *(float *)(this + 0x304) = fVar1;
    return;
  }
  this[0x328] = (rglProgressbar_widget)0x1;
  *(undefined4 *)(this + 0x304) = 0x3c23d70a;
  return;
}

