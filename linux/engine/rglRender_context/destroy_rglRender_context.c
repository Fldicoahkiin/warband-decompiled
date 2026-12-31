// rglRender_context::~rglRender_context()  Linux 0xe25ac0

/* rglRender_context::~rglRender_context() */

void __thiscall rglRender_context::~rglRender_context(rglRender_context *this)

{
  cleanup(this);
  if (*(void **)(this + 0x278) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x278));
  }
  if (*(void **)(this + 600) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 600));
  }
  if (*(void **)(this + 0x228) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x228));
  }
  if (*(void **)(this + 0x20) == (void *)0x0) {
    return;
  }
  ::operator_delete(*(void **)(this + 0x20));
  return;
}

