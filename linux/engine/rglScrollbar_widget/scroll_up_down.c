// rglScrollbar_widget::scroll_up_down(float)  Linux 0xedc520

/* rglScrollbar_widget::scroll_up_down(float) */

void __thiscall rglScrollbar_widget::scroll_up_down(rglScrollbar_widget *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(this + 0x30c);
  fVar1 = *(float *)(this + 0x308);
  fVar3 = *(float *)(this + (ulong)*(uint *)(this + 0x6a8) * 4 + 0x1b4) - *(float *)(this + 0x6ac);
  fVar3 = ((((*(float *)(this + 0x304) - fVar1) / (fVar2 - fVar1)) * fVar3 +
           (param_1 * 0.0005 * *(float *)(this + 0x6ac)) /
           *(float *)(this + (ulong)*(uint *)(this + 0x6a8) * 4 + 0x1b4)) / fVar3) * (fVar2 - fVar1)
          + fVar1;
  if (fVar1 <= fVar3) {
    if (fVar3 <= fVar2) {
      fVar2 = fVar3;
    }
    *(float *)(this + 0x304) = fVar2;
    return;
  }
  *(float *)(this + 0x304) = fVar1;
  return;
}

