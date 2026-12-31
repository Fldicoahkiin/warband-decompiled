// hkpConstraintDataUtils::createLimited(hkpConstraintData const*)  Windows 0x7493c0

int FUN_007493c0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_1 + 0xc);
  uVar2 = (**(code **)(*piVar1 + 0x20))();
  switch(uVar2) {
  case 2:
    TlsGetValue(DAT_02dad240);
    iVar3 = FUN_00645ab0(0xa0,0x2c);
    *(undefined2 *)(iVar3 + 4) = 0xa0;
    iVar3 = FUN_006b7e40();
    FUN_00648b90(piVar1 + 8);
    FUN_00648b90(piVar1 + 0x18);
    *(int *)(iVar3 + 0x80) = piVar1[0x30];
    *(int *)(iVar3 + 0x84) = piVar1[0x31];
    *(int *)(iVar3 + 0x88) = piVar1[0x32];
    *(int *)(iVar3 + 0x8c) = piVar1[0x33];
    *(int *)(iVar3 + 0x90) = piVar1[0x34];
    break;
  default:
    return 0;
  case 7:
    TlsGetValue(DAT_02dad240);
    iVar3 = FUN_00645ab0(0xc0,0x2c);
    *(undefined2 *)(iVar3 + 4) = 0xc0;
    iVar3 = FUN_006b4dc0();
    FUN_00648b90(piVar1 + 8);
    FUN_00648b90(piVar1 + 0x18);
    *(int *)(iVar3 + 0x80) = piVar1[0x3f];
    *(int *)(iVar3 + 0x84) = piVar1[0x40];
    *(int *)(iVar3 + 0x88) = piVar1[0x41];
    *(int *)(iVar3 + 0x8c) = piVar1[0x42];
    *(int *)(iVar3 + 0x90) = piVar1[0x43];
    *(int *)(iVar3 + 0xa8) = piVar1[0x49];
    *(int *)(iVar3 + 0xac) = piVar1[0x4a];
    *(int *)(iVar3 + 0xb0) = piVar1[0x4b];
    *(int *)(iVar3 + 0xb4) = piVar1[0x4c];
    *(int *)(iVar3 + 0xb8) = piVar1[0x4d];
    *(int *)(iVar3 + 0x94) = piVar1[0x44];
    *(int *)(iVar3 + 0x98) = piVar1[0x45];
    *(int *)(iVar3 + 0x9c) = piVar1[0x46];
    *(int *)(iVar3 + 0xa0) = piVar1[0x47];
    *(int *)(iVar3 + 0xa4) = piVar1[0x48];
    FUN_006b4cf0(*(char *)((int)piVar1 + 0x116) != '\0');
    break;
  case 0x12:
  case 0x13:
    FUN_00644790();
    return param_1;
  }
  TlsGetValue(DAT_02dad240);
  iVar4 = FUN_00645ab0(0x38,0x2c);
  *(undefined2 *)(iVar4 + 4) = 0x38;
  iVar3 = FUN_006aeb70(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),iVar3,
                       *(undefined1 *)(param_1 + 0x1c));
  FUN_00644830();
  return iVar3;
}

