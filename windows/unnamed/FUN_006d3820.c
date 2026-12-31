// FUN_006d3820  Windows 0x6d3820

int FUN_006d3820(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = (**(code **)(*param_1 + 0x20))();
  switch(uVar3) {
  case 0:
    iVar4 = FUN_006d3460(param_1);
    return iVar4;
  case 1:
    iVar4 = FUN_006d34b0(param_1);
    return iVar4;
  case 2:
    iVar4 = FUN_006d3500(param_1);
    return iVar4;
  case 3:
    iVar4 = FUN_006d3550(param_1);
    piVar2 = (int *)param_1[6];
    (**(code **)(*piVar2 + 0x34))();
    FUN_006bcda0(piVar2);
    FUN_00644830();
    return iVar4;
  case 6:
    iVar4 = FUN_006d35a0(param_1);
    return iVar4;
  case 7:
    iVar4 = FUN_006d35f0(param_1);
    return iVar4;
  case 8:
    iVar4 = FUN_006d3640(param_1);
    return iVar4;
  case 9:
    iVar4 = FUN_006d3690(param_1);
    return iVar4;
  case 0xc:
    iVar4 = FUN_006d3820(param_1[6]);
    if (iVar4 != 0) {
      TlsGetValue(DAT_02dad240);
      iVar5 = FUN_00645ab0(0x28,0x2c);
      *(undefined2 *)(iVar5 + 4) = 0x28;
      iVar4 = FUN_006c1db0(iVar4);
      FUN_00644830();
      *(int *)(iVar4 + 0x20) = param_1[8];
      *(char *)(iVar4 + 0x24) = (char)param_1[9];
      uVar1 = *(undefined1 *)((int)param_1 + 0x25);
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined1 *)(iVar4 + 0x25) = uVar1;
      *(int *)(iVar4 + 8) = param_1[2];
      return iVar4;
    }
    break;
  case 0xd:
    uVar3 = FUN_006bddc0();
    iVar4 = FUN_006d3820(uVar3);
    if (iVar4 != 0) {
      TlsGetValue(DAT_02dad240);
      iVar5 = FUN_00645ab0(0x20,0x2c);
      *(undefined2 *)(iVar5 + 4) = 0x20;
      iVar4 = FUN_006bddd0(iVar4);
      FUN_00644830();
      *(int *)(iVar4 + 0x1c) = param_1[7];
      *(int *)(iVar4 + 8) = param_1[2];
      return iVar4;
    }
    break;
  case 0xe:
    iVar4 = FUN_006d36e0(param_1);
    return iVar4;
  case 0xf:
    iVar4 = FUN_006d3730(param_1);
    return iVar4;
  case 0x12:
    iVar4 = FUN_006d3780(param_1);
    return iVar4;
  case 0x13:
    iVar4 = FUN_006d37d0(param_1);
    return iVar4;
  }
  return 0;
}

