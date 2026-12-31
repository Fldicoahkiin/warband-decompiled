// Mission::update_last_control_record_dt(float const&)  Linux 0xfe1ef0

/* Mission::update_last_control_record_dt(float const&) */

void __thiscall Mission::update_last_control_record_dt(Mission *this,float *param_1)

{
  *(float *)(this + (ulong)((*(int *)(this + 0x53bd4) + *(int *)(this + 0x53bd0)) % 0x400 + 0x3ffU &
                           0x3ff) * 0x118 + 0xdbfc) = *param_1;
  return;
}

