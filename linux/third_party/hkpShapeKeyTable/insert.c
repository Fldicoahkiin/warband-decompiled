// hkpShapeKeyTable::insert(unsigned int)  Linux 0x1318cd0

/* hkpShapeKeyTable::insert(unsigned int) */

void __thiscall hkpShapeKeyTable::insert(hkpShapeKeyTable *this,uint param_1)

{
  uint uVar1;
  Block *pBVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  Block *pBVar7;
  undefined8 *in_FS_OFFSET;
  
  lVar5 = *(long *)this;
  if (lVar5 == 0) {
    lVar6 = 0;
    lVar5 = hkMemoryRouter::easyAlloc(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),0x2200)
    ;
    *(long *)this = lVar5;
    do {
      pBVar7 = (Block *)(lVar5 + lVar6);
      lVar6 = lVar6 + 0x110;
      Block::Block(pBVar7);
      lVar5 = *(long *)this;
    } while (lVar6 != 0x2200);
  }
  uVar3 = (param_1 + 0x63c7 ^ param_1 >> 6) & 0x1f;
  pBVar7 = (Block *)((ulong)uVar3 * 0x110 + lVar5);
  *(uint *)(this + 8) = *(uint *)(this + 8) | 1 << (sbyte)uVar3;
  uVar3 = *(uint *)(pBVar7 + 0xf8);
  pBVar2 = pBVar7;
  if (uVar3 < param_1) {
    while( true ) {
      pBVar7 = *(Block **)(pBVar2 + 0x100);
      if (pBVar7 == (Block *)0x0) {
        pBVar7 = (Block *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x110);
        Block::Block(pBVar7);
        *(Block **)(pBVar2 + 0x100) = pBVar7;
      }
      uVar3 = *(uint *)(pBVar7 + 0xf8);
      if (param_1 <= uVar3) break;
      pBVar2 = pBVar7;
    }
  }
  lVar5 = 0;
  while( true ) {
    uVar1 = *(uint *)(pBVar7 + lVar5 * 4);
    uVar4 = (uint)lVar5;
    if (uVar1 == 0xffffffff) {
      *(uint *)(pBVar7 + (long)(int)uVar4 * 4) = param_1;
      return;
    }
    if (uVar1 == param_1) {
      return;
    }
    if (param_1 < uVar1) break;
    lVar5 = lVar5 + 1;
    if (lVar5 == 0x3f) {
      lVar5 = 0x3f;
LAB_01318de8:
      *(uint *)(pBVar7 + lVar5 * 4) = param_1;
      pBVar7 = *(Block **)(pBVar7 + 0x100);
      while( true ) {
        if (pBVar7 == (Block *)0x0) {
          return;
        }
        uVar1 = *(uint *)(pBVar7 + 0xf8);
        hkString::memMove(pBVar7 + 4,pBVar7,0xf8);
        *(uint *)pBVar7 = uVar3;
        if (uVar1 == 0xffffffff) break;
        pBVar2 = *(Block **)(pBVar7 + 0x100);
        if (*(Block **)(pBVar7 + 0x100) == (Block *)0x0) {
          pBVar2 = (Block *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x110);
          Block::Block(pBVar2);
          *(Block **)(pBVar7 + 0x100) = pBVar2;
        }
        pBVar7 = pBVar2;
        uVar3 = uVar1;
      }
      return;
    }
  }
  lVar5 = (long)(int)uVar4;
  if (uVar4 != 0x3e) {
    hkString::memMove(pBVar7 + (long)(int)(uVar4 + 1) * 4,pBVar7 + (long)(int)uVar4 * 4,
                      ~uVar4 * 4 + 0xfc);
  }
  goto LAB_01318de8;
}

