// Face_generator::build_meta_mesh(bool, bool, rglMeta_mesh*&, rglMeta_mesh*&, rglMeta_mesh*&)  Windows 0x5177c0

void __thiscall
FUN_005177c0(undefined4 *param_1,char param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  
  param_1[*(int *)(param_1[2] * 0x2fc + 0x13c + param_1[7]) + 10] = 0x3f800000;
  uVar1 = param_1[3];
  if (param_2 != '\0') {
    iVar2 = *(int *)(param_1[2] * 0x2fc + 0x2c0 + param_1[7]) + param_1[5] * 0x130;
    uVar1 = *(uint *)(*(int *)(iVar2 + 0xa0) +
                     (uVar1 % (uint)(*(int *)(iVar2 + 0xa4) - *(int *)(iVar2 + 0xa0) >> 2)) * 4);
  }
  FUN_00517020(param_4,param_5,param_6,param_1 + 0xb,param_1[1],*param_1,param_1[5],uVar1,
               param_1[0x4a],param_1[0x4b],param_3);
  return;
}

