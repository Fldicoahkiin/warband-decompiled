// std::vector<rglMesh*, std::allocator<rglMesh*>>::push_back(rglMesh* const&)  Linux 0xe788c0

/* std::vector<rglMesh*, std::allocator<rglMesh*> >::push_back(rglMesh* const&) */

void __thiscall
std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
          (vector<rglMesh*,std::allocator<rglMesh*>> *this,rglMesh **param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 == *(undefined8 **)(this + 0x10)) {
    _M_emplace_back_aux<rglMesh*const&>(this,param_1);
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

