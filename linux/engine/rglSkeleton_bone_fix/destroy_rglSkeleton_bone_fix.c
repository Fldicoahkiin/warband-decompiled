// rglSkeleton_bone_fix::~rglSkeleton_bone_fix()  Linux 0xedb9f0

/* rglSkeleton_bone_fix::~rglSkeleton_bone_fix() */

void __thiscall rglSkeleton_bone_fix::~rglSkeleton_bone_fix(rglSkeleton_bone_fix *this)

{
  if (*(void **)(this + 0x118) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x118));
  }
  if (*(void **)(this + 0x100) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x100));
  }
  if (*(void **)(this + 0xe8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xe8));
  }
  rglString::~rglString((rglString *)this);
  return;
}

