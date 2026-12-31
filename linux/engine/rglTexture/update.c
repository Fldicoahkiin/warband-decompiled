// rglTexture::update(rglTexture const*, int, rglString const&)  Linux 0xdffa10

/* rglTexture::update(rglTexture const*, int, rglString const&) */

void __thiscall
rglTexture::update(rglTexture *this,rglTexture *param_1,int param_2,rglString *param_3)

{
  rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
  rglCritical_section::enter((rglCritical_section *)directx_cs,true);
  rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
  _delete_Imp(this);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  init_Imp(this,param_2,param_3);
  rglCritical_section::leave((rglCritical_section *)directx_cs,true);
  return;
}

