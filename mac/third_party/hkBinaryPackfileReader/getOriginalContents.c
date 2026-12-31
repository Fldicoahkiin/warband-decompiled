// hkBinaryPackfileReader::getOriginalContents() const  macOS 0x100093620

undefined1  [16] FUN_100093620(long *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  
  if (param_1[0x1d] == 0) {
    uVar2 = *(uint *)(param_1[6] + 0x18);
    uVar10 = *(uint *)(param_1[6] + 0x1c);
    pcVar1 = *(code **)(*param_1 + 0x90);
    if ((int)(uVar10 | uVar2) < 0) {
      uVar2 = (**(code **)(*param_1 + 0x88))(param_1,"__data__");
      uVar10 = 0;
    }
    uVar4 = (*pcVar1)(param_1,uVar2,uVar10);
  }
  else {
    uVar4 = *(undefined8 *)(param_1[0x1d] + 0x50);
  }
  pcVar5 = (char *)(**(code **)(*param_1 + 0x60))(param_1);
  if (pcVar5 != (char *)0x0) {
    pcVar6 = (char *)FUN_1008495e0();
    iVar3 = _strcmp(pcVar6,pcVar5);
    if (iVar3 == 0) {
      lVar7 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
    }
    else {
      lVar7 = thunk_FUN_10024a810(DAT_103968640,pcVar5);
    }
    if (lVar7 != 0) {
      FUN_100090dd0(param_1,lVar7);
    }
  }
  plVar8 = (long *)(**(code **)(*param_1 + 0x70))(param_1);
  pcVar1 = *(code **)(*plVar8 + 0x30);
  uVar9 = (**(code **)(*param_1 + 0x40))(param_1);
  uVar9 = (*pcVar1)(plVar8,uVar9);
  auVar11._8_8_ = uVar9;
  auVar11._0_8_ = uVar4;
  return auVar11;
}

