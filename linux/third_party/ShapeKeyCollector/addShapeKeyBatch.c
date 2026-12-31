// hkpBreakableMaterial::ShapeKeyCollector::addShapeKeyBatch(unsigned int const*, int)  Linux 0x129a180

/* hkpBreakableMaterial::ShapeKeyCollector::addShapeKeyBatch(unsigned int const*, int) */

void __thiscall
hkpBreakableMaterial::ShapeKeyCollector::addShapeKeyBatch
          (ShapeKeyCollector *this,uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  
  if (0 < param_2) {
    puVar1 = param_1 + (ulong)(param_2 - 1) + 1;
    do {
      uVar2 = *param_1;
      param_1 = param_1 + 1;
      (**(code **)(*(long *)this + 0x10))(this,uVar2);
    } while (param_1 != puVar1);
  }
  return;
}

