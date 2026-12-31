// hkpBvTreeStreamAgent::updateShapeCollectionFilter(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpConstraintOwner&)  Linux 0x11f2be0

/* hkpBvTreeStreamAgent::updateShapeCollectionFilter(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpConstraintOwner&) */

void __thiscall
hkpBvTreeStreamAgent::updateShapeCollectionFilter
          (hkpBvTreeStreamAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpConstraintOwner *param_4)

{
  hkpCdBody *local_68;
  hkpCdBody *local_60;
  undefined8 local_50;
  hkpCollisionInput *local_48;
  undefined8 local_40;
  hkpConstraintOwner *local_38;
  
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  local_50 = (**(code **)(**(long **)param_2 + 0x80))();
  local_40 = *(undefined8 *)(this + 0x10);
  local_68 = param_1;
  local_60 = param_2;
  local_48 = param_3;
  local_38 = param_4;
  hkAgent1nMachine_UpdateShapeCollectionFilter(this + 0x40,&local_68);
  return;
}

