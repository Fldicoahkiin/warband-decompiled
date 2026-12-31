// rglSlider_widget::focus_obtained()  Linux 0xece590

/* rglSlider_widget::focus_obtained() */

void __thiscall rglSlider_widget::focus_obtained(rglSlider_widget *this)

{
  ulong uVar1;
  undefined1 auVar2 [12];
  float fVar3;
  float fVar4;
  
  if (DAT_020b01f8 != (rglSlider_widget *)0x0) {
    if (DAT_020b01f8 == this) {
      return;
    }
    (**(code **)(*(long *)DAT_020b01f8 + 0x168))();
  }
  if (this != DAT_020b01f8) {
    uVar1 = (ulong)*(uint *)(this + 0x314);
    fVar3 = (float)(&DAT_020b0200)[uVar1];
    if (((*(uint *)(this + 0x314) == 0) && (DAT_020b5080 != '\0')) &&
       ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
      fVar4 = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
      auVar2 = ZEXT812(0x3f800000);
      if (auVar2._0_4_ <= fVar4) {
        auVar2._4_8_ = auVar2._4_8_;
        auVar2._0_4_ = fVar4;
      }
      fVar3 = (fVar3 - 0.5) * auVar2._0_4_ + 0.5;
    }
    *(undefined4 *)(this + 0x31c) = 1;
    fVar4 = *(float *)(this + 0x318);
    DAT_020b01f8 = this;
    *(float *)(this + 800) =
         fVar3 - (fVar4 + ((*(float *)(this + 0x304) - *(float *)(this + 0x308)) /
                          (*(float *)(this + 0x30c) - *(float *)(this + 0x308))) *
                          (*(float *)(this + uVar1 * 4 + 0x1b4) - (fVar4 + fVar4)) +
                 *(float *)(this + uVar1 * 4 + 0x1a4));
  }
  return;
}

