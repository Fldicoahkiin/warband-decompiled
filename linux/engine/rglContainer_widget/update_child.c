// rglContainer_widget::update_child(rglWidget_base*)  Linux 0xdd9390

/* rglContainer_widget::update_child(rglWidget_base*) */

void __thiscall rglContainer_widget::update_child(rglContainer_widget *this,rglWidget_base *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(this + 0x1a4);
  *(float *)(param_1 + 0x1a8) = *(float *)(param_1 + 0x1b0) + *(float *)(this + 0x1a8);
  *(float *)(param_1 + 0x1a4) = *(float *)(param_1 + 0x1ac) + fVar2;
  (**(code **)(*(long *)param_1 + 0xe8))(param_1);
  if (((byte)this[0x1c5] & 1) != 0) {
    lVar1 = 0;
    do {
      fVar2 = *(float *)(param_1 + lVar1 + 0x1ac);
      fVar3 = *(float *)(param_1 + lVar1 + 0x1b4) + fVar2;
      if (*(float *)(this + lVar1 + 0x1b4) <= fVar3 && fVar3 != *(float *)(this + lVar1 + 0x1b4)) {
        *(float *)(this + lVar1 + 0x1b4) = fVar3;
        fVar2 = *(float *)(param_1 + lVar1 + 0x1ac);
      }
      if (fVar2 + *(float *)(param_1 + lVar1 + 0x1bc) < *(float *)(this + lVar1 + 0x1bc)) {
        *(float *)(this + lVar1 + 0x1bc) = fVar2 + *(float *)(param_1 + lVar1 + 0x1bc);
      }
      lVar1 = lVar1 + 4;
    } while (lVar1 != 8);
  }
  return;
}

