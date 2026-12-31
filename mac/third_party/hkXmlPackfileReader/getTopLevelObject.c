// hkXmlPackfileReader::getTopLevelObject() const  macOS 0x1005a20b0

undefined1  [16] FUN_1005a20b0(long *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  uVar1 = *(undefined8 *)(param_1[0xd] + 0x50);
  pcVar4 = (char *)(**(code **)(*param_1 + 0x60))();
  if (pcVar4 != (char *)0x0) {
    pcVar5 = (char *)FUN_1008495e0();
    iVar3 = _strcmp(pcVar5,pcVar4);
    if (iVar3 == 0) {
      lVar6 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
    }
    else {
      lVar6 = thunk_FUN_10024a810(DAT_103968640,pcVar4);
    }
    if (lVar6 != 0) {
      FUN_1005a1f50(param_1,lVar6);
    }
  }
  plVar7 = (long *)(**(code **)(*param_1 + 0x70))(param_1);
  pcVar2 = *(code **)(*plVar7 + 0x30);
  uVar8 = (**(code **)(*param_1 + 0x40))(param_1);
  uVar8 = (*pcVar2)(plVar7,uVar8);
  auVar9._8_8_ = uVar8;
  auVar9._0_8_ = uVar1;
  return auVar9;
}

