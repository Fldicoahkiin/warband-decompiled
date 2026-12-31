// rglComposite_body::~rglComposite_body()  Linux 0xe59e10

/* rglComposite_body::~rglComposite_body() */

void __thiscall rglComposite_body::~rglComposite_body(rglComposite_body *this)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  
  *(undefined ***)this = &PTR__rglComposite_body_0141cd10;
  pvVar1 = *(void **)(this + 0x50);
  if (0 < *(int *)(this + 0x58)) {
    lVar3 = 0;
    iVar2 = 0;
    do {
      if (*(long **)((long)pvVar1 + lVar3) != (long *)0x0) {
        (**(code **)(**(long **)((long)pvVar1 + lVar3) + 8))();
        pvVar1 = *(void **)(this + 0x50);
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (iVar2 < *(int *)(this + 0x58));
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  ::operator_delete(this);
  return;
}

