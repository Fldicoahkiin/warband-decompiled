// std::vector<unsigned char*, std::allocator<unsigned char*>>::~vector()  Linux 0x10f2150

/* std::vector<unsigned char*, std::allocator<unsigned char*> >::~vector() */

void __thiscall
std::vector<unsigned_char*,std::allocator<unsigned_char*>>::~vector
          (vector<unsigned_char*,std::allocator<unsigned_char*>> *this)

{
  if (*(void **)this == (void *)0x0) {
    return;
  }
  ::operator_delete(*(void **)this);
  return;
}

