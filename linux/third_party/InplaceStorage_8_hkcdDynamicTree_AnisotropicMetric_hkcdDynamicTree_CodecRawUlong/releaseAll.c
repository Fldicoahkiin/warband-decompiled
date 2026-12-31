// hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric, hkcdDynamicTree::CodecRawUlong>::releaseAll()  Linux 0x12f8030

/* hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUlong>::releaseAll() */

void __thiscall
hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
::releaseAll(InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
             *this)

{
  hkString::memSet(this,0,0x400);
  *(undefined8 *)(this + 0x40) = 2;
  *(undefined8 *)(this + 0x80) = 3;
  *(undefined8 *)(this + 0xc0) = 4;
  *(undefined8 *)(this + 0x100) = 5;
  *(undefined8 *)(this + 0x140) = 6;
  *(undefined8 *)(this + 0x180) = 7;
  *(undefined8 *)(this + 0x1c0) = 8;
  *(undefined8 *)(this + 0x200) = 9;
  *(undefined8 *)(this + 0x240) = 10;
  *(undefined8 *)(this + 0x280) = 0xb;
  *(undefined8 *)(this + 0x2c0) = 0xc;
  *(undefined8 *)(this + 0x300) = 0xd;
  *(undefined8 *)(this + 0x340) = 0xe;
  *(undefined8 *)(this + 0x380) = 0xf;
  *(undefined8 *)(this + 0x400) = 1;
  *(undefined8 *)(this + 0x3c0) = 0;
  return;
}

