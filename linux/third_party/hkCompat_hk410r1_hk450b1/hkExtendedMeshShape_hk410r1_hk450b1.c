// hkCompat_hk410r1_hk450b1::hkExtendedMeshShape_hk410r1_hk450b1(hkVariant&, hkVariant&, hkObjectUpdateTracker&)  Linux 0x118d4d0

/* hkCompat_hk410r1_hk450b1::hkExtendedMeshShape_hk410r1_hk450b1(hkVariant&, hkVariant&,
   hkObjectUpdateTracker&) */

void hkCompat_hk410r1_hk450b1::hkExtendedMeshShape_hk410r1_hk450b1
               (hkVariant *param_1,hkVariant *param_2,hkObjectUpdateTracker *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor local_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"radius");
  hkClassMemberAccessor::hkClassMemberAccessor(local_18,param_2,"triangleRadius");
  cVar3 = hkClassMemberAccessor::isOk(local_18);
  if (cVar3 != '\0') {
    cVar3 = hkClassMemberAccessor::isOk(ahStack_28);
    if (cVar3 != '\0') {
      puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(local_18,0);
      puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
      *puVar1 = *puVar2;
      return;
    }
  }
  return;
}

