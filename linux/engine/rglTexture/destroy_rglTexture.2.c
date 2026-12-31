// rglTexture::~rglTexture()  Linux 0xe43980

/* rglTexture::~rglTexture() */

void __thiscall rglTexture::~rglTexture(rglTexture *this)

{
  *(undefined ***)this = &PTR__rglTexture_0141c100;
  _delete_Imp(this);
  *(undefined ***)this = &PTR__rglResource_01417340;
  rglString::~rglString((rglString *)(this + 8));
  ::operator_delete(this);
  return;
}

