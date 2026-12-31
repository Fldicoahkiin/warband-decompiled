// rglResource_manager::delete_image_textures_for_newconfig(bool, bool)  Linux 0xe37570

/* rglResource_manager::delete_image_textures_for_newconfig(bool, bool) */

undefined8 rglResource_manager::delete_image_textures_for_newconfig(bool param_1,bool param_2)

{
  rglTexture *this;
  undefined8 *puVar1;
  undefined7 in_register_00000039;
  long lVar2;
  
  lVar2 = CONCAT71(in_register_00000039,param_1);
  puVar1 = *(undefined8 **)(lVar2 + 0x478);
  if (puVar1 != *(undefined8 **)(lVar2 + 0x480)) {
    do {
      this = (rglTexture *)*puVar1;
      if (((*(int *)(this + 0xb4) == 0) && (param_2)) && (((byte)this[0xb8] & 2) == 0)) {
        rglTexture::_delete(this);
      }
      puVar1 = puVar1 + 1;
    } while (*(undefined8 **)(lVar2 + 0x480) != puVar1);
  }
  return 0;
}

