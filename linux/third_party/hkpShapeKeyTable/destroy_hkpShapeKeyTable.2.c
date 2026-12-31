// hkpShapeKeyTable::~hkpShapeKeyTable()  Linux 0x1318cc0

/* hkpShapeKeyTable::~hkpShapeKeyTable() */

void __thiscall hkpShapeKeyTable::~hkpShapeKeyTable(hkpShapeKeyTable *this)

{
  Block *this_00;
  long lVar1;
  void *pvVar2;
  undefined8 *in_FS_OFFSET;
  
  pvVar2 = *(void **)this;
  if (pvVar2 != (void *)0x0) {
    lVar1 = 0;
    do {
      this_00 = *(Block **)((long)pvVar2 + lVar1 + 0x100);
      if (this_00 != (Block *)0x0) {
        Block::~Block(this_00);
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x110);
        pvVar2 = *(void **)this;
      }
      lVar1 = lVar1 + 0x110;
    } while (lVar1 != 0x2200);
    hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),pvVar2);
    *(undefined8 *)this = 0;
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}

