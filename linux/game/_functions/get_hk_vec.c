// get_hk_vec(rglVec3 const&)  Linux 0xe5bd50

/* get_hk_vec(rglVec3 const&) */

void * get_hk_vec(void *result,rglVec3 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)result = *(undefined4 *)param_2;
  *(undefined4 *)((long)result + 4) = uVar1;
  *(undefined4 *)((long)result + 8) = uVar2;
  *(undefined4 *)((long)result + 0xc) = 0x3f800000;
  return result;
}

