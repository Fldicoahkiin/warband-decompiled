// d3d_blend_to_gl_blend(_D3DBLEND)  Linux 0xe221a0

/* d3d_blend_to_gl_blend(_D3DBLEND) */

undefined4 d3d_blend_to_gl_blend(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_1 - 1U < 0xf) {
    uVar1 = *(undefined4 *)(&DAT_0141a980 + (ulong)(param_1 - 1U) * 4);
  }
  return uVar1;
}

