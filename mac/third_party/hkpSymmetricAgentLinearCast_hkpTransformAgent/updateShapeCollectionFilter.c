// hkpSymmetricAgentLinearCast<hkpTransformAgent>::updateShapeCollectionFilter  macOS 0x100895b20

/* hkpSymmetricAgentLinearCast<hkpTransformAgent>::updateShapeCollectionFilter(hkpCdBody const&,
   hkpCdBody const&, hkpCollisionInput const&, hkpConstraintOwner&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpTransformAgent>::updateShapeCollectionFilter
          (hkpSymmetricAgentLinearCast<hkpTransformAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpCollisionInput *param_3,hkpConstraintOwner *param_4)

{
  long lVar1;
  undefined8 local_98;
  undefined4 local_90;
  undefined1 *local_88;
  hkpCdBody *local_80;
  undefined1 local_78 [72];
  
  lVar1 = *(long *)param_2;
  FUN_1008046f0(local_78,*(undefined8 *)(param_2 + 0x10),lVar1 + 0x40);
  local_98 = *(undefined8 *)(lVar1 + 0x20);
  local_90 = 0;
  local_88 = local_78;
  local_80 = param_2;
  (**(code **)(**(long **)(this + 0x18) + 0x50))
            (*(long **)(this + 0x18),&local_98,param_1,param_3,param_4);
  return;
}

