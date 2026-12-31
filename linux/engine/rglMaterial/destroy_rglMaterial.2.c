// rglMaterial::~rglMaterial()  Linux 0xe43860

/* rglMaterial::~rglMaterial() */

void __thiscall rglMaterial::~rglMaterial(rglMaterial *this)

{
  *(undefined ***)this = &PTR__rglMaterial_0141c160;
  rglString::~rglString((rglString *)(this + 0xb8));
  *(undefined ***)this = &PTR__rglResource_01417340;
  rglString::~rglString((rglString *)(this + 8));
  ::operator_delete(this);
  return;
}

