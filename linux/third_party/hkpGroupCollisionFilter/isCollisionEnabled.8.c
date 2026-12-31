// hkpGroupCollisionFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, unsigned int) const  Linux 0x13269c0

/* hkpGroupCollisionFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody
   const&, hkpShapeContainer const&, unsigned int) const */

void __thiscall
hkpGroupCollisionFilter::isCollisionEnabled
          (hkpGroupCollisionFilter *this,hkpCollisionInput *param_1,hkpCdBody *param_2,
          hkpCdBody *param_3,hkpShapeContainer *param_4,uint param_5)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(long *)param_4 + 0x28))(param_4,param_5);
  while (*(hkpCdBody **)(param_2 + 0x18) != (hkpCdBody *)0x0) {
    param_2 = *(hkpCdBody **)(param_2 + 0x18);
  }
  isCollisionEnabled(this,*(uint *)(param_2 + 0x2c),uVar1);
  return;
}

