// __ZNSt5dequeI22Control_stream_elementSaIS0_EE16_M_push_back_auxIIRKS0_EEEvDpOT_  Linux 0x10d6780

/* void std::deque<Control_stream_element, std::allocator<Control_stream_element>
   >::_M_push_back_aux<Control_stream_element const&>(Control_stream_element const&) */

void __thiscall
std::deque<Control_stream_element,std::allocator<Control_stream_element>>::
_M_push_back_aux<Control_stream_element_const&>
          (deque<Control_stream_element,std::allocator<Control_stream_element>> *this,
          Control_stream_element *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long *__src;
  void *pvVar3;
  long lVar4;
  size_t sVar5;
  long *plVar6;
  ulong uVar7;
  long *__dest;
  
  plVar6 = *(long **)(this + 0x48);
  uVar7 = *(ulong *)(this + 8);
  if (uVar7 - ((long)plVar6 - *(long *)this >> 3) < 2) {
    __src = *(long **)(this + 0x28);
    lVar4 = (long)plVar6 - (long)__src >> 3;
    lVar2 = lVar4 + 2;
    if ((ulong)(lVar2 * 2) < uVar7) {
      __dest = (long *)(*(long *)this + (uVar7 - lVar2 >> 1) * 8);
      if (__dest < __src) {
        sVar5 = (long)plVar6 + (8 - (long)__src);
        if ((long)sVar5 >> 3 != 0) {
          memmove(__dest,__src,sVar5);
        }
      }
      else {
        sVar5 = (long)plVar6 + (8 - (long)__src);
        if ((long)sVar5 >> 3 != 0) {
          memmove((void *)(((lVar4 + 1) * 8 - sVar5) + (long)__dest),__src,sVar5);
        }
      }
    }
    else {
      if (uVar7 == 0) {
        uVar7 = 3;
      }
      else {
        uVar7 = uVar7 * 2 + 2;
        if (0x1fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
      }
      pvVar3 = ::operator_new(uVar7 * 8);
      __dest = (long *)((long)pvVar3 + (uVar7 - lVar2 >> 1) * 8);
      sVar5 = (*(long *)(this + 0x48) + 8) - (long)*(void **)(this + 0x28);
      if ((long)sVar5 >> 3 != 0) {
        memmove(__dest,*(void **)(this + 0x28),sVar5);
      }
      ::operator_delete(*(void **)this);
      *(void **)this = pvVar3;
      *(ulong *)(this + 8) = uVar7;
    }
    *(long **)(this + 0x28) = __dest;
    lVar2 = *__dest;
    plVar6 = __dest + lVar4;
    *(long **)(this + 0x48) = plVar6;
    *(long *)(this + 0x18) = lVar2;
    *(long *)(this + 0x20) = lVar2 + 0x1e0;
    lVar2 = *plVar6;
    *(long *)(this + 0x38) = lVar2;
    *(long *)(this + 0x40) = lVar2 + 0x1e0;
  }
  pvVar3 = ::operator_new(0x1e0);
  plVar6[1] = (long)pvVar3;
  puVar1 = *(undefined8 **)(this + 0x30);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = *(undefined8 *)param_1;
    puVar1[1] = *(undefined8 *)(param_1 + 8);
    puVar1[2] = *(undefined8 *)(param_1 + 0x10);
    puVar1[3] = *(undefined8 *)(param_1 + 0x18);
    puVar1[4] = *(undefined8 *)(param_1 + 0x20);
    puVar1[5] = *(undefined8 *)(param_1 + 0x28);
  }
  lVar2 = *(long *)(this + 0x48);
  *(long *)(this + 0x48) = lVar2 + 8;
  lVar2 = *(long *)(lVar2 + 8);
  *(long *)(this + 0x38) = lVar2;
  *(long *)(this + 0x30) = lVar2;
  *(long *)(this + 0x40) = lVar2 + 0x1e0;
  return;
}

