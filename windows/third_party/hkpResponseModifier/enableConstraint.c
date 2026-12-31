// hkpResponseModifier::enableConstraint(hkpConstraintInstance*, hkpConstraintOwner&)  Windows 0x6d5300

void FUN_006d5300(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  undefined1 auStack_8 [4];
  int iStack_4;
  
  (**(code **)(*param_2 + 0x18))();
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtEnblConstr";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  FUN_006d3c50(param_1,param_2,0x1b);
  iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 0x1c);
  if (iVar2 != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x24))(1,auStack_8);
    iVar5 = 0;
    if (0 < iStack_4) {
      do {
        *(undefined4 *)(iVar2 + iVar5 * 8) = 0;
        iVar5 = iVar5 + 1;
        *(undefined4 *)(iVar2 + -4 + iVar5 * 8) = 0;
      } while (iVar5 < iStack_4);
    }
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}

