// rglResource_manager::garbage_collect_render_target_textures(bool)  Linux 0xe397d0

/* rglResource_manager::garbage_collect_render_target_textures(bool) */

int __thiscall
rglResource_manager::garbage_collect_render_target_textures(rglResource_manager *this,bool param_1)

{
  rglTexture *prVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar2 = *(undefined8 **)(this + 0x490);
  puVar3 = *(undefined8 **)(this + 0x498);
  do {
    if (puVar2 == puVar3) {
      return iVar4;
    }
    while (((prVar1 = (rglTexture *)*puVar2, 1 < *(int *)(prVar1 + 0xb4) - 1U ||
            (*(int *)(prVar1 + 0xa0) != 0)) ||
           ((!param_1 && ((*(int *)(prVar1 + 0xcc) == 0x71 || (*(int *)(prVar1 + 0xcc) == 0x24))))))
          ) {
      puVar2 = puVar2 + 1;
      if (puVar2 == puVar3) {
        return iVar4;
      }
    }
    iVar4 = iVar4 + 1;
    delete_render_target_texture(this,prVar1);
    puVar2 = *(undefined8 **)(this + 0x490);
    puVar3 = *(undefined8 **)(this + 0x498);
  } while( true );
}

