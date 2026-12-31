// FUN_00448380  Windows 0x448380

void __fastcall FUN_00448380(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  param_1[0x61] = 0;
  param_1[0x65] = 0x3f800000;
  param_1[0x62] = 0;
  param_1[0x66] = 0;
  param_1[0x69] = 0;
  param_1[0x3b] = 0;
  param_1[99] = 0x3f800000;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x3c] = 0;
  param_1[100] = local_44;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = param_1 + 0x4d;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = param_1 + 0x3d;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x29] = 0x3f800000;
  param_1[0x60] = local_44;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = local_44;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0x3f800000;
  param_1[0x3a] = 1;
  param_1[0x30] = local_44;
  param_1[0x1e] = 0x3f000000;
  param_1[0x1f] = 0x3f000000;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0;
  param_1[0x17] = 0x3f800000;
  param_1[0x18] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1d] = 0x3f800000;
  param_1[0x35] = 0x3f800000;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0xc11ccccd;
  param_1[0x34] = local_44;
  param_1[0x20] = 0x3f800000;
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = 0;
  param_1[8] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[0x24] = 0;
  param_1[9] = 0x3f000000;
  param_1[0x25] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x26] = 0x3f800000;
  param_1[0x6d] = 0;
  param_1[0x27] = 0;
  param_1[2] = 0;
  param_1[0x36] = 0x3f800000;
  param_1[0x6a] = 0xffffffff;
  param_1[0x37] = 0x3f800000;
  param_1[0x38] = 0x3f800000;
  FUN_00447c30(0);
  return;
}

