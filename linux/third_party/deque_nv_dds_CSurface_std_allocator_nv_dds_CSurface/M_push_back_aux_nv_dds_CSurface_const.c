// void std::deque<nv_dds::CSurface, std::allocator<nv_dds::CSurface>>::_M_push_back_aux<nv_dds::CSurface const&>(nv_dds::CSurface const&)  Linux 0x10f2170

/* void std::deque<nv_dds::CSurface, std::allocator<nv_dds::CSurface>
   >::_M_push_back_aux<nv_dds::CSurface const&>(nv_dds::CSurface const&) */

void __thiscall
std::deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::
_M_push_back_aux<nv_dds::CSurface_const&>
          (deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>> *this,CSurface *param_1)

{
  long lVar1;
  long *__src;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  long *plVar5;
  ulong uVar6;
  long *__dest;
  
  plVar5 = *(long **)(this + 0x48);
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 - ((long)plVar5 - *(long *)this >> 3) < 2) {
    __src = *(long **)(this + 0x28);
    lVar3 = (long)plVar5 - (long)__src >> 3;
    lVar1 = lVar3 + 2;
    if ((ulong)(lVar1 * 2) < uVar6) {
      __dest = (long *)(*(long *)this + (uVar6 - lVar1 >> 1) * 8);
      if (__dest < __src) {
        sVar4 = (long)plVar5 + (8 - (long)__src);
        if ((long)sVar4 >> 3 != 0) {
          memmove(__dest,__src,sVar4);
        }
      }
      else {
        sVar4 = (long)plVar5 + (8 - (long)__src);
        if ((long)sVar4 >> 3 != 0) {
          memmove((void *)(((lVar3 + 1) * 8 - sVar4) + (long)__dest),__src,sVar4);
        }
      }
    }
    else {
      if (uVar6 == 0) {
        uVar6 = 3;
      }
      else {
        uVar6 = uVar6 * 2 + 2;
        if (0x1fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
      }
      pvVar2 = ::operator_new(uVar6 * 8);
      __dest = (long *)((long)pvVar2 + (uVar6 - lVar1 >> 1) * 8);
      sVar4 = (*(long *)(this + 0x48) + 8) - (long)*(void **)(this + 0x28);
      if ((long)sVar4 >> 3 != 0) {
        memmove(__dest,*(void **)(this + 0x28),sVar4);
      }
      ::operator_delete(*(void **)this);
      *(void **)this = pvVar2;
      *(ulong *)(this + 8) = uVar6;
    }
    *(long **)(this + 0x28) = __dest;
    lVar1 = *__dest;
    plVar5 = __dest + lVar3;
    *(long **)(this + 0x48) = plVar5;
    *(long *)(this + 0x18) = lVar1;
    *(long *)(this + 0x20) = lVar1 + 0x200;
    lVar1 = *plVar5;
    *(long *)(this + 0x38) = lVar1;
    *(long *)(this + 0x40) = lVar1 + 0x200;
  }
  pvVar2 = ::operator_new(0x200);
  plVar5[1] = (long)pvVar2;
  if (*(CSurface **)(this + 0x30) != (CSurface *)0x0) {
                    /* try { // try from 010f21bf to 010f21c3 has its CatchHandler @ 010f2353 */
    nv_dds::CSurface::CSurface(*(CSurface **)(this + 0x30),param_1);
  }
  lVar1 = *(long *)(this + 0x48);
  *(long *)(this + 0x48) = lVar1 + 8;
  lVar1 = *(long *)(lVar1 + 8);
  *(long *)(this + 0x38) = lVar1;
  *(long *)(this + 0x30) = lVar1;
  *(long *)(this + 0x40) = lVar1 + 0x200;
  return;
}

