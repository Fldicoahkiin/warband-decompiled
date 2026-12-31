// void std::vector<rglWidget_base*, std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>(rglWidget_base*&&)  Linux 0xf31580

/* void std::vector<rglWidget_base*, std::allocator<rglWidget_base*>
   >::emplace_back<rglWidget_base*>(rglWidget_base*&&) */

void __thiscall
std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
          (vector<rglWidget_base*,std::allocator<rglWidget_base*>> *this,rglWidget_base **param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 == *(undefined8 **)(this + 0x10)) {
    _M_emplace_back_aux<rglWidget_base*>(this,param_1);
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

