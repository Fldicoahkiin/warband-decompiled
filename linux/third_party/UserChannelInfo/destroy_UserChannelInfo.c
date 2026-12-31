// hkxMesh::UserChannelInfo::~UserChannelInfo()  Linux 0x1341c80

/* hkxMesh::UserChannelInfo::~UserChannelInfo() */

void __thiscall hkxMesh::UserChannelInfo::~UserChannelInfo(UserChannelInfo *this)

{
  *(undefined ***)this = &PTR__UserChannelInfo_019d4690;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x28));
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x20));
  hkxAttributeHolder::~hkxAttributeHolder((hkxAttributeHolder *)this);
  return;
}

