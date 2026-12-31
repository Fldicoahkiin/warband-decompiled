// thunk_FUN_0054ba70  Windows 0x54daa0

/* WARNING: Removing unreachable block (ram,0x0054bc87) */
/* WARNING: Removing unreachable block (ram,0x0054bcd5) */

uint __fastcall thunk_FUN_0054ba70(int param_1)

{
  uint uVar1;
  undefined4 uStack_4;
  
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  *(undefined4 *)(param_1 + 0x13c) = uStack_4;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0x3e19999a;
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined4 *)(param_1 + 0x31c) = 0;
  *(undefined4 *)(param_1 + 0x25c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x204) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5378) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0xffffffff;
  *(undefined4 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x5328) = 0;
  *(undefined4 *)(param_1 + 0x532c) = 0;
  *(undefined4 *)(param_1 + 0x5330) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x5354) = 0;
  *(undefined4 *)(param_1 + 0x533c) = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0x41200000;
  *(undefined4 *)(param_1 + 0x5340) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5344) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0xc47a0000;
  *(undefined4 *)(param_1 + 0x5348) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x534c) = 0xc7c35000;
  *(undefined4 *)(param_1 + 0x5350) = 0xc9742400;
  *(undefined1 *)(param_1 + 0x260) = 1;
  *(undefined1 *)(param_1 + 0x261) = 1;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  if (*(int *)(param_1 + 0x5394) != *(int *)(param_1 + 0x5398)) {
    *(int *)(param_1 + 0x5398) = *(int *)(param_1 + 0x5394);
  }
  *(undefined1 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x274) = 0xffffffff;
  if (*(int *)(param_1 + 0x268) != *(int *)(param_1 + 0x26c)) {
    *(int *)(param_1 + 0x26c) = *(int *)(param_1 + 0x268);
  }
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined1 *)(param_1 + 0x53c0) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x254) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x310) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x314) = 0x3f800000;
  uVar1 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  DAT_0085f3a0 = uVar1 * 0x343fd + 0x269ec3;
  *(float *)(param_1 + 0x537c) =
       ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
       (float)((uVar1 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 + 0.5;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  *(float *)(param_1 + 0x2e4) =
       ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 2.0;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  uVar1 = DAT_0085f3a0 >> 0x10 & 0x7fff;
  *(undefined4 *)(param_1 + 0x1f8) = 0xffffffff;
  *(float *)(param_1 + 0x2e8) = ((float)(uVar1 % 0x3dc9) / 15817.0 - 0.5) * 2.0;
  *(undefined4 *)(param_1 + 0x53a0) = 0;
  *(undefined4 *)(param_1 + 0x53a4) = 0;
  *(undefined4 *)(param_1 + 0x53a8) = 0;
  *(undefined4 *)(param_1 + 0x53ac) = 0;
  return uVar1 / 0x3dc9;
}

