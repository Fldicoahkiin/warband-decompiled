// std::vector<Vertex_map_rec_group, std::allocator<Vertex_map_rec_group>>::~vector()  Linux 0xf08c60

/* std::vector<Vertex_map_rec_group, std::allocator<Vertex_map_rec_group> >::~vector() */

void __thiscall
std::vector<Vertex_map_rec_group,std::allocator<Vertex_map_rec_group>>::~vector
          (vector<Vertex_map_rec_group,std::allocator<Vertex_map_rec_group>> *this)

{
  rglString *this_00;
  rglString *prVar1;
  rglString *prVar2;
  
  prVar2 = *(rglString **)(this + 8);
  this_00 = *(rglString **)this;
  if (prVar2 != this_00) {
    do {
      if (*(void **)(this_00 + 0x98) != (void *)0x0) {
        ::operator_delete(*(void **)(this_00 + 0x98));
      }
      prVar1 = this_00 + 0xb0;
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

