// hkpGroupFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, hkpShapeContainer const&, unsigned int, unsigned int) const  Linux 0x1204920

/* hkpGroupFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&,
   hkpShapeContainer const&, hkpShapeContainer const&, unsigned int, unsigned int) const */

void __thiscall
hkpGroupFilter::isCollisionEnabled
          (hkpGroupFilter *this,hkpCollisionInput *param_1,hkpCdBody *param_2,hkpCdBody *param_3,
          hkpShapeContainer *param_4,hkpShapeContainer *param_5,uint param_6,uint param_7)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (**(code **)(*(long *)param_4 + 0x28))(param_4,param_6);
  if (uVar1 == 0xffffffff) {
    while (*(hkpCdBody **)(param_2 + 0x18) != (hkpCdBody *)0x0) {
      param_2 = *(hkpCdBody **)(param_2 + 0x18);
    }
    uVar1 = *(uint *)(param_2 + 0x2c);
  }
  uVar2 = (**(code **)(*(long *)param_5 + 0x28))(param_5,param_7);
  if (uVar2 == 0xffffffff) {
    while (*(hkpCdBody **)(param_3 + 0x18) != (hkpCdBody *)0x0) {
      param_3 = *(hkpCdBody **)(param_3 + 0x18);
    }
    uVar2 = *(uint *)(param_3 + 0x2c);
  }
  isCollisionEnabled(this,uVar1,uVar2);
  return;
}

