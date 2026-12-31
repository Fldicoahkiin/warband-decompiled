// hkcdSimdTree::afterReflectNew()  Linux 0x1166ce0

/* hkcdSimdTree::afterReflectNew() */

void __thiscall hkcdSimdTree::afterReflectNew(hkcdSimdTree *this)

{
  if (*(int *)(this + 0x10) < 2) {
    clear(this);
    return;
  }
  return;
}

