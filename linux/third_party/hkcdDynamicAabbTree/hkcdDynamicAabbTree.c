// hkcdDynamicAabbTree::hkcdDynamicAabbTree()  Linux 0x1175330

/* hkcdDynamicAabbTree::hkcdDynamicAabbTree() */

void __thiscall hkcdDynamicAabbTree::hkcdDynamicAabbTree(hkcdDynamicAabbTree *this)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkcdDynamicAabbTree_0196f310;
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  *(undefined4 *)(puVar1 + 1) = 0;
  *puVar1 = 0;
  *(undefined4 *)((long)puVar1 + 0xc) = 0x80000000;
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined4 *)((long)puVar1 + 0x1c) = 0;
  *(undefined4 *)((long)puVar1 + 0x14) = 0;
  *(undefined4 *)(puVar1 + 3) = 0;
  *(undefined8 **)(this + 0x10) = puVar1;
  this[0xc] = (hkcdDynamicAabbTree)0x1;
  return;
}

