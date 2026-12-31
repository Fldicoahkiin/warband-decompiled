// rgl_vec4_to_argb(rglVec3 const&)  macOS 0x100902950

void FUN_100902950(long param_1,float *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  
  FUN_1008d8058();
  lVar4 = *(long *)(param_1 + 0x1c0) - *(long *)(param_1 + 0x1b8);
  if (lVar4 != 0) {
    puVar2 = (uint *)(*(long *)(param_1 + 0x1b8) + 0x3c);
    uVar5 = 0;
    do {
      uVar1 = *puVar2;
      uVar3 = (uint)(long)(((float)(uVar1 >> 0x10 & 0xff) / 255.0) * *param_2 * 256.0);
      if (0xfe < uVar3) {
        uVar3 = 0xff;
      }
      uVar7 = (uint)(long)(((float)(uVar1 >> 8 & 0xff) / 255.0) * param_2[1] * 256.0);
      if (0xfe < uVar7) {
        uVar7 = 0xff;
      }
      uVar6 = (uint)(long)(((float)(uVar1 & 0xff) / 255.0) * param_2[2] * 256.0);
      if (0xfe < uVar6) {
        uVar6 = 0xff;
      }
      *puVar2 = uVar6 & 0xffffff | uVar1 & 0xff000000 | uVar7 << 8 | uVar3 << 0x10;
      uVar5 = uVar5 + 1;
      puVar2 = puVar2 + 0x12;
    } while (uVar5 < (ulong)((lVar4 >> 3) * -0x71c71c71c71c71c7));
  }
  *(undefined1 *)(param_1 + 0x2cc) = 1;
  return;
}

