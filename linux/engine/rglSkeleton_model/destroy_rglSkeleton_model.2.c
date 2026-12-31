// rglSkeleton_model::~rglSkeleton_model()  Linux 0xe452a0

/* rglSkeleton_model::~rglSkeleton_model() */

void __thiscall rglSkeleton_model::~rglSkeleton_model(rglSkeleton_model *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *(undefined ***)this = &PTR__rglSkeleton_model_0141c088;
  if ((*(int *)(this + 0xac) != 0) && (lVar1 = *(long *)(this + 0xb8), lVar1 != 0)) {
    lVar3 = *(long *)(lVar1 + -8) * 0x1c0 + lVar1;
    lVar2 = lVar3;
    if (lVar1 != lVar3) {
      do {
        lVar3 = lVar2 + -0x1c0;
        if (*(void **)(lVar2 + -0x18) != (void *)0x0) {
          ::operator_delete(*(void **)(lVar2 + -0x18));
        }
        if (*(void **)(lVar2 + -0x30) != (void *)0x0) {
          ::operator_delete(*(void **)(lVar2 + -0x30));
        }
        if (*(void **)(lVar2 + -0x48) != (void *)0x0) {
          ::operator_delete(*(void **)(lVar2 + -0x48));
        }
        rglString::~rglString((rglString *)(lVar2 + -0x130));
        lVar2 = lVar3;
      } while (*(long *)(this + 0xb8) != lVar3);
    }
    operator_delete__((void *)(lVar3 + -8));
  }
  if (*(void **)(this + 0xc0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc0));
  }
  *(undefined ***)this = &PTR__rglResource_01417340;
  rglString::~rglString((rglString *)(this + 8));
  ::operator_delete(this);
  return;
}

