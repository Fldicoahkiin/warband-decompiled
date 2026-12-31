// rglResource_manager::delete_resources()  Linux 0xe37630

/* rglResource_manager::delete_resources() */

undefined8 __thiscall rglResource_manager::delete_resources(rglResource_manager *this)

{
  rglTexture *this_00;
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  
  puVar4 = *(undefined8 **)(this + 0x478);
  if (puVar4 != *(undefined8 **)(this + 0x480)) {
    do {
      this_00 = (rglTexture *)*puVar4;
      puVar4 = puVar4 + 1;
      rglTexture::_delete(this_00);
    } while (*(undefined8 **)(this + 0x480) != puVar4);
  }
  plVar1 = *(long **)(this + 0x540);
  for (plVar3 = *(long **)(this + 0x538); plVar3 != plVar1; plVar3 = plVar3 + 1) {
    lVar2 = *plVar3;
    *(undefined4 *)(lVar2 + 0xb4) = 0;
    *(undefined4 *)(lVar2 + 0xb8) = 0;
    *(undefined4 *)(lVar2 + 0xbc) = 0;
    *(undefined4 *)(lVar2 + 0xc0) = 0;
    *(undefined4 *)(lVar2 + 0xc4) = 0;
    *(undefined4 *)(lVar2 + 200) = 0;
    *(undefined1 *)(lVar2 + 0xac) = 0;
  }
  return 0;
}

