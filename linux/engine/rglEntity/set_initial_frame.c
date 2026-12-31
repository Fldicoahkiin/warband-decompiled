// rglEntity::set_initial_frame(rglMatrix_frame const&)  Linux 0xdf15f0

/* rglEntity::set_initial_frame(rglMatrix_frame const&) */

void __thiscall rglEntity::set_initial_frame(rglEntity *this,rglMatrix_frame *param_1)

{
  *(undefined8 *)(this + 0x68) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x98) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)(param_1 + 0x38);
  return;
}

