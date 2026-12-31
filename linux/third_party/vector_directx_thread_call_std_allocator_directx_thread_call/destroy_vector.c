// std::vector<directx_thread_call, std::allocator<directx_thread_call>>::~vector()  Linux 0xed0090

/* std::vector<directx_thread_call, std::allocator<directx_thread_call> >::~vector() */

void __thiscall
std::vector<directx_thread_call,std::allocator<directx_thread_call>>::~vector
          (vector<directx_thread_call,std::allocator<directx_thread_call>> *this)

{
  rglString *this_00;
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)(this + 8);
  pvVar1 = *(void **)this;
  if (pvVar2 != pvVar1) {
    do {
      this_00 = (rglString *)((long)pvVar1 + 8);
      pvVar1 = (void *)((long)pvVar1 + 0xb8);
      rglString::~rglString(this_00);
    } while (pvVar2 != pvVar1);
    pvVar2 = *(void **)this;
  }
  if (pvVar2 == (void *)0x0) {
    return;
  }
  ::operator_delete(pvVar2);
  return;
}

