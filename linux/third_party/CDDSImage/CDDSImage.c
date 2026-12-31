// nv_dds::CDDSImage::CDDSImage()  Linux 0x10ed7d0

/* nv_dds::CDDSImage::CDDSImage() */

void __thiscall nv_dds::CDDSImage::CDDSImage(CDDSImage *this)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (CDDSImage)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x18) = 8;
  pvVar1 = ::operator_new(0x40);
  *(void **)(this + 0x10) = pvVar1;
  puVar2 = (undefined8 *)((*(long *)(this + 0x18) * 4 - 4U & 0xfffffffffffffff8) + (long)pvVar1);
                    /* try { // try from 010ed867 to 010ed86b has its CatchHandler @ 010ed89e */
  pvVar1 = ::operator_new(0x1c0);
  *puVar2 = pvVar1;
  *(undefined8 **)(this + 0x38) = puVar2;
  *(void **)(this + 0x28) = pvVar1;
  *(undefined8 **)(this + 0x58) = puVar2;
  *(long *)(this + 0x30) = (long)pvVar1 + 0x1c0;
  *(void **)(this + 0x48) = pvVar1;
  *(long *)(this + 0x50) = (long)pvVar1 + 0x1c0;
  *(void **)(this + 0x20) = pvVar1;
  *(void **)(this + 0x40) = pvVar1;
  return;
}

