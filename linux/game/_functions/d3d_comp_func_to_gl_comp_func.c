// d3d_comp_func_to_gl_comp_func(_D3DCMPFUNC)  Linux 0xe221e0

/* d3d_comp_func_to_gl_comp_func(_D3DCMPFUNC) */

undefined4 d3d_comp_func_to_gl_comp_func(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x203;
  if (param_1 - 1U < 8) {
    uVar1 = *(undefined4 *)(&DAT_0141a940 + (ulong)(param_1 - 1U) * 4);
  }
  return uVar1;
}

