// rglRenderer::reset_postfx_editor_vector(bool)  Linux 0xe25b20

/* rglRenderer::reset_postfx_editor_vector(bool) */

void __thiscall rglRenderer::reset_postfx_editor_vector(rglRenderer *this,bool param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  
  uVar2 = rgl_selected_postfx_params._160_8_;
  if (param_1) {
    uVar1 = CONCAT44(rgl_selected_postfx_params._172_4_,rgl_selected_postfx_params._168_4_);
    *(undefined4 *)(this + 0xd554) = 0;
    *(undefined4 *)(this + 0xd558) = 0;
    *(undefined4 *)(this + 0xd55c) = 0;
    fVar3 = (float)(int)rgl_selected_postfx_params._156_4_;
    *(undefined8 *)(this + 0xd560) = uVar2;
    *(undefined8 *)(this + 0xd568) = uVar1;
    uVar2 = CONCAT44(rgl_selected_postfx_params._188_4_,rgl_selected_postfx_params._184_4_);
    *(undefined8 *)(this + 0xd570) = rgl_selected_postfx_params._176_8_;
    uVar1 = rgl_selected_postfx_params._192_8_;
    *(undefined8 *)(this + 0xd578) = uVar2;
    uVar2 = CONCAT44(rgl_selected_postfx_params._204_4_,rgl_selected_postfx_params._200_4_);
    *(undefined8 *)(this + 0xd580) = uVar1;
    *(undefined8 *)(this + 0xd588) = uVar2;
    *(float *)(this + 0xd550) = fVar3 + 0.1;
    *(undefined4 *)(this + 0xd56c) = rgl_selected_postfx_params._172_4_;
    *(undefined4 *)(this + 0xd57c) = rgl_selected_postfx_params._188_4_;
    *(undefined4 *)(this + 0xd58c) = rgl_selected_postfx_params._204_4_;
  }
  else {
    *(undefined4 *)(this + 0xd550) = 0x3fe1eb85;
    *(undefined4 *)(this + 0xd554) = 0;
    *(undefined4 *)(this + 0xd558) = 0;
    *(undefined4 *)(this + 0xd55c) = 0;
    *(undefined4 *)(this + 0xd560) = 0x43000000;
    *(undefined4 *)(this + 0xd564) = 0x3f800000;
    *(undefined4 *)(this + 0xd568) = 0x3f800000;
    *(undefined4 *)(this + 0xd56c) = 0x3f800000;
    *(undefined4 *)(this + 0xd570) = 0x3f800000;
    *(undefined4 *)(this + 0xd574) = 0x3f800000;
    *(undefined4 *)(this + 0xd578) = 0x3f800000;
    *(undefined4 *)(this + 0xd57c) = 0x3f800000;
    *(undefined4 *)(this + 0xd580) = 0x3f800000;
    *(undefined4 *)(this + 0xd584) = 0x3f800000;
    *(undefined4 *)(this + 0xd588) = 0x3f800000;
    *(undefined4 *)(this + 0xd58c) = 0;
  }
  *(undefined4 *)(this + 0xd590) = 0x40466666;
  *(undefined4 *)(this + 0xd594) = 0x41800000;
  *(undefined4 *)(this + 0xd598) = 0x43000000;
  *(undefined4 *)(this + 0xd59c) = 0x3f800000;
  *(undefined4 *)(this + 0xd5a0) = 0x43000000;
  *(undefined4 *)(this + 0xd5a4) = 0x41200000;
  *(undefined4 *)(this + 0xd5a8) = 0x41200000;
  *(undefined4 *)(this + 0xd5ac) = 0x41200000;
  *(undefined4 *)(this + 0xd5b0) = 0x40a00000;
  *(undefined4 *)(this + 0xd5b4) = 0x41200000;
  *(undefined4 *)(this + 0xd5b8) = 0x41200000;
  *(undefined4 *)(this + 0xd5bc) = 0x40000000;
  *(undefined4 *)(this + 0xd5c0) = 0x41200000;
  *(undefined4 *)(this + 0xd5c4) = 0x41200000;
  *(undefined4 *)(this + 0xd5c8) = 0x41200000;
  *(undefined4 *)(this + 0xd5cc) = 0x3f800000;
  return;
}

