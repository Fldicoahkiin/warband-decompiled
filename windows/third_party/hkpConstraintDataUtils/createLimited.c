// hkpConstraintDataUtils::createLimited(hkpConstraintData const*)  Windows 0x7493c0

int FUN_007493c0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar1 = *(int **)(param_1 + 0xc);
  uVar2 = (**(code **)(*piVar1 + 0x20))();
  switch(uVar2) {
  case 2:
    pvVar3 = TlsGetValue(DAT_02dad240);
    puVar5 = (undefined4 *)FUN_00645ab0(pvVar3,0xa0,0x2c);
    *(undefined2 *)(puVar5 + 1) = 0xa0;
    puVar5 = (undefined4 *)FUN_006b7e40(puVar5);
    FUN_00648b90(piVar1 + 8);
    FUN_00648b90(piVar1 + 0x18);
    puVar5[0x20] = piVar1[0x30];
    puVar5[0x21] = piVar1[0x31];
    puVar5[0x22] = piVar1[0x32];
    puVar5[0x23] = piVar1[0x33];
    puVar5[0x24] = piVar1[0x34];
    break;
  default:
    return 0;
  case 7:
    pvVar3 = TlsGetValue(DAT_02dad240);
    iVar4 = FUN_00645ab0(pvVar3,0xc0,0x2c);
    *(undefined2 *)(iVar4 + 4) = 0xc0;
    puVar5 = (undefined4 *)FUN_006b4dc0();
    FUN_00648b90(piVar1 + 8);
    FUN_00648b90(piVar1 + 0x18);
    puVar5[0x20] = piVar1[0x3f];
    puVar5[0x21] = piVar1[0x40];
    puVar5[0x22] = piVar1[0x41];
    puVar5[0x23] = piVar1[0x42];
    puVar5[0x24] = piVar1[0x43];
    puVar5[0x2a] = piVar1[0x49];
    puVar5[0x2b] = piVar1[0x4a];
    puVar5[0x2c] = piVar1[0x4b];
    puVar5[0x2d] = piVar1[0x4c];
    puVar5[0x2e] = piVar1[0x4d];
    puVar5[0x25] = piVar1[0x44];
    puVar5[0x26] = piVar1[0x45];
    puVar5[0x27] = piVar1[0x46];
    puVar5[0x28] = piVar1[0x47];
    puVar5[0x29] = piVar1[0x48];
    FUN_006b4cf0(*(char *)((int)piVar1 + 0x116) != '\0');
    break;
  case 0x12:
  case 0x13:
    FUN_00644790(param_1);
    return param_1;
  }
  pvVar3 = TlsGetValue(DAT_02dad240);
  iVar4 = FUN_00645ab0(pvVar3,0x38,0x2c);
  *(undefined2 *)(iVar4 + 4) = 0x38;
  iVar4 = FUN_006aeb70(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),puVar5,
                       *(undefined1 *)(param_1 + 0x1c));
  FUN_00644830(puVar5);
  return iVar4;
}

