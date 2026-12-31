// Face_texture::~Face_texture()  Linux 0xf4eda0

/* Face_texture::~Face_texture() */

void __thiscall Face_texture::~Face_texture(Face_texture *this)

{
  if (*(void **)(this + 0xb0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xb0));
  }
  rglString::~rglString((rglString *)this);
  return;
}

