// std::_Deque_base<nv_dds::CSurface, std::allocator<nv_dds::CSurface>>::_M_initialize_map(unsigned long)  Linux 0x10f2590

/* std::_Deque_base<nv_dds::CSurface, std::allocator<nv_dds::CSurface> >::_M_initialize_map(unsigned
   long) */

void __thiscall
std::_Deque_base<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::_M_initialize_map
          (_Deque_base<nv_dds::CSurface,std::allocator<nv_dds::CSurface>> *this,ulong param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  ulong uVar6;
  
  lVar1 = (param_1 >> 4) + 1;
  uVar6 = (param_1 >> 4) + 3;
  if (uVar6 < 8) {
    uVar6 = 8;
  }
  *(ulong *)(this + 8) = uVar6;
  pvVar4 = ::operator_new(uVar6 << 3);
  *(void **)this = pvVar4;
  plVar2 = (long *)((long)pvVar4 + ((ulong)(*(long *)(this + 8) - lVar1) >> 1) * 8);
  plVar3 = plVar2 + lVar1;
  if (plVar2 < plVar3) {
    plVar5 = plVar2;
    do {
                    /* try { // try from 010f25f5 to 010f25f9 has its CatchHandler @ 010f265b */
      pvVar4 = ::operator_new(0x200);
      *plVar5 = (long)pvVar4;
      plVar5 = plVar5 + 1;
    } while (plVar5 < plVar3);
  }
  lVar1 = *plVar2;
  *(long **)(this + 0x28) = plVar2;
  *(long *)(this + 0x18) = lVar1;
  *(long *)(this + 0x10) = lVar1;
  *(long *)(this + 0x20) = lVar1 + 0x200;
  *(long **)(this + 0x48) = plVar3 + -1;
  lVar1 = plVar3[-1];
  *(long *)(this + 0x38) = lVar1;
  *(ulong *)(this + 0x30) = lVar1 + (ulong)((uint)param_1 & 0xf) * 0x20;
  *(long *)(this + 0x40) = lVar1 + 0x200;
  return;
}

