// d3d_blend_op_to_gl_blend_op(_D3DBLENDOP)  Linux 0xe221c0

/* d3d_blend_op_to_gl_blend_op(_D3DBLENDOP) */

undefined4 d3d_blend_op_to_gl_blend_op(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x8006;
  if (param_1 - 2U < 4) {
    uVar1 = *(undefined4 *)(&DAT_0141a960 + (ulong)(param_1 - 2U) * 4);
  }
  return uVar1;
}

