// FUN_100912832  macOS 0x100912832

void FUN_100912832(long param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  *(undefined8 *)(param_1 + 0x230) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x53b8) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined8 *)(param_1 + 0x214) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x31c) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined8 *)(param_1 + 0x2cc) = 0;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0x3e19999a;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0x3f800000;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x5360) = 0;
  *(undefined8 *)(param_1 + 0x5358) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x160) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x5388) = 0;
  *(undefined8 *)(param_1 + 0x5370) = 0xffffffff00000000;
  *(undefined8 *)(param_1 + 0x5378) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0x41200000;
  *(undefined4 *)(param_1 + 0x20c) = 0xc47a0000;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x5380) = 0xc9742400c7c35000;
  *(undefined1 *)(param_1 + 0x288) = 1;
  *(undefined1 *)(param_1 + 0x289) = 1;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0x53e0) = *(undefined8 *)(param_1 + 0x53d8);
  *(undefined1 *)(param_1 + 0x2ac) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x298) = *(undefined8 *)(param_1 + 0x290);
  *(undefined1 *)(param_1 + 0x5428) = 0;
  *(undefined8 *)(param_1 + 0x24c) = 0;
  *(undefined8 *)(param_1 + 0x244) = 0;
  *(undefined8 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x254) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x340) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x344) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  uVar1 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  uVar2 = uVar1 * 0x343fd + 0x269ec3;
  *(float *)(param_1 + 0x53c0) =
       ((float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
       (float)((uVar1 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 + 0.5;
  uVar1 = uVar2 * 0x343fd + 0x269ec3;
  fVar3 = (float)((uVar1 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5;
  *(float *)(param_1 + 0x314) = fVar3 + fVar3;
  DAT_1012c4b10 = uVar1 * 0x343fd + 0x269ec3;
  fVar3 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5;
  *(float *)(param_1 + 0x318) = fVar3 + fVar3;
  *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5408) = 0;
  *(undefined8 *)(param_1 + 0x5400) = 0;
  *(undefined8 *)(param_1 + 0x53f8) = 0;
  *(undefined8 *)(param_1 + 0x53f0) = 0;
  return;
}

