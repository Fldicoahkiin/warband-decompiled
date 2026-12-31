// FUN_10085d4c0  macOS 0x10085d4c0

void FUN_10085d4c0(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  long *plVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined1 local_40 [16];
  
  lVar7 = (**(code **)(*param_2 + 0x68))(param_2);
  *param_4 = *param_3;
  param_4[1] = param_1;
  if (((*(byte *)((long)param_3 + 0x1d) & 4) != 0) && ((char)param_2[10] == '\0')) {
    param_4[2] = *(undefined8 *)(lVar7 + 0x20);
    return;
  }
  lVar8 = FUN_1007fcdc0(param_3);
  lVar7 = 0;
  if (lVar8 != 0) {
    lVar7 = FUN_1007fce30(param_3,"hk.DataObjectType");
    if (lVar7 == 0) {
      pcVar10 = (char *)FUN_10080e230(lVar8);
      iVar5 = _strcmp(pcVar10,"hkpMaxSizeMotion");
      lVar7 = lVar8;
      if (iVar5 != 0) goto LAB_10085d59d;
      lVar7 = (**(code **)(*(long *)param_2[2] + 0x30))((long *)param_2[2],"hkpMotion");
    }
    else {
      FUN_1007f31a0(local_40,lVar7,"typeName");
      plVar3 = (long *)param_2[2];
      pcVar4 = *(code **)(*plVar3 + 0x30);
      puVar9 = (undefined8 *)FUN_1007f3260(local_40,0);
      lVar7 = (*pcVar4)(plVar3,*puVar9);
    }
  }
LAB_10085d59d:
  pcVar4 = *(code **)(*param_2 + 0xd0);
  uVar1 = *(undefined1 *)(param_3 + 3);
  uVar2 = *(undefined1 *)((long)param_3 + 0x19);
  uVar6 = FUN_1007fcc90(param_3);
  uVar11 = (*pcVar4)(param_2,uVar1,uVar2,lVar7,uVar6);
  param_4[2] = uVar11;
  return;
}

