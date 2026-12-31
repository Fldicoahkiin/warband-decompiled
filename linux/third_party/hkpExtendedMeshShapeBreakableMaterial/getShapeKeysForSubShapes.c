// hkpExtendedMeshShapeBreakableMaterial::getShapeKeysForSubShapes(hkcdShape const*, unsigned int const*, int, hkpBreakableMaterial::ShapeKeyCollector*) const  Linux 0x128e670

/* hkpExtendedMeshShapeBreakableMaterial::getShapeKeysForSubShapes(hkcdShape const*, unsigned int
   const*, int, hkpBreakableMaterial::ShapeKeyCollector*) const */

void __thiscall
hkpExtendedMeshShapeBreakableMaterial::getShapeKeysForSubShapes
          (hkpExtendedMeshShapeBreakableMaterial *this,hkcdShape *param_1,uint *param_2,int param_3,
          ShapeKeyCollector *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = -1 << ((byte)this[0x11] & 0x1f);
  if (0 < param_3) {
    puVar1 = param_2 + (ulong)(param_3 - 1) + 1;
    do {
      uVar2 = *param_2;
      param_2 = param_2 + 1;
      (**(code **)(*(long *)param_4 + 0x20))(param_4,uVar2 & uVar3,(uVar2 & ~uVar3) + 1);
    } while (param_2 != puVar1);
  }
  return;
}

