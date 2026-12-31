// void std::vector<rglVec3, std::allocator<rglVec3>>::emplace_back<rglVec3>(rglVec3&&)  Linux 0xe61db0

/* void std::vector<rglVec3, std::allocator<rglVec3> >::emplace_back<rglVec3>(rglVec3&&) */

void __thiscall
std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
          (vector<rglVec3,std::allocator<rglVec3>> *this,rglVec3 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 == *(undefined8 **)(this + 0x10)) {
    _M_emplace_back_aux<rglVec3>(this,param_1);
    return;
  }
  if (puVar1 != (undefined8 *)0x0) {
    uVar2 = *(undefined8 *)(param_1 + 8);
    *puVar1 = *(undefined8 *)param_1;
    puVar1[1] = uVar2;
  }
  *(undefined8 **)(this + 8) = puVar1 + 2;
  return;
}

