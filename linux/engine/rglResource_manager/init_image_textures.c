// rglResource_manager::init_image_textures()  Linux 0xe37380

/* rglResource_manager::init_image_textures() */

undefined8 __thiscall rglResource_manager::init_image_textures(rglResource_manager *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x478);
  if (plVar2 != *(long **)(this + 0x480)) {
    do {
      while (lVar1 = *plVar2, *(int *)(lVar1 + 0xb4) != 0) {
        plVar2 = plVar2 + 1;
        if (*(long **)(this + 0x480) == plVar2) goto LAB_00e373d4;
      }
      plVar2 = plVar2 + 1;
      rglTexture::init((int)lVar1,(rglString *)0x2);
    } while (*(long **)(this + 0x480) != plVar2);
  }
LAB_00e373d4:
  clear_image_loading_memory_pool();
  return 0;
}

