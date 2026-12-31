// rglResource_manager::update_full_loaded_textures()  Linux 0xe408b0

/* rglResource_manager::update_full_loaded_textures() */

void __thiscall rglResource_manager::update_full_loaded_textures(rglResource_manager *this)

{
  rglTexture *prVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long in_FS_OFFSET;
  rglTexture *local_28;
  long local_20;
  
  plVar4 = *(long **)(this + 0x478);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 0x768) = *(undefined8 *)(this + 0x760);
  if (*(long **)(this + 0x480) != plVar4) {
    do {
      prVar1 = (rglTexture *)*plVar4;
      if (((*(int *)(prVar1 + 0xb4) == 0) && (((byte)prVar1[0xbb] & 0x10) != 0)) &&
         (*(int *)(prVar1 + 0xf4) == 2)) {
        plVar2 = *(long **)(this + 0x768);
        local_28 = prVar1;
        if (plVar2 == *(long **)(this + 0x770)) {
          std::vector<rglTexture*,std::allocator<rglTexture*>>::_M_emplace_back_aux<rglTexture*>
                    ((vector<rglTexture*,std::allocator<rglTexture*>> *)(this + 0x760),&local_28);
        }
        else {
          lVar3 = 0;
          if (plVar2 != (long *)0x0) {
            *plVar2 = (long)prVar1;
            lVar3 = *(long *)(this + 0x768);
          }
          *(long *)(this + 0x768) = lVar3 + 8;
        }
      }
      plVar4 = plVar4 + 1;
    } while (*(long **)(this + 0x480) != plVar4);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

