// rglWidget_base::set_text_position(rglVec2 const&)  Linux 0xdd7d70

/* rglWidget_base::set_text_position(rglVec2 const&) */

void __thiscall rglWidget_base::set_text_position(rglWidget_base *this,rglVec2 *param_1)

{
  if ((*(uint *)(this + 0x2dc) & 1) != 0) {
    *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
  }
  *(undefined8 *)(this + 0x2c8) = *(undefined8 *)param_1;
  return;
}

