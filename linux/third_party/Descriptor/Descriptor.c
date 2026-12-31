// hkImage::Descriptor::Descriptor()  Linux 0x11de070

/* hkImage::Descriptor::Descriptor() */

void __thiscall hkImage::Descriptor::Descriptor(Descriptor *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  return;
}

