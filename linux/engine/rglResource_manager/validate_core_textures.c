// rglResource_manager::validate_core_textures(rglString const&)  Linux 0xe388b0

/* rglResource_manager::validate_core_textures(rglString const&) */

void rglResource_manager::validate_core_textures(rglString *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)(param_1 + 0x748);
  if (*(long *)(param_1 + 0x750) - lVar2 >> 3 != 0) {
    uVar3 = 0;
    do {
      lVar1 = uVar3 * 8;
      uVar3 = uVar3 + 1;
      rglTexture::init((int)*(undefined8 *)(lVar2 + lVar1),(rglString *)0x1);
      lVar2 = *(long *)(param_1 + 0x748);
    } while (uVar3 < (ulong)(*(long *)(param_1 + 0x750) - lVar2 >> 3));
  }
  return;
}

