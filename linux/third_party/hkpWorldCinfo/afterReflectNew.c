// hkpWorldCinfo::afterReflectNew()  Linux 0x1275270

/* hkpWorldCinfo::afterReflectNew() */

void __thiscall hkpWorldCinfo::afterReflectNew(hkpWorldCinfo *this)

{
  if (*(float *)(this + 0x24) == 0.0) {
    *(undefined4 *)(this + 0x24) = 0x3f800000;
  }
  if (*(int *)(this + 0xd0) == -1) {
    *(undefined4 *)(this + 0xd0) = 4;
  }
  if (*(int *)(this + 0xd4) == -1) {
    *(undefined4 *)(this + 0xd4) = 0xc;
    return;
  }
  return;
}

