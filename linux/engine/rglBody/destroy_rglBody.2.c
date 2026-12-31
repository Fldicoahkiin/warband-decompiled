// rglBody::~rglBody()  Linux 0xe44e10

/* rglBody::~rglBody() */

void __thiscall rglBody::~rglBody(rglBody *this)

{
  *(undefined ***)this = &PTR__rglBody_0141c248;
  if (*(long **)(this + 0xb0) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0xb0) + 8))();
    *(undefined8 *)(this + 0xb0) = 0;
  }
  *(undefined ***)this = &PTR__rglResource_01417340;
  rglString::~rglString((rglString *)(this + 8));
  ::operator_delete(this);
  return;
}

