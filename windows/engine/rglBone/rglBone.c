// rglBone::rglBone()  Windows 0x44f4d0

undefined4 * __fastcall FUN_0044f4d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_54;
  undefined4 local_34;
  undefined4 local_30 [12];
  
  *param_1 = rglBone::vftable;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x84] = 0x3f800000;
  param_1[0x3d] = 0x3f800000;
  param_1[0x85] = 0x3f800000;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x83] = 0;
  param_1[0x81] = 0;
  param_1[0x80] = 0;
  param_1[0x82] = 0;
  param_1[0x86] = 0;
  param_1[0x51] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = local_34;
  puVar1 = (undefined4 *)FUN_00414630(local_30);
  puVar3 = param_1 + 0x45;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = param_1 + 0x68;
  puVar3 = param_1 + 0x52;
  puVar4 = param_1 + 0x56;
  local_54 = 2;
  do {
    iVar2 = 2;
    do {
      puVar1[-0x10] = 0x3f800000;
      puVar1[-0xf] = 0;
      puVar1[-0xe] = 0;
      *puVar1 = 0x3f800000;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[-0xd] = 0;
      puVar1[3] = 0;
      *puVar3 = 0xfffffc18;
      puVar1 = puVar1 + 4;
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
      *puVar4 = 0;
    } while (iVar2 != 0);
    puVar4 = puVar4 + 1;
    local_54 = local_54 + -1;
  } while (local_54 != 0);
  return param_1;
}

