// d3d_texture_address_mode_to_gl_texture_address_mode(_D3DTEXTUREADDRESS)  Linux 0xe22200

/* d3d_texture_address_mode_to_gl_texture_address_mode(_D3DTEXTUREADDRESS) */

undefined4 d3d_texture_address_mode_to_gl_texture_address_mode(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x2901;
  if (param_1 - 2U < 3) {
    uVar1 = *(undefined4 *)(&DAT_0141a920 + (ulong)(param_1 - 2U) * 4);
  }
  return uVar1;
}

