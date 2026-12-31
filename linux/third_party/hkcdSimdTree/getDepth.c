// hkcdSimdTree::getDepth(unsigned int) const  Linux 0x1166d20

/* hkcdSimdTree::getDepth(unsigned int) const */

void __thiscall hkcdSimdTree::getDepth(hkcdSimdTree *this,uint param_1)

{
  hkcdSimdTreeUtils::getMaxDepth(*(Node **)(this + 8),param_1,0);
  return;
}

