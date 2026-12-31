// hkxMesh::UserChannelInfo::~UserChannelInfo()  Linux 0x1341cb0

/* hkxMesh::UserChannelInfo::~UserChannelInfo() */

void __thiscall hkxMesh::UserChannelInfo::~UserChannelInfo(UserChannelInfo *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__UserChannelInfo_019d4690;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x28));
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x20));
  hkxAttributeHolder::~hkxAttributeHolder((hkxAttributeHolder *)this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x30;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01341d0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

