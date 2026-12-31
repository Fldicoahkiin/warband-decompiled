// rglResource::~rglResource()  Linux 0xdd8870

/* rglResource::~rglResource() */

void __thiscall rglResource::~rglResource(rglResource *this)

{
  *(undefined ***)this = &PTR__rglResource_01417340;
  rglString::~rglString((rglString *)(this + 8));
  ::operator_delete(this);
  return;
}

