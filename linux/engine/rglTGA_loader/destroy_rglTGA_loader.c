// rglTGA_loader::~rglTGA_loader()  Linux 0xdfda80

/* rglTGA_loader::~rglTGA_loader() */

void __thiscall rglTGA_loader::~rglTGA_loader(rglTGA_loader *this)

{
  void *pvVar1;
  
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
    *(undefined8 *)(this + 0x10) = 0;
  }
  if (*(void **)(this + 0x18) == (void *)0x0) {
    pvVar1 = *(void **)(this + 0x20);
  }
  else {
    operator_delete__(*(void **)(this + 0x18));
    pvVar1 = *(void **)(this + 0x20);
    *(undefined8 *)(this + 0x18) = 0;
  }
  if (pvVar1 == (void *)0x0) {
    return;
  }
  operator_delete__(pvVar1);
  return;
}

