// hkpRagdollLimitsData::hkpRagdollLimitsData()  Windows 0x6b4dc0

int __fastcall FUN_006b4dc0(undefined4 *param_1)

{
  int extraout_ECX;
  undefined1 extraout_DL;
  float10 fVar1;
  
  *param_1 = hkpRagdollLimitsData::vftable;
  param_1[2] = 0;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *(undefined2 *)(param_1 + 4) = 4;
  *(undefined1 *)((int)param_1 + 0x82) = 1;
  *(undefined2 *)(param_1 + 0x20) = 0xf;
  *(undefined1 *)((int)param_1 + 0x96) = 1;
  *(undefined1 *)((int)param_1 + 0x9a) = 0;
  *(undefined2 *)(param_1 + 0x25) = 0x10;
  *(undefined2 *)(param_1 + 0x2a) = 0x10;
  *(undefined1 *)((int)param_1 + 0xaa) = 1;
  *(undefined1 *)((int)param_1 + 0xae) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[8] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  param_1[0x12] = 0x3f800000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x1e] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x83) = 0;
  *(undefined1 *)(param_1 + 0x21) = 1;
  param_1[0x22] = 0xbf060aa6;
  *(undefined1 *)((int)param_1 + 0x97) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  param_1[0x23] = 0x3f060aa6;
  *(undefined1 *)((int)param_1 + 0x99) = 0;
  param_1[0x24] = 0x3f4ccccd;
  param_1[0x27] = 0xc2c80000;
  param_1[0x28] = 0x3f800000;
  param_1[0x29] = 0x3f4ccccd;
  fVar1 = (float10)FUN_006b4cf0(1);
  *(undefined4 *)(extraout_ECX + 0xb0) = 0xbccccccd;
  *(undefined1 *)(extraout_ECX + 0xab) = extraout_DL;
  *(undefined1 *)(extraout_ECX + 0xac) = 1;
  *(undefined4 *)(extraout_ECX + 0xb4) = 0x3ccccccd;
  *(undefined1 *)(extraout_ECX + 0xad) = 1;
  *(float *)(extraout_ECX + 0xb8) = (float)fVar1;
  return extraout_ECX;
}

