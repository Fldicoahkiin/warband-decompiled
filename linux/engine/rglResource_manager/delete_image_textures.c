// rglResource_manager::delete_image_textures()  Linux 0xe375d0

/* rglResource_manager::delete_image_textures() */

undefined8 __thiscall rglResource_manager::delete_image_textures(rglResource_manager *this)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x478);
  if (puVar1 != *(undefined8 **)(this + 0x480)) {
    do {
      while (*(int *)((rglTexture *)*puVar1 + 0xb4) != 0) {
        puVar1 = puVar1 + 1;
        if (*(undefined8 **)(this + 0x480) == puVar1) {
          return 0;
        }
      }
      rglTexture::_delete((rglTexture *)*puVar1);
      puVar1 = puVar1 + 1;
    } while (*(undefined8 **)(this + 0x480) != puVar1);
  }
  return 0;
}

