// hkcdDynamicSimdTree::clear(bool)  Linux 0x1167040

/* hkcdDynamicSimdTree::clear(bool) */

void __thiscall hkcdDynamicSimdTree::clear(hkcdDynamicSimdTree *this,bool param_1)

{
  undefined8 *puVar1;
  uint *puVar2;
  int iVar3;
  long lVar4;
  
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
  lVar4 = *(long *)(this + 8);
  *(undefined8 *)(lVar4 + 0x70) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(lVar4 + 0x78) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(lVar4 + 0x90) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(lVar4 + 0x98) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(lVar4 + 0xb0) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(lVar4 + 0xb8) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(lVar4 + 0x80) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar4 + 0x88) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar4 + 0xa0) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar4 + 0xa8) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar4 + 0xc0) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar4 + 200) = 0xff7fffeeff7fffee;
  *(undefined4 *)(lVar4 + 0xdc) = 0;
  *(undefined4 *)(lVar4 + 0xd8) = 0;
  *(undefined4 *)(lVar4 + 0xd4) = 0;
  *(undefined4 *)(lVar4 + 0xd0) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  if ((*(uint *)(this + 0x244) & 0x3fffffff) < 2) {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x238,2,4);
  }
  puVar2 = *(uint **)(this + 0x238);
  *(undefined4 *)(this + 0x240) = 2;
  *puVar2 = *puVar2 & 0xc0000000;
  *(undefined1 *)((long)puVar2 + 3) = 0;
  lVar4 = *(long *)(this + 0x238);
  *(uint *)(lVar4 + 4) = *(uint *)(lVar4 + 4) & 0xc0000000;
  *(undefined1 *)(lVar4 + 7) = 0;
  if (param_1) {
    if (0 < *(int *)(this + 0x250)) {
      lVar4 = 0;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        puVar2 = (uint *)(*(long *)(this + 0x248) + lVar4);
        lVar4 = lVar4 + 4;
        *puVar2 = *puVar2 & 0xc0000000;
        *(undefined1 *)((long)puVar2 + 3) = 0;
      } while (iVar3 < *(int *)(this + 0x250));
    }
  }
  else {
    *(undefined4 *)(this + 0x250) = 0;
    *(undefined4 *)(this + 0x20) = 0;
  }
  *(undefined4 *)(this + 0x288) = 0;
  return;
}

