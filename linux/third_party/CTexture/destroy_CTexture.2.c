// nv_dds::CTexture::~CTexture()  Linux 0x10f0860

/* nv_dds::CTexture::~CTexture() */

void __thiscall nv_dds::CTexture::~CTexture(CTexture *this)

{
  ~CTexture(this);
  ::operator_delete(this);
  return;
}

