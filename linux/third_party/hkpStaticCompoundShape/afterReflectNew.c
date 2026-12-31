// hkpStaticCompoundShape::afterReflectNew()  Linux 0x12e9ca0

/* hkpStaticCompoundShape::afterReflectNew() */

void __thiscall hkpStaticCompoundShape::afterReflectNew(hkpStaticCompoundShape *this)

{
  this[0xc] = (hkpStaticCompoundShape)0x10;
  this[0x18] = (hkpStaticCompoundShape)0x2;
  this[0x29] = (hkpStaticCompoundShape)0x1;
  if ((char)this[0x28] < '\0') {
    *(undefined4 *)(this + 0x2c) = 0;
    return;
  }
  *(int *)(this + 0x2c) = (1 << ((byte)this[0x28] & 0x1f)) + -1;
  return;
}

