// rgl_vec4_to_argb(rglVec3 const&)  Linux 0xe76db0

/* rgl_vec4_to_argb(rglVec3 const&) */

uint rgl_vec4_to_argb(rglVec3 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)(long)(*(float *)(param_1 + 0xc) * 256.0);
  uVar2 = 0xff000000;
  if (uVar4 < 0xff) {
    uVar2 = uVar4 << 0x18;
  }
  uVar1 = (uint)(long)(*(float *)param_1 * 256.0);
  uVar4 = 0xff0000;
  if (uVar1 < 0xff) {
    uVar4 = uVar1 << 0x10;
  }
  uVar1 = (uint)(long)(*(float *)(param_1 + 4) * 256.0);
  uVar3 = uVar1 << 8;
  if (0xfe < uVar1) {
    uVar3 = 0xff00;
  }
  uVar1 = (uint)(long)(*(float *)(param_1 + 8) * 256.0);
  if (0xfe < uVar1) {
    uVar1 = 0xff;
  }
  return uVar4 | uVar2 | uVar3 | uVar1;
}

