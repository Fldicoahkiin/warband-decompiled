// hkpEndOfStepCallbackUtil::fireContactPointEventsForCollision(hkpSimpleConstraintContactMgr*, hkpContactListener*, hkpCollisionEvent::CallbackSource)  Linux 0x128ee40

/* hkpEndOfStepCallbackUtil::fireContactPointEventsForCollision(hkpSimpleConstraintContactMgr*,
   hkpContactListener*, hkpCollisionEvent::CallbackSource) */

void hkpEndOfStepCallbackUtil::fireContactPointEventsForCollision
               (long *param_1,undefined8 *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined4 local_a8 [2];
  undefined8 local_a0;
  undefined8 local_98;
  long *local_90;
  undefined4 local_88;
  long local_80;
  long local_78;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  lVar4 = (**(code **)(*param_1 + 0x90))();
  uVar2 = *(undefined8 *)(lVar4 + 0x28);
  lVar4 = (**(code **)(*param_1 + 0x90))(param_1);
  uVar3 = *(undefined8 *)(lVar4 + 0x30);
  lVar5 = param_1[0xc];
  lVar4 = lVar5 + 0x30;
  bVar1 = *(byte *)(lVar5 + 10);
  lVar8 = lVar4 + (ulong)*(ushort *)(lVar5 + 6) * 0x20;
  iVar6 = *(ushort *)(lVar5 + 4) - 1;
  lVar5 = (**(code **)(*param_1 + 0x90))(param_1);
  if (iVar6 != -1) {
    iVar7 = iVar6;
    if ((*(byte *)(*(long *)(lVar5 + 0x60) + 0x22) & 8) == 0) {
      do {
        if ((*(byte *)(lVar8 + 0x13) & 1) != 0) {
          local_58 = lVar8 + 0x18;
          local_6f = iVar7 == iVar6;
          local_88 = 3;
          local_6e = iVar7 == 0;
          local_70 = 0;
          local_68 = 0;
          local_60 = 0;
          local_50 = 0;
          local_48 = 0;
          local_a8[0] = param_3;
          local_a0 = uVar2;
          local_98 = uVar3;
          local_90 = param_1;
          local_80 = lVar4;
          local_78 = lVar8;
          (**(code **)*param_2)(param_2,local_a8);
        }
        iVar7 = iVar7 + -1;
        lVar4 = lVar4 + 0x20;
        lVar8 = lVar8 + (ulong)bVar1;
      } while (iVar7 != -1);
    }
    else {
      local_80 = lVar4;
      local_78 = lVar8;
      do {
        local_58 = local_78 + 0x18;
        local_6f = iVar7 == iVar6;
        local_6e = iVar7 == 0;
        local_88 = 3;
        iVar7 = iVar7 + -1;
        lVar4 = local_80 + 0x20;
        lVar8 = local_78 + (ulong)bVar1;
        local_70 = 1;
        local_68 = 0;
        local_60 = 0;
        local_50 = 0;
        local_48 = 0;
        local_a8[0] = param_3;
        local_a0 = uVar2;
        local_98 = uVar3;
        local_90 = param_1;
        (**(code **)*param_2)(param_2,local_a8);
        local_80 = lVar4;
        local_78 = lVar8;
      } while (iVar7 != -1);
    }
  }
  return;
}

