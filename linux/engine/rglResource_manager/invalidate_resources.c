// rglResource_manager::invalidate_resources()  Linux 0xe374a0

/* rglResource_manager::invalidate_resources() */

undefined8 __thiscall rglResource_manager::invalidate_resources(rglResource_manager *this)

{
  rglTexture *this_00;
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x478);
  if (puVar1 != *(undefined8 **)(this + 0x480)) {
    do {
      while ((this_00 = (rglTexture *)*puVar1, this_00[0xac] == (rglTexture)0x0 ||
             (2 < *(int *)(this_00 + 0xb4) - 1U))) {
        puVar1 = puVar1 + 1;
        if (*(undefined8 **)(this + 0x480) == puVar1) goto LAB_00e374f9;
      }
      rglTexture::_delete_Imp(this_00);
      puVar1 = puVar1 + 1;
    } while (*(undefined8 **)(this + 0x480) != puVar1);
  }
LAB_00e374f9:
  *(undefined8 *)(this + 0x580) = 0;
  *(undefined8 *)(this + 0x588) = 0;
  *(undefined8 *)(this + 0x590) = 0;
  *(undefined8 *)(this + 0x598) = 0;
  *(undefined8 *)(this + 0x5a0) = 0;
  *(undefined8 *)(this + 0x5a8) = 0;
  *(undefined8 *)(this + 0x5b0) = 0;
  *(undefined8 *)(this + 0x5b8) = 0;
  *(undefined8 *)(this + 0x5c8) = 0;
  return 0;
}

