// rglGraphics_context::~rglGraphics_context()  Linux 0xecfcf0

/* rglGraphics_context::~rglGraphics_context() */

void __thiscall rglGraphics_context::~rglGraphics_context(rglGraphics_context *this)

{
  if (*(void **)(this + 0x2a0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x2a0));
  }
  if (*(void **)(this + 0x288) == (void *)0x0) {
    return;
  }
  ::operator_delete(*(void **)(this + 0x288));
  return;
}

