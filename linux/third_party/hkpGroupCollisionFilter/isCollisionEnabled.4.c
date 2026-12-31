// hkpGroupCollisionFilter::isCollisionEnabled(hkpShapeRayCastInput const&, hkpShapeContainer const&, unsigned int) const  Linux 0x1326900

/* hkpGroupCollisionFilter::isCollisionEnabled(hkpShapeRayCastInput const&, hkpShapeContainer
   const&, unsigned int) const */

void __thiscall
hkpGroupCollisionFilter::isCollisionEnabled
          (hkpGroupCollisionFilter *this,hkpShapeRayCastInput *param_1,hkpShapeContainer *param_2,
          uint param_3)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(long *)param_2 + 0x28))(param_2,param_3);
  isCollisionEnabled(this,*(uint *)(param_1 + 0x20),uVar1);
  return;
}

