// rglTable_widget::scroll_up_down(int const&)  Linux 0xdd9720

/* rglTable_widget::scroll_up_down(int const&) */

void __thiscall rglTable_widget::scroll_up_down(rglTable_widget *this,int *param_1)

{
  float fVar1;
  long *plVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  plVar2 = *(long **)(*(long *)(this + 0x3d0) + 0x820);
  fVar4 = *(float *)((long)plVar2 + 0x30c);
  fVar1 = *(float *)(plVar2 + 0x61);
  fVar3 = *(float *)((long)plVar2 + (ulong)*(uint *)(plVar2 + 0xd5) * 4 + 0x1b4);
  fVar5 = fVar3 - *(float *)((long)plVar2 + 0x6ac);
  fVar3 = ((((float)*param_1 * 0.0005 * *(float *)((long)plVar2 + 0x6ac)) / fVar3 +
           ((*(float *)((long)plVar2 + 0x304) - fVar1) / (fVar4 - fVar1)) * fVar5) / fVar5) *
          (fVar4 - fVar1) + fVar1;
  if (fVar3 < fVar1) {
    *(float *)((long)plVar2 + 0x304) = fVar1;
  }
  else {
    if (fVar3 <= fVar4) {
      fVar4 = fVar3;
    }
    *(float *)((long)plVar2 + 0x304) = fVar4;
  }
  if (*(code **)(*plVar2 + 0xc0) == rglWidget_base::add_event) {
    *(uint *)(plVar2 + 0x1b) = *(uint *)(plVar2 + 0x1b) | 0x10000;
    *(uint *)((long)plVar2 + 0xdc) = *(uint *)((long)plVar2 + 0xdc) | 0x10000;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00dd97f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0xc0))(plVar2,0x10000);
  return;
}

