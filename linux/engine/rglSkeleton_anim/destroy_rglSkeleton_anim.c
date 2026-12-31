// rglSkeleton_anim::~rglSkeleton_anim()  Linux 0xe44f10

/* rglSkeleton_anim::~rglSkeleton_anim() */

void __thiscall rglSkeleton_anim::~rglSkeleton_anim(rglSkeleton_anim *this)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  *(undefined ***)this = &PTR__rglSkeleton_anim_0141c0b0;
  if (*(void **)(this + 0xd0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xd0));
  }
  if (*(void **)(this + 0xd8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xd8));
  }
  puVar3 = *(undefined8 **)(this + 0xb8);
  puVar2 = *(undefined8 **)(this + 0xb0);
  if (puVar3 != puVar2) {
    do {
      if ((void *)puVar2[3] != (void *)0x0) {
        operator_delete__((void *)puVar2[3]);
      }
      if ((void *)puVar2[4] == (void *)0x0) {
        pvVar1 = (void *)*puVar2;
      }
      else {
        operator_delete__((void *)puVar2[4]);
        pvVar1 = (void *)*puVar2;
      }
      if (pvVar1 != (void *)0x0) {
        operator_delete__(pvVar1);
      }
      if ((void *)puVar2[1] != (void *)0x0) {
        operator_delete__((void *)puVar2[1]);
      }
      puVar2 = puVar2 + 7;
    } while (puVar3 != puVar2);
    puVar3 = *(undefined8 **)(this + 0xb0);
  }
  if (puVar3 != (undefined8 *)0x0) {
    ::operator_delete(puVar3);
  }
  *(undefined ***)this = &PTR__rglResource_01417340;
  rglString::~rglString((rglString *)(this + 8));
  ::operator_delete(this);
  return;
}

