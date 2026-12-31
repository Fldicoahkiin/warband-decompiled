// hkLs_doSimpleCollisionResponse(hkpWorld*, hkpToiEvent const&, float, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  Linux 0x1265f90

/* hkLs_doSimpleCollisionResponse(hkpWorld*, hkpToiEvent const&, float, hkArray<hkpEntity*,
   hkContainerHeapAllocator>&) */

void hkLs_doSimpleCollisionResponse
               (hkpWorld *param_1,hkpToiEvent *param_2,float param_3,hkArray *param_4)

{
  char cVar1;
  long lVar2;
  long lVar3;
  ushort uVar4;
  SolveSingleOutput local_88 [4];
  float local_84;
  float local_80;
  int local_78;
  float local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  char local_60;
  undefined2 local_58;
  undefined2 local_56;
  long local_50;
  hkpToiEvent *local_48;
  hkContactPoint *local_40;
  
  lVar2 = *(long *)(param_2 + 0x10);
  lVar3 = *(long *)(param_2 + 0x18);
  local_68 = 0x3dcccccd;
  local_6c = *(undefined4 *)(param_2 + 4);
  local_64 = param_3;
  uVar4 = hkUFloat8::getEncodedFloat((uchar)param_2[0x38]);
  local_78 = 0;
  if (uVar4 != 0) {
    local_78 = (uVar4 + 0x3b800) * 0x1000;
  }
  local_74 = (float)(byte)param_2[0x39] * 0.0078125;
  if (param_2[0x3a] == (hkpToiEvent)0x0) {
    local_70 = 0x7f7fffee;
  }
  else {
    uVar4 = hkUFloat8::getEncodedFloat((uchar)param_2[0x3a]);
    local_70 = 0;
    if (uVar4 != 0) {
      local_70 = (uVar4 + 0x3b800) * 0x1000;
    }
  }
  hkpSimpleCollisionResponse::solveSingleContact
            ((hkContactPoint *)(param_2 + 0x60),*(float *)param_2,
             (hkpSimpleConstraintUtilCollideParams *)&local_78,(hkpMotion *)(lVar2 + 0x150),
             (hkpMotion *)(lVar3 + 0x150),*(hkpDynamicsContactMgr **)(param_2 + 0x20),local_88);
  if (local_60 != '\0') {
    local_48 = param_2 + 0x28;
    local_58 = 2;
    local_56 = 1;
    local_50 = *(long *)(param_2 + 0x20) + 0x70;
    local_40 = (hkContactPoint *)(param_2 + 0x60);
    hkpWorldCallbackUtil::fireContactImpulseLimitBreached
              (param_1,(hkpContactImpulseLimitBreachedListenerInfo *)&local_58,1);
    return;
  }
  if (local_84 < 0.0) {
    cVar1 = *(char *)(lVar2 + 0x15c);
    if (local_80 < 0.0) {
      if ((cVar1 != '\x05') && (cVar1 != '\x04')) {
        *(long *)(*(long *)param_4 + (long)*(int *)(param_4 + 8) * 8) = lVar2;
        *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
      }
      if (*(char *)(lVar3 + 0x15c) == '\x05') {
        return;
      }
      if (*(char *)(lVar3 + 0x15c) == '\x04') {
        return;
      }
    }
    else if ((cVar1 != '\x05') && (cVar1 != '\x04')) goto LAB_012660c0;
  }
  else if (local_80 < 0.0) {
    if ((*(char *)(lVar3 + 0x15c) == '\x05') || (*(char *)(lVar3 + 0x15c) == '\x04'))
    goto LAB_012660c0;
  }
  else if (((*(char *)(lVar2 + 0x15c) != '\x05') && (*(char *)(lVar2 + 0x15c) != '\x04')) &&
          (((*(char *)(lVar3 + 0x15c) == '\x05' || (*(char *)(lVar3 + 0x15c) == '\x04')) ||
           (local_84 <= local_80)))) {
LAB_012660c0:
    *(long *)(*(long *)param_4 + (long)*(int *)(param_4 + 8) * 8) = lVar2;
    *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
    return;
  }
  *(long *)(*(long *)param_4 + (long)*(int *)(param_4 + 8) * 8) = lVar3;
  *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
  return;
}

