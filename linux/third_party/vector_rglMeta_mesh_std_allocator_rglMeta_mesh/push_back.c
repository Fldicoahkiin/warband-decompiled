// std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>::push_back(rglMeta_mesh* const&)  Linux 0xf148f0

/* std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*> >::push_back(rglMeta_mesh* const&) */

void __thiscall
std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
          (vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *this,rglMeta_mesh **param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 == *(undefined8 **)(this + 0x10)) {
    _M_emplace_back_aux<rglMeta_mesh*const&>(this,param_1);
    return;
  }
  lVar2 = 0;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = *param_1;
    lVar2 = *(long *)(this + 8);
  }
  *(long *)(this + 8) = lVar2 + 8;
  return;
}

