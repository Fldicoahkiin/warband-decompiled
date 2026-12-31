// std::_Deque_base<Control_stream_element, std::allocator<Control_stream_element>>::_M_initialize_map(unsigned long)  Linux 0xe69170

/* std::_Deque_base<Control_stream_element, std::allocator<Control_stream_element>
   >::_M_initialize_map(unsigned long) */

void __thiscall
std::_Deque_base<Control_stream_element,std::allocator<Control_stream_element>>::_M_initialize_map
          (_Deque_base<Control_stream_element,std::allocator<Control_stream_element>> *this,
          ulong param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  long *plVar6;
  ulong uVar7;
  
  uVar7 = param_1 / 10 + 3;
  lVar1 = param_1 / 10 + 1;
  if (uVar7 < 8) {
    uVar7 = 8;
  }
  *(ulong *)(this + 8) = uVar7;
  pvVar5 = ::operator_new(uVar7 << 3);
  *(void **)this = pvVar5;
  plVar2 = (long *)((long)pvVar5 + ((ulong)(*(long *)(this + 8) - lVar1) >> 1) * 8);
  plVar3 = plVar2 + lVar1;
  if (plVar2 < plVar3) {
    plVar6 = plVar2;
    do {
                    /* try { // try from 00e691dd to 00e691e1 has its CatchHandler @ 00e69262 */
      pvVar5 = ::operator_new(0x1e0);
      *plVar6 = (long)pvVar5;
      plVar6 = plVar6 + 1;
    } while (plVar6 < plVar3);
  }
  lVar1 = *plVar2;
  lVar4 = plVar3[-1];
  *(long **)(this + 0x28) = plVar2;
  *(long *)(this + 0x18) = lVar1;
  *(long *)(this + 0x10) = lVar1;
  *(long *)(this + 0x38) = lVar4;
  *(long *)(this + 0x20) = lVar1 + 0x1e0;
  *(long **)(this + 0x48) = plVar3 + -1;
  *(long *)(this + 0x40) = lVar4 + 0x1e0;
  *(ulong *)(this + 0x30) = (param_1 % 10) * 0x30 + lVar4;
  return;
}

