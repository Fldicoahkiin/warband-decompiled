// rglGame_button_widget::set_text(rglString const&)  Linux 0xed7ba0

/* rglGame_button_widget::set_text(rglString const&) */

void __thiscall rglGame_button_widget::set_text(rglGame_button_widget *this,rglString *param_1)

{
  float fVar1;
  long in_FS_OFFSET;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_28;
  float fStack_24;
  long local_20;
  
  fVar1 = *(float *)(this + 0x1b8);
  fVar3 = fVar1 * 0.65;
  fVar4 = *(float *)(this + 0x1b4);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::operator=((rglString *)(this + 0x230),param_1);
  if (*(rglFont **)(this + 0x228) == (rglFont *)0x0) {
    fVar2 = FUN_00ebb4d0(fVar3,rgl_default_font,param_1);
  }
  else {
    fVar2 = FUN_00ebb4d0(fVar3,*(rglFont **)(this + 0x228),param_1);
  }
  if (*(int *)(this + 800) == 0) {
    fVar4 = fVar4 - (fVar1 * 0.085) / 0.072;
  }
  else {
    fVar4 = fVar4 * 0.58;
  }
  if (fVar4 < fVar2) {
    fVar3 = fVar3 * (fVar4 / fVar2);
  }
  local_28 = fVar3;
  fStack_24 = fVar3;
  (**(code **)(*(long *)this + 0x100))(this,&local_28);
  local_28 = 0.0;
  fStack_24 = fVar1 * 0.5 - fVar3 * 0.3;
  if (*(code **)(*(long *)this + 0x108) == rglWidget_base::set_text_position) {
    if ((*(uint *)(this + 0x2dc) & 1) != 0) {
      *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this + 0x2c8) = (ulong)(uint)fStack_24 << 0x20;
  }
  else {
    (**(code **)(*(long *)this + 0x108))(this,&local_28);
  }
  rglWidget_base::set_text((rglWidget_base *)this,param_1);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

