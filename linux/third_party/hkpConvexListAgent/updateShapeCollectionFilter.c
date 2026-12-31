// hkpConvexListAgent::updateShapeCollectionFilter(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpConstraintOwner&)  Linux 0x1200840

/* hkpConvexListAgent::updateShapeCollectionFilter(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpConstraintOwner&) */

void __thiscall
hkpConvexListAgent::updateShapeCollectionFilter
          (hkpConvexListAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3
          ,hkpConstraintOwner *param_4)

{
  hkpCdBody *local_48;
  hkpCdBody *local_40;
  undefined8 local_30;
  hkpCollisionInput *local_28;
  undefined8 local_20;
  hkpConstraintOwner *local_18;
  
  if (this[0x90] == (hkpConvexListAgent)0x0) {
    local_20 = *(undefined8 *)(this + 0x10);
    local_48 = param_1;
    local_40 = param_2;
    local_28 = param_3;
    local_18 = param_4;
    local_30 = (**(code **)(**(long **)param_2 + 0x80))();
    hkAgent1nMachine_UpdateShapeCollectionFilter(this + 0x40,&local_48);
  }
  return;
}

