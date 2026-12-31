// rglMatrix_frame::transform_to_local(rglMatrix_frame const&) const  Windows 0x4322b0

undefined4 * FUN_004322b0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_40 [16];
  undefined1 local_30 [48];
  
  puVar1 = (undefined4 *)FUN_00410d10(local_40,param_2 + 0x30);
  param_1[0xc] = *puVar1;
  param_1[0xd] = puVar1[1];
  param_1[0xe] = puVar1[2];
  param_1[0xf] = puVar1[3];
  puVar1 = (undefined4 *)FUN_00432160(local_30,param_2);
  puVar3 = param_1;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}

