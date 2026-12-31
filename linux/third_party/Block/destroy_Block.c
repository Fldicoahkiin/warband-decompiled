// hkpShapeKeyTable::Block::~Block()  Linux 0x1318ba0

/* hkpShapeKeyTable::Block::~Block() */

void __thiscall hkpShapeKeyTable::Block::~Block(Block *this)

{
  Block *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = *(Block **)(this + 0x100);
  if (this_00 == (Block *)0x0) {
    return;
  }
  ~Block(this_00);
                    /* WARNING: Could not recover jumptable at 0x01318bdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x110);
  return;
}

