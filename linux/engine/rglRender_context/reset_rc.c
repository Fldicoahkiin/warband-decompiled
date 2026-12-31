// rglRender_context::reset_rc()  Linux 0xe05120

/* rglRender_context::reset_rc() */

void __thiscall rglRender_context::reset_rc(rglRender_context *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  lVar4 = *(long *)(this + 0x278);
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  this[0x240] = (rglRender_context)0x0;
  *(undefined8 *)(this + 0x298) = 0;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  if (*(long *)(this + 0x280) - lVar4 >> 3 != 0) {
    uVar5 = 0;
    do {
      lVar4 = *(long *)(lVar4 + uVar5 * 8);
      if ((*(long *)(lVar4 + 0x1d8) - *(long *)(lVar4 + 0x1d0) >> 2) * -0x3333333333333333 != 0) {
        *(long *)(lVar4 + 0x1d8) = *(long *)(lVar4 + 0x1d0);
      }
      if ((*(long *)(lVar4 + 0x1f0) - *(long *)(lVar4 + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
        *(long *)(lVar4 + 0x1f0) = *(long *)(lVar4 + 0x1e8);
      }
      if ((*(long *)(lVar4 + 0x220) - *(long *)(lVar4 + 0x218) >> 1) * -0x5555555555555555 != 0) {
        *(long *)(lVar4 + 0x220) = *(long *)(lVar4 + 0x218);
      }
      if ((*(long *)(lVar4 + 0x1c0) - *(long *)(lVar4 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
        *(long *)(lVar4 + 0x1c0) = *(long *)(lVar4 + 0x1b8);
      }
      lVar1 = *(long *)(lVar4 + 0x208);
      lVar2 = *(long *)(lVar4 + 0x200);
      lVar3 = lVar2;
      if (lVar1 - lVar2 >> 5 != 0) {
        for (; lVar3 != lVar1; lVar3 = lVar3 + 0x20) {
          if (*(void **)(lVar3 + 8) != (void *)0x0) {
            ::operator_delete(*(void **)(lVar3 + 8));
          }
        }
        *(long *)(lVar4 + 0x208) = lVar2;
      }
      lVar4 = *(long *)(this + 0x278);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(*(long *)(this + 0x280) - lVar4 >> 3));
  }
  return;
}

