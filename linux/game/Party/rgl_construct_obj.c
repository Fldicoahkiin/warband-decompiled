// Party::_rgl_construct_obj()  Linux 0xe76860

/* Party::_rgl_construct_obj() */

int __thiscall Party::_rgl_construct_obj(Party *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  
  *(undefined4 *)(this + 0x230) = 0xffffffff;
  *(undefined8 *)(this + 0x53b8) = 0;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x214) = 0xffffffff;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x2c4) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined4 *)(this + 0x350) = 0;
  *(undefined4 *)(this + 0x308) = 0;
  *(undefined4 *)(this + 0x354) = 0;
  *(undefined4 *)(this + 0x208) = 0x3e19999a;
  *(undefined4 *)(this + 0x348) = 0;
  *(undefined8 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x34c) = 0;
  *(undefined4 *)(this + 0x5358) = 0;
  *(undefined4 *)(this + 0x31c) = 0;
  *(undefined4 *)(this + 0x535c) = 0;
  *(undefined4 *)(this + 0x2c0) = 0;
  *(undefined8 *)(this + 0x5360) = 0;
  *(undefined4 *)(this + 0x2cc) = 0;
  *(undefined4 *)(this + 0x278) = 0;
  *(undefined4 *)(this + 0x2d0) = 0;
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x284) = 0x3f800000;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x224) = 0x3f333333;
  *(undefined4 *)(this + 0x22c) = 0;
  *(undefined4 *)(this + 0x158) = 0x3f800000;
  *(undefined4 *)(this + 0x160) = 0x3dcccccd;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x5388) = 0;
  *(undefined8 *)(this + 0x53e0) = *(undefined8 *)(this + 0x53d8);
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x244) = 0;
  *(undefined4 *)(this + 0x5370) = 0;
  *(undefined4 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x5374) = 0xffffffff;
  *(undefined8 *)(this + 0x298) = *(undefined8 *)(this + 0x290);
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 0x5378) = 0;
  *(undefined4 *)(this + 0x254) = 0x3f800000;
  *(undefined4 *)(this + 0x537c) = 0;
  *(undefined4 *)(this + 0x2d4) = 0x41200000;
  *(undefined4 *)(this + 0x20c) = 0xc47a0000;
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x5380) = 0xc7c35000;
  *(undefined4 *)(this + 0x5384) = 0xc9742400;
  this[0x288] = (Party)0x1;
  this[0x289] = (Party)0x1;
  this[0xa8] = (Party)0x0;
  this[0x2ac] = (Party)0x0;
  *(undefined4 *)(this + 0x2a8) = 0xffffffff;
  this[0x5428] = (Party)0x0;
  *(undefined4 *)(this + 0x23c) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x340) = 0x3f800000;
  *(undefined4 *)(this + 0x27c) = 0;
  *(undefined4 *)(this + 0x344) = 0x3f800000;
  *(undefined4 *)(this + 0x21c) = 0xffffffff;
  *(undefined8 *)(this + 0x53f0) = 0;
  *(undefined8 *)(this + 0x53f8) = 0;
  *(undefined8 *)(this + 0x5400) = 0;
  *(undefined8 *)(this + 0x5408) = 0;
  uVar4 = vc_rand_seed * 0x343fd + 0x269ec3;
  uVar1 = uVar4 * 0x343fd + 0x269ec3;
  uVar2 = uVar1 * 0x343fd + 0x269ec3;
  vc_rand_seed = uVar2 * 0x343fd + 0x269ec3;
  uVar3 = vc_rand_seed >> 0x10 & 0x7fff;
  *(float *)(this + 0x53c0) =
       ((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
       (float)((uVar1 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 + 0.5;
  fVar5 = (float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
  *(float *)(this + 0x314) = fVar5 + fVar5;
  fVar5 = (float)(uVar3 % 0x3dc9) / 15817.0 - 0.5;
  *(float *)(this + 0x318) = fVar5 + fVar5;
  return uVar3 * -0x7b695953;
}

