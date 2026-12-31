// hkpWorldMemoryUtil::checkMemoryForIntegration(hkpWorld*)  macOS 0x1007cde20

void FUN_1007cde20(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int local_40 [2];
  long local_38;
  
  FUN_1007bfe10();
  uVar1 = *(undefined4 *)(param_1 + 0x114);
  FUN_1007c1c60(param_1,local_40);
  plVar5 = (long *)FUN_1008165a0();
  cVar3 = (**(code **)(*plVar5 + 0x40))(plVar5,local_40[0]);
  if (cVar3 != '\0') {
LAB_1007cdf6c:
    *(undefined4 *)(param_1 + 0x114) = uVar1;
    FUN_1007bfe30(param_1);
    return;
  }
  iVar8 = 0;
LAB_1007cde70:
  iVar8 = iVar8 + 1;
  lVar7 = local_38;
LAB_1007cde78:
  iVar2 = local_40[0];
  if ((*(byte *)(lVar7 + 0x31) & 4) != 0) {
    uVar4 = *(uint *)(param_1 + 0x114);
    while (uVar4 != 0) {
      FUN_1007ae730(param_1,lVar7);
      FUN_1007c1c60(param_1,local_40);
      uVar4 = *(uint *)(param_1 + 0x114);
      lVar6 = local_38;
      if ((local_38 != lVar7) || (local_40[0] != iVar2)) goto LAB_1007cded2;
      uVar4 = uVar4 >> 1;
      *(uint *)(param_1 + 0x114) = uVar4;
      if ((*(byte *)(lVar7 + 0x31) & 4) == 0) goto code_r0x0001007cdecf;
    }
  }
  goto LAB_1007cdee0;
code_r0x0001007cdecf:
  lVar6 = lVar7;
LAB_1007cded2:
  lVar7 = lVar6;
  if (uVar4 == 0) goto LAB_1007cdee0;
  goto LAB_1007cde78;
LAB_1007cdee0:
  plVar5 = (long *)FUN_1008165a0();
  cVar3 = (**(code **)(*plVar5 + 0x40))(plVar5,local_40[0]);
  lVar7 = local_38;
  if (cVar3 == '\0') {
    cVar3 = FUN_1007ba7a0(local_38);
    if ((cVar3 == '\0') && (*(int *)(param_1 + 0x114) != 0)) {
      *(ushort *)(lVar7 + 0x31) = *(ushort *)(lVar7 + 0x31) & 0xfff3 | 4;
    }
    else {
      plVar5 = (long *)FUN_1007bfe60(param_1);
      (**(code **)(*plVar5 + 0x38))(plVar5,local_40,iVar8);
      FUN_1007c1c60(param_1,local_40);
    }
  }
  plVar5 = (long *)FUN_1008165a0();
  cVar3 = (**(code **)(*plVar5 + 0x40))(plVar5,local_40[0]);
  if (cVar3 != '\0') goto LAB_1007cdf6c;
  goto LAB_1007cde70;
}

