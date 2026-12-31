// Mission_object::~Mission_object()  Linux 0xeb7990

/* Mission_object::~Mission_object() */

void __thiscall Mission_object::~Mission_object(Mission_object *this)

{
  *(undefined ***)this = &PTR__Mission_object_0141f360;
  if (*(void **)(this + 0x298) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x298));
  }
  rglString::~rglString((rglString *)(this + 0x1c0));
  ::operator_delete(this);
  return;
}

