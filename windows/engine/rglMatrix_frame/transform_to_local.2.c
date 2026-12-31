// rglMatrix_frame::transform_to_local(rglMatrix_frame const&) const  Windows 0x4322b0

undefined4 * __thiscall FUN_004322b0(void *param_1,undefined4 *param_2,float *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  float local_40 [4];
  float local_30 [12];
  
  puVar1 = (undefined4 *)FUN_00410d10(param_1,local_40,param_3 + 0xc);
  param_2[0xc] = *puVar1;
  param_2[0xd] = puVar1[1];
  param_2[0xe] = puVar1[2];
  param_2[0xf] = puVar1[3];
  puVar1 = (undefined4 *)FUN_00432160(param_1,local_30,param_3);
  puVar3 = param_2;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_2;
}

