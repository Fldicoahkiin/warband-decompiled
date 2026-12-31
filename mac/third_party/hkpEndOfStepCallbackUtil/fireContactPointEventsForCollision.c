// hkpEndOfStepCallbackUtil::fireContactPointEventsForCollision(hkpSimpleConstraintContactMgr*, hkpContactListener*, hkpCollisionEvent::CallbackSource)  macOS 0x1007ec140

void FUN_1007ec140(long *param_1,undefined8 *param_2,undefined4 param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  byte bVar8;
  uint uVar9;
  long lVar10;
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined8 local_88;
  long *local_80;
  undefined4 local_78;
  long local_70;
  long local_68;
  byte local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  lVar6 = (**(code **)(*param_1 + 0x90))();
  uVar4 = *(undefined8 *)(lVar6 + 0x28);
  lVar6 = (**(code **)(*param_1 + 0x90))(param_1);
  uVar5 = *(undefined8 *)(lVar6 + 0x30);
  lVar6 = param_1[0xc];
  uVar2 = *(ushort *)(lVar6 + 6);
  bVar1 = *(byte *)(lVar6 + 10);
  uVar3 = *(ushort *)(lVar6 + 4);
  uVar9 = (uint)uVar3;
  lVar7 = (**(code **)(*param_1 + 0x90))(param_1);
  if (uVar3 != 0) {
    bVar8 = *(byte *)(*(long *)(lVar7 + 0x60) + 0x22) >> 3;
    lVar7 = (ulong)uVar2 * 0x20 + lVar6 + 0x30;
    lVar10 = 0;
    do {
      if (((*(byte *)(lVar7 + 0x13) | bVar8) & 1) != 0) {
        local_70 = lVar6 + 0x30 + lVar10;
        local_48 = lVar7 + 0x18;
        local_5f = (int)lVar10 == 0;
        local_78 = 3;
        local_5e = uVar9 == 1;
        local_50 = 0;
        local_58 = 0;
        local_38 = 0;
        local_40 = 0;
        local_98[0] = param_3;
        local_90 = uVar4;
        local_88 = uVar5;
        local_80 = param_1;
        local_68 = lVar7;
        local_60 = bVar8 & 1;
        (**(code **)*param_2)(param_2,local_98);
      }
      lVar7 = lVar7 + (ulong)bVar1;
      lVar10 = lVar10 + 0x20;
      uVar9 = uVar9 - 1;
    } while (0 < (int)uVar9);
  }
  return;
}

