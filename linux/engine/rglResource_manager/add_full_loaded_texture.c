// rglResource_manager::add_full_loaded_texture(rglTexture*)  Linux 0xe40a90

/* rglResource_manager::add_full_loaded_texture(rglTexture*) */

void __thiscall
rglResource_manager::add_full_loaded_texture(rglResource_manager *this,rglTexture *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  rglTexture *local_10 [2];
  
  puVar1 = *(undefined8 **)(this + 0x768);
  if (puVar1 == *(undefined8 **)(this + 0x770)) {
    local_10[0] = param_1;
    std::vector<rglTexture*,std::allocator<rglTexture*>>::_M_emplace_back_aux<rglTexture*>
              ((vector<rglTexture*,std::allocator<rglTexture*>> *)(this + 0x760),local_10);
  }
  else {
    lVar2 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = param_1;
      lVar2 = *(long *)(this + 0x768);
    }
    *(long *)(this + 0x768) = lVar2 + 8;
  }
  return;
}

