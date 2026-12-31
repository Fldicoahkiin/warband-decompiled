// Mission_object_kind::~Mission_object_kind()  Linux 0xee1970

/* Mission_object_kind::~Mission_object_kind() */

void __thiscall Mission_object_kind::~Mission_object_kind(Mission_object_kind *this)

{
  rglMeta_mesh *this_00;
  long lVar1;
  long lVar2;
  
  if (*(long **)(this + 0xe0) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0xe0) + 8))();
  }
  this_00 = *(rglMeta_mesh **)(this + 0xd0);
  if (this_00 == (rglMeta_mesh *)0x0) {
    lVar2 = *(long *)(this + 0x108);
  }
  else {
    rglMeta_mesh::~rglMeta_mesh(this_00);
    ::operator_delete(this_00);
    lVar2 = *(long *)(this + 0x108);
  }
  if (lVar2 != 0) {
    lVar1 = *(long *)(lVar2 + -8) * 0xc0 + lVar2;
    if (lVar1 != lVar2) {
      do {
        lVar2 = lVar1 + -0xc0;
        if (*(void **)(lVar1 + -0xb8) != (void *)0x0) {
          operator_delete__(*(void **)(lVar1 + -0xb8));
        }
        rglString::~rglString((rglString *)(lVar1 + -0xa8));
        lVar1 = lVar2;
      } while (*(long *)(this + 0x108) != lVar2);
    }
    operator_delete__((void *)(lVar2 + -8));
  }
  rglString::~rglString((rglString *)this);
  return;
}

