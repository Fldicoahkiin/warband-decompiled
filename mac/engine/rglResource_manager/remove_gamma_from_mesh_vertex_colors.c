// rglResource_manager::remove_gamma_from_mesh_vertex_colors()  macOS 0x1009f02c4

void FUN_1009f02c4(long param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*(char *)(param_1 + 0x231) != '\0') {
    uVar1 = (*(long *)(param_1 + 0x1c0) - *(long *)(param_1 + 0x1b8) >> 3) * -0x71c71c71c71c71c7;
    if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffffffff;
      puVar4 = (uint *)(*(long *)(param_1 + 0x1b8) + 0x3c);
      do {
        uVar6 = *puVar4;
        fVar7 = (float)_powf((float)(uVar6 >> 0x10 & 0xff) / 255.0,0x400ccccd);
        fVar8 = (float)_powf((float)(uVar6 >> 8 & 0xff) / 255.0,0x400ccccd);
        fVar9 = (float)_powf((float)(uVar6 & 0xff) / 255.0,0x400ccccd);
        uVar6 = (uint)(long)(((float)(uVar6 >> 0x18) / 255.0) * 256.0);
        if (0xfe < uVar6) {
          uVar6 = 0xff;
        }
        uVar2 = (uint)(long)(fVar7 * 256.0);
        if (0xfe < uVar2) {
          uVar2 = 0xff;
        }
        uVar3 = (uint)(long)(fVar8 * 256.0);
        if (0xfe < uVar3) {
          uVar3 = 0xff;
        }
        uVar5 = (uint)(long)(fVar9 * 256.0);
        if (0xfe < uVar5) {
          uVar5 = 0xff;
        }
        uVar6 = uVar5 | uVar6 << 0x18 | uVar3 << 8 | uVar2 << 0x10;
        *puVar4 = uVar6;
        puVar4[1] = uVar6;
        puVar4 = puVar4 + 0x12;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    *(byte *)(param_1 + 0x15b) = *(byte *)(param_1 + 0x15b) | 1;
  }
  return;
}

