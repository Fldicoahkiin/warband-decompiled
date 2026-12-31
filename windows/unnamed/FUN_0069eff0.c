// FUN_0069eff0  Windows 0x69eff0

void * __thiscall FUN_0069eff0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0x14;
  *(undefined ***)((int)this + 0x14) = hkpShapeContainer::vftable;
  *(undefined ***)this = hkpConvexPieceShape::vftable;
  *(undefined ***)((int)this + 0x14) = hkpConvexPieceShape::vftable;
  return this;
}

