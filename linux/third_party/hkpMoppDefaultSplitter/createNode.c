// hkpMoppDefaultSplitter::createNode()  Linux 0x12d1210

/* hkpMoppDefaultSplitter::createNode() */

undefined8 * __thiscall hkpMoppDefaultSplitter::createNode(hkpMoppDefaultSplitter *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(this + 0x20);
  uVar2 = *puVar1;
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + -1;
  *(undefined8 *)(this + 0x20) = uVar2;
  *(undefined1 *)((long)puVar1 + 0x3c) = 0;
  *(undefined1 *)((long)puVar1 + 0x3d) = 0;
  *(undefined1 *)((long)puVar1 + 0x3e) = 0;
  *(undefined1 *)((long)puVar1 + 0x3f) = 0;
  *(undefined1 *)(puVar1 + 8) = 0;
  *(undefined1 *)((long)puVar1 + 0x41) = 0;
  *(undefined4 *)((long)puVar1 + 0x44) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0xc) = 0xffffffff;
  *(undefined1 *)(puVar1 + 1) = 0;
  *(undefined4 *)(puVar1 + 0xf) = 0x49742400;
  *(undefined4 *)(puVar1 + 0xe) = 0x501502f9;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0xd] = 0;
  return puVar1;
}

