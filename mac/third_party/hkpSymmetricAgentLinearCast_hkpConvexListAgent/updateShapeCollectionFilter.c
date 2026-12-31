// hkpSymmetricAgentLinearCast<hkpConvexListAgent>::updateShapeCollectionFilter  macOS 0x1008b94a0

/* hkpSymmetricAgentLinearCast<hkpConvexListAgent>::updateShapeCollectionFilter(hkpCdBody const&,
   hkpCdBody const&, hkpCollisionInput const&, hkpConstraintOwner&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpConvexListAgent>::updateShapeCollectionFilter
          (hkpSymmetricAgentLinearCast<hkpConvexListAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpCollisionInput *param_3,hkpConstraintOwner *param_4)

{
  hkpCdBody *local_48;
  hkpCdBody *local_40;
  undefined8 local_30;
  hkpCollisionInput *local_28;
  undefined8 local_20;
  hkpConstraintOwner *local_18;
  
  if (this[0x90] == (hkpSymmetricAgentLinearCast<hkpConvexListAgent>)0x0) {
    local_20 = *(undefined8 *)(this + 0x10);
    local_48 = param_2;
    local_40 = param_1;
    local_28 = param_3;
    local_18 = param_4;
    local_30 = (**(code **)(**(long **)param_1 + 0x80))();
    FUN_1008bf610(this + 0x40,&local_48);
  }
  return;
}

