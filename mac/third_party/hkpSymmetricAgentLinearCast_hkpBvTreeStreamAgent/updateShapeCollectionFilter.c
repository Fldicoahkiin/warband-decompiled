// hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::updateShapeCollectionFilter  macOS 0x1008d4a40

/* hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::updateShapeCollectionFilter(hkpCdBody const&,
   hkpCdBody const&, hkpCollisionInput const&, hkpConstraintOwner&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::updateShapeCollectionFilter
          (hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpCollisionInput *param_3,hkpConstraintOwner *param_4)

{
  hkpCdBody *local_68;
  hkpCdBody *local_60;
  undefined8 local_50;
  hkpCollisionInput *local_48;
  undefined8 local_40;
  hkpConstraintOwner *local_38;
  
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  local_50 = (**(code **)(**(long **)param_1 + 0x80))();
  local_40 = *(undefined8 *)(this + 0x10);
  local_68 = param_2;
  local_60 = param_1;
  local_48 = param_3;
  local_38 = param_4;
  FUN_1008bf610(this + 0x40,&local_68);
  return;
}

