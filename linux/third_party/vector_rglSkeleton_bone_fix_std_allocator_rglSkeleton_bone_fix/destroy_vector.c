// std::vector<rglSkeleton_bone_fix, std::allocator<rglSkeleton_bone_fix>>::~vector()  Linux 0xf087d0

/* std::vector<rglSkeleton_bone_fix, std::allocator<rglSkeleton_bone_fix> >::~vector() */

void __thiscall
std::vector<rglSkeleton_bone_fix,std::allocator<rglSkeleton_bone_fix>>::~vector
          (vector<rglSkeleton_bone_fix,std::allocator<rglSkeleton_bone_fix>> *this)

{
  rglString *this_00;
  rglString *prVar1;
  rglString *prVar2;
  
  prVar2 = *(rglString **)(this + 8);
  this_00 = *(rglString **)this;
  if (prVar2 != this_00) {
    do {
      if (*(void **)(this_00 + 0x118) != (void *)0x0) {
        ::operator_delete(*(void **)(this_00 + 0x118));
      }
      if (*(void **)(this_00 + 0x100) != (void *)0x0) {
        ::operator_delete(*(void **)(this_00 + 0x100));
      }
      if (*(void **)(this_00 + 0xe8) != (void *)0x0) {
        ::operator_delete(*(void **)(this_00 + 0xe8));
      }
      prVar1 = this_00 + 0x130;
      rglString::~rglString(this_00);
      this_00 = prVar1;
    } while (prVar2 != prVar1);
    prVar2 = *(rglString **)this;
  }
  if (prVar2 == (rglString *)0x0) {
    return;
  }
  ::operator_delete(prVar2);
  return;
}

