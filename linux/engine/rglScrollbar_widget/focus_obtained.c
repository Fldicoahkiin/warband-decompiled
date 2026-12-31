// rglScrollbar_widget::focus_obtained()  Linux 0xdd8010

/* rglScrollbar_widget::focus_obtained() */

void __thiscall rglScrollbar_widget::focus_obtained(rglScrollbar_widget *this)

{
  ulong uVar1;
  undefined1 auVar2 [12];
  float fVar3;
  float fVar4;
  
  if (DAT_020b01f8 != (rglScrollbar_widget *)0x0) {
    if (DAT_020b01f8 == this) {
      return;
    }
    (**(code **)(*(long *)DAT_020b01f8 + 0x168))();
  }
  if (this != DAT_020b01f8) {
    uVar1 = (ulong)*(uint *)(this + 0x6a8);
    fVar4 = (float)(&DAT_020b0200)[uVar1];
    if (((*(uint *)(this + 0x6a8) == 0) && (DAT_020b5080 != '\0')) &&
       ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
      fVar3 = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
      auVar2 = ZEXT812(0x3f800000);
      if (auVar2._0_4_ <= fVar3) {
        auVar2._4_8_ = auVar2._4_8_;
        auVar2._0_4_ = fVar3;
      }
      fVar4 = (fVar4 - 0.5) * auVar2._0_4_ + 0.5;
    }
    *(undefined4 *)(this + 0x6b4) = 1;
    DAT_020b01f8 = this;
    *(float *)(this + 0x6b8) =
         fVar4 - (((*(float *)(this + 0x304) - *(float *)(this + 0x308)) /
                  (*(float *)(this + 0x30c) - *(float *)(this + 0x308))) *
                  (*(float *)(this + uVar1 * 4 + 0x1b4) - *(float *)(this + 0x6ac)) +
                 *(float *)(this + uVar1 * 4 + 0x1a4));
  }
  return;
}

