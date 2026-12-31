// Map_event::_rgl_construct_obj()  Linux 0xe76760

/* Map_event::_rgl_construct_obj() */

void __thiscall Map_event::_rgl_construct_obj(Map_event *this)

{
  float local_10;
  float local_c;
  
  *(undefined4 *)(this + 0x14) = 0;
  rglString::clear((rglString *)(this + 0x18));
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  *(undefined4 *)(this + 0xb4) = 0;
  sincosf(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 6.2831855,&local_c,
          &local_10);
  *(undefined4 *)(this + 0xcc) = 0x3e99999a;
  *(undefined4 *)(this + 0xd0) = 0xc61c4000;
  *(undefined4 *)(this + 0x128) = 0xffffffff;
  *(float *)(this + 0xc4) = local_c * 0.0 + local_10;
  *(float *)(this + 0xc0) = local_10 * 0.0 - local_c;
  return;
}

