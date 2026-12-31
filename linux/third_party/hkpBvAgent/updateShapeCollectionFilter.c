// hkpBvAgent::updateShapeCollectionFilter(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpConstraintOwner&)  Linux 0x11ee050

/* hkpBvAgent::updateShapeCollectionFilter(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpConstraintOwner&) */

void __thiscall
hkpBvAgent::updateShapeCollectionFilter
          (hkpBvAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
          hkpConstraintOwner *param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  hkpCdBody *local_30;
  
  local_38 = *(undefined8 *)(param_1 + 0x10);
  lVar1 = *(long *)param_1;
  local_40 = 0xffffffff;
  local_48 = *(undefined8 *)(lVar1 + 0x18);
  local_30 = param_1;
  (**(code **)(**(long **)(this + 0x18) + 0x50))(*(long **)(this + 0x18),&local_48);
  plVar2 = *(long **)(this + 0x20);
  if (plVar2 != (long *)0x0) {
    local_48 = *(undefined8 *)(lVar1 + 0x28);
    local_40 = 0;
    (**(code **)(*plVar2 + 0x50))(plVar2,&local_48,param_2,param_3,param_4);
  }
  return;
}

