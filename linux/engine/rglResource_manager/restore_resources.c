// rglResource_manager::restore_resources(rglOpenGL_effect*)  Linux 0xe37420

/* rglResource_manager::restore_resources(rglOpenGL_effect*) */

undefined8 rglResource_manager::restore_resources(rglOpenGL_effect *param_1)

{
  rglTexture *this;
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x478);
  if (puVar1 != *(undefined8 **)(param_1 + 0x480)) {
    iVar2 = 0;
    do {
      while (this = (rglTexture *)*puVar1, 0 < *(int *)(this + 0xa0)) {
        if (((byte)this[0xbb] & 0x20) != 0) {
          if (iVar2 < 0x14) {
            rglTexture::restore_Imp(this);
            iVar2 = iVar2 + 1;
          }
          break;
        }
        rglTexture::restore_Imp(this);
        puVar1 = puVar1 + 1;
        if (*(undefined8 **)(param_1 + 0x480) == puVar1) {
          return 0;
        }
      }
      puVar1 = puVar1 + 1;
    } while (*(undefined8 **)(param_1 + 0x480) != puVar1);
  }
  return 0;
}

