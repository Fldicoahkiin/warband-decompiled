// hkDataWorldNative::setContents(void*, hkClass const&)  macOS 0x10085b970

void FUN_10085b970(long param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  code *pcVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  
  *(undefined8 *)(param_1 + 0x40) = param_2;
  plVar1 = *(long **)(param_1 + 0x10);
  pcVar2 = *(code **)(*plVar1 + 0x30);
  uVar4 = FUN_10080e230(param_3);
  lVar5 = (*pcVar2)(plVar1,uVar4);
  cVar3 = FUN_10080e780(param_3);
  if (cVar3 != '\0') {
    lVar5 = FUN_1007f5870(param_2,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
  }
  *(long *)(param_1 + 0x48) = lVar5;
  if (lVar5 == 0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return;
}

