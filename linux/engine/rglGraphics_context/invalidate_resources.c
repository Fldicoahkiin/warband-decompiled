// rglGraphics_context::invalidate_resources()  Linux 0xe4ef70

/* rglGraphics_context::invalidate_resources() */

void __thiscall rglGraphics_context::invalidate_resources(rglGraphics_context *this)

{
  rglGraphics_context *prVar1;
  rglGraphics_context *prVar2;
  
  prVar2 = this + 0x1d8;
  prVar1 = this + 0x158;
  do {
    if (*(void **)prVar1 != (void *)0x0) {
      ::operator_delete(*(void **)prVar1);
      *(undefined8 *)prVar1 = 0;
    }
    prVar1 = prVar1 + 8;
  } while (prVar1 != prVar2);
  prVar1 = this + 0x200;
  do {
    if (*(void **)prVar2 != (void *)0x0) {
      ::operator_delete(*(void **)prVar2);
      *(undefined8 *)prVar2 = 0;
    }
    prVar2 = prVar2 + 8;
  } while (prVar2 != prVar1);
  if (*(void **)(this + 0x228) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x228));
    *(undefined8 *)(this + 0x228) = 0;
  }
  if (*(void **)(this + 0x230) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x230));
    *(undefined8 *)(this + 0x230) = 0;
  }
  if (*(void **)(this + 0x238) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x238));
    *(undefined8 *)(this + 0x238) = 0;
  }
  if (*(void **)(this + 0x240) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x240));
    *(undefined8 *)(this + 0x240) = 0;
  }
  do {
    if (*(void **)prVar1 != (void *)0x0) {
      ::operator_delete(*(void **)prVar1);
      *(undefined8 *)prVar1 = 0;
    }
    prVar1 = prVar1 + 8;
  } while (this + 0x228 != prVar1);
  prVar2 = this + 0x248;
  do {
    if (*(void **)prVar2 != (void *)0x0) {
      ::operator_delete(*(void **)prVar2);
      *(undefined8 *)prVar2 = 0;
    }
    prVar2 = prVar2 + 8;
  } while (this + 0x270 != prVar2);
  return;
}

