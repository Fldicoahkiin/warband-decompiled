// hkcdSimdTree::clear()  Linux 0x116b950

/* hkcdSimdTree::clear() */

void __thiscall hkcdSimdTree::clear(hkcdSimdTree *this)

{
  undefined8 *puVar1;
  long lVar2;
  
  if ((*(uint *)(this + 0x14) & 0x3fffffff) < 2) {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 8,2,0x70);
  }
  *(undefined4 *)(this + 0x10) = 2;
  puVar1 = *(undefined8 **)(this + 8);
  *(undefined4 *)((long)puVar1 + 0x6c) = 0;
  *puVar1 = 0x7f7fffee7f7fffee;
  puVar1[1] = 0x7f7fffee7f7fffee;
  puVar1[4] = 0x7f7fffee7f7fffee;
  puVar1[5] = 0x7f7fffee7f7fffee;
  puVar1[8] = 0x7f7fffee7f7fffee;
  puVar1[9] = 0x7f7fffee7f7fffee;
  puVar1[2] = 0xff7fffeeff7fffee;
  puVar1[3] = 0xff7fffeeff7fffee;
  puVar1[6] = 0xff7fffeeff7fffee;
  puVar1[7] = 0xff7fffeeff7fffee;
  puVar1[10] = 0xff7fffeeff7fffee;
  puVar1[0xb] = 0xff7fffeeff7fffee;
  *(undefined4 *)(puVar1 + 0xd) = 0;
  *(undefined4 *)((long)puVar1 + 100) = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  lVar2 = *(long *)(this + 8);
  *(undefined8 *)(lVar2 + 0x70) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(lVar2 + 0x78) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(lVar2 + 0x90) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(lVar2 + 0x98) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(lVar2 + 0xb0) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(lVar2 + 0xb8) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(lVar2 + 0x80) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar2 + 0x88) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar2 + 0xa0) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar2 + 0xa8) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar2 + 0xc0) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar2 + 200) = 0xff7fffeeff7fffee;
  *(undefined4 *)(lVar2 + 0xdc) = 0;
  *(undefined4 *)(lVar2 + 0xd8) = 0;
  *(undefined4 *)(lVar2 + 0xd4) = 0;
  *(undefined4 *)(lVar2 + 0xd0) = 0;
  return;
}

