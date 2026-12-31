// get_hk_vec(rglVec3 const&)  Linux 0xe5bd50

/* get_hk_vec(rglVec3 const&) */

rglVec3 * get_hk_vec(rglVec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_RSI;
  
  uVar1 = in_RSI[1];
  uVar2 = in_RSI[2];
  *(undefined4 *)param_1 = *in_RSI;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
  return param_1;
}

