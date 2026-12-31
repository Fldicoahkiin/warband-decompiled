// void std::vector<rglHyperlink_value_types, std::allocator<rglHyperlink_value_types>>::emplace_back<rglHyperlink_value_types>(rglHyperlink_value_types&&)  Linux 0xf28740

/* void std::vector<rglHyperlink_value_types, std::allocator<rglHyperlink_value_types>
   >::emplace_back<rglHyperlink_value_types>(rglHyperlink_value_types&&) */

void __thiscall
std::vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>>::
emplace_back<rglHyperlink_value_types>
          (vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>> *this,
          rglHyperlink_value_types *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 8);
  if (puVar1 == *(undefined4 **)(this + 0x10)) {
    _M_emplace_back_aux<rglHyperlink_value_types>(this,param_1);
    return;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)param_1;
  }
  *(undefined4 **)(this + 8) = puVar1 + 1;
  return;
}

