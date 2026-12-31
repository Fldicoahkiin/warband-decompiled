// std::vector<Server_info, std::allocator<Server_info>>::~vector()  Linux 0xe8d1b0

/* std::vector<Server_info, std::allocator<Server_info> >::~vector() */

void __thiscall
std::vector<Server_info,std::allocator<Server_info>>::~vector
          (vector<Server_info,std::allocator<Server_info>> *this)

{
  rglString *this_00;
  rglString *prVar1;
  rglString *prVar2;
  
  prVar2 = *(rglString **)(this + 8);
  this_00 = *(rglString **)this;
  if (prVar2 != this_00) {
    do {
      if (*(void **)(this_00 + 0x328) != (void *)0x0) {
        ::operator_delete(*(void **)(this_00 + 0x328));
      }
      rglString::~rglString(this_00 + 0x278);
      rglString::~rglString(this_00 + 0x1e0);
      rglString::~rglString(this_00 + 0x148);
      rglString::~rglString(this_00 + 0xb0);
      prVar1 = this_00 + 0x348;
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

