// hkpStaticCompoundShapeBreakableMaterial::getShapeKeysForSubShapes(hkcdShape const*, unsigned int const*, int, hkpBreakableMaterial::ShapeKeyCollector*) const  Linux 0x12957e0

/* hkpStaticCompoundShapeBreakableMaterial::getShapeKeysForSubShapes(hkcdShape const*, unsigned int
   const*, int, hkpBreakableMaterial::ShapeKeyCollector*) const */

void __thiscall
hkpStaticCompoundShapeBreakableMaterial::getShapeKeysForSubShapes
          (hkpStaticCompoundShapeBreakableMaterial *this,hkcdShape *param_1,uint *param_2,
          int param_3,ShapeKeyCollector *param_4)

{
  uint *puVar1;
  hkpStaticCompoundShapeBreakableMaterial hVar2;
  uint uVar3;
  long *plVar4;
  uint uVar5;
  
  hVar2 = this[0x11];
  if (0 < param_3) {
    puVar1 = param_2 + (ulong)(param_3 - 1) + 1;
    do {
      while( true ) {
        uVar5 = *param_2 << ((byte)hVar2 & 0x1f);
        plVar4 = (long *)(**(code **)(**(long **)((long)(int)*param_2 * 0x50 +
                                                  *(long *)(param_1 + 0x30) + 0x30) + 0x80))();
        if (plVar4 == (long *)0x0) break;
        for (uVar3 = (**(code **)(*plVar4 + 0x18))(plVar4); uVar3 != 0xffffffff;
            uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4,uVar3)) {
          (**(code **)(*(long *)param_4 + 0x10))(param_4,uVar3 | uVar5);
        }
        param_2 = param_2 + 1;
        if (param_2 == puVar1) {
          return;
        }
      }
      param_2 = param_2 + 1;
      (**(code **)(*(long *)param_4 + 0x10))(param_4,uVar5);
    } while (param_2 != puVar1);
  }
  return;
}

