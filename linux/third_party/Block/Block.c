// hkpShapeKeyTable::Block::Block()  Linux 0x1318b80

/* hkpShapeKeyTable::Block::Block() */

void __thiscall hkpShapeKeyTable::Block::Block(Block *this)

{
  hkString::memSet(this,-1,0xfc);
  *(undefined8 *)(this + 0x100) = 0;
  return;
}

