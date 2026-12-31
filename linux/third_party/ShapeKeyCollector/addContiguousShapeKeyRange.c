// hkpBreakableMaterial::ShapeKeyCollector::addContiguousShapeKeyRange(unsigned int, int)  Linux 0x129a1c0

/* hkpBreakableMaterial::ShapeKeyCollector::addContiguousShapeKeyRange(unsigned int, int) */

void __thiscall
hkpBreakableMaterial::ShapeKeyCollector::addContiguousShapeKeyRange
          (ShapeKeyCollector *this,uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if (0 < param_2) {
    do {
      uVar2 = uVar1 | param_1;
      uVar1 = uVar1 + 1;
      (**(code **)(*(long *)this + 0x10))(this,uVar2);
    } while (uVar1 != param_2);
  }
  return;
}

