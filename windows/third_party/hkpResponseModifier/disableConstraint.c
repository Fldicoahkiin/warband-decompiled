// hkpResponseModifier::disableConstraint(hkpConstraintInstance*, hkpConstraintOwner&)  Windows 0x6d5230

void FUN_006d5230(undefined4 param_1,int *param_2)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  
  (**(code **)(*param_2 + 0x18))();
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar4 = "TtDsblConstr";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar4 + 3;
  }
  iVar3 = FUN_006d3d40(param_1,0x1b);
  if (iVar3 == 0) {
    pvVar2 = TlsGetValue(DAT_02dad240);
    puVar4 = *(undefined4 **)((int)pvVar2 + 0x48);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_00645580(2,0x2c);
    }
    else {
      *(int *)((int)pvVar2 + 0x4c) = *(int *)((int)pvVar2 + 0x4c) + -1;
      *(undefined4 *)((int)pvVar2 + 0x48) = *puVar4;
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)puVar4 = 0x1b;
      *(undefined2 *)(puVar4 + 4) = 0x20;
    }
    FUN_006d3da0(param_1,param_2,puVar4);
  }
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar4 + 3;
  }
  return;
}

