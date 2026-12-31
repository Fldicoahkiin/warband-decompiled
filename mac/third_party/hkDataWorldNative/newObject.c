// hkDataWorldNative::newObject(hkDataClass const&, bool) const  macOS 0x10085bce0

void FUN_10085bce0(long param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  long local_30;
  undefined8 local_28;
  
  plVar6 = *(long **)(param_1 + 0x10);
  pcVar1 = *(code **)(*plVar6 + 0x30);
  uVar3 = (**(code **)(*(long *)*param_2 + 0x18))();
  uVar3 = (*pcVar1)(plVar6,uVar3);
  uVar2 = FUN_10080e760(uVar3);
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  lVar5 = (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                    (*(long **)((long)pvVar4 + 0x58),uVar2);
  local_30 = lVar5;
  local_28 = uVar3;
  if (lVar5 != 0) {
    uVar2 = FUN_10080e760(uVar3);
    FUN_10080c4d0(lVar5,0,uVar2);
    plVar6 = (long *)(**(code **)(*DAT_103b8e7e0 + 0x28))();
    pcVar1 = *(code **)(*plVar6 + 0x48);
    uVar3 = (**(code **)(*(long *)*param_2 + 0x18))();
    lVar5 = (*pcVar1)(plVar6,uVar3);
    if (lVar5 != 0) {
      FUN_1007fe2a0(lVar5,local_30,0);
    }
  }
  FUN_10085b7f0(&local_30,param_1,0);
  return;
}

