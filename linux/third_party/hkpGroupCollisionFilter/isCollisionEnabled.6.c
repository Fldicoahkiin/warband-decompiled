// hkpGroupCollisionFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, hkpShapeContainer const&, unsigned int, unsigned int) const  Linux 0x1326950

/* hkpGroupCollisionFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody
   const&, hkpShapeContainer const&, hkpShapeContainer const&, unsigned int, unsigned int) const */

void hkpGroupCollisionFilter::isCollisionEnabled
               (hkpCollisionInput *param_1,hkpCdBody *param_2,hkpCdBody *param_3,
               hkpShapeContainer *param_4,hkpShapeContainer *param_5,uint param_6,uint param_7)

{
  uint uVar1;
  uint uVar2;
  undefined4 in_register_0000008c;
  undefined4 in_stack_00000010;
  
  uVar1 = (**(code **)(*(long *)param_5 + 0x28))(param_5,param_7);
  uVar2 = (**(code **)(*(long *)CONCAT44(in_register_0000008c,param_6) + 0x28))
                    ((long *)CONCAT44(in_register_0000008c,param_6),in_stack_00000010);
  isCollisionEnabled((hkpGroupCollisionFilter *)param_1,uVar1,uVar2);
  return;
}

