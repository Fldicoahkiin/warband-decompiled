// __ZNSt6vectorI19directx_thread_callSaIS0_EE12emplace_backIIS0_EEEvDpOT_  Linux 0xe00180

/* void std::vector<directx_thread_call, std::allocator<directx_thread_call>
   >::emplace_back<directx_thread_call>(directx_thread_call&&) */

void __thiscall
std::vector<directx_thread_call,std::allocator<directx_thread_call>>::
emplace_back<directx_thread_call>
          (vector<directx_thread_call,std::allocator<directx_thread_call>> *this,
          directx_thread_call *param_1)

{
  undefined4 *puVar1;
  long lVar2;
  
  puVar1 = *(undefined4 **)(this + 8);
  if (puVar1 == *(undefined4 **)(this + 0x10)) {
    _M_emplace_back_aux<directx_thread_call>(this,param_1);
    return;
  }
  lVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)param_1;
    rglString::rglString((rglString *)(puVar1 + 2),(rglString *)(param_1 + 8));
    puVar1[0x28] = *(undefined4 *)(param_1 + 0xa0);
    *(undefined8 *)(puVar1 + 0x2a) = *(undefined8 *)(param_1 + 0xa8);
    puVar1[0x2c] = *(undefined4 *)(param_1 + 0xb0);
    lVar2 = *(long *)(this + 8);
  }
  *(long *)(this + 8) = lVar2 + 0xb8;
  return;
}

