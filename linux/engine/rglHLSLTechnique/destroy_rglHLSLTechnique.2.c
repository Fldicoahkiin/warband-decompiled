// rglHLSLTechnique::~rglHLSLTechnique()  Linux 0xe43890

/* rglHLSLTechnique::~rglHLSLTechnique() */

void __thiscall rglHLSLTechnique::~rglHLSLTechnique(rglHLSLTechnique *this)

{
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  this[0xac] = (rglHLSLTechnique)0x0;
  *(undefined ***)this = &PTR__rglResource_01417340;
  rglString::~rglString((rglString *)(this + 8));
  ::operator_delete(this);
  return;
}

