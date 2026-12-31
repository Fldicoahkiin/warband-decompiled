// FUN_01181020  Linux 0x1181020

void FUN_01181020(hkVariant *param_1,hkVariant *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"simulationType");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"simulationType");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_58);
  if ((cVar1 != '\0') && (cVar1 = hkClassMemberAccessor::isOk(ahStack_48), cVar1 != '\0')) {
    puVar2 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_48,0);
    switch(*puVar2) {
    case 1:
    case 2:
    case 3:
      puVar2 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_58,0);
      *puVar2 = 1;
      break;
    case 4:
    case 5:
    case 6:
      puVar2 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_58,0);
      *puVar2 = 2;
      break;
    case 7:
    case 8:
      puVar2 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_58,0);
      *puVar2 = 0;
      break;
    case 9:
      puVar2 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_58,0);
      *puVar2 = 3;
    }
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"frameMarkerPsiSnap");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"synchronizeFrameAndPhysicsTime");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_28);
  if ((cVar1 == '\0') || (cVar1 = hkClassMemberAccessor::isOk(ahStack_38), cVar1 == '\0')) {
    return;
  }
  pcVar3 = (char *)hkClassMemberAccessor::asBool(ahStack_28,0);
  if (*pcVar3 == '\0') {
    puVar4 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
    *puVar4 = 0;
    return;
  }
  puVar4 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
  *puVar4 = 0x38d1b717;
  return;
}

