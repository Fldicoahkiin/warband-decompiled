// hkpSimulation::reintegrateAndRecollideEntities(hkpEntity**, int, hkpWorld*, int)  macOS 0x1007ca320

void FUN_1007ca320(long *param_1,long *param_2,int param_3,long param_4,ulong param_5)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  float fVar5;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  *(int *)(param_4 + 0xe8) = *(int *)(param_4 + 0xe8) + 1;
  fVar5 = (float)FUN_1007bfd60(param_4);
  fStack_44 = (float)FUN_1007bfd70(param_4);
  fStack_40 = fStack_44 - fVar5;
  fStack_3c = 0.0;
  if ((fStack_40 != 0.0) || (NAN(fStack_40))) {
    fStack_3c = 1.0 / fStack_40;
  }
  lVar2 = *(long *)(param_4 + 0xb8);
  *(float *)(lVar2 + 0x60) = fVar5;
  *(float *)(lVar2 + 100) = fStack_44;
  *(float *)(lVar2 + 0x68) = fStack_40;
  *(float *)(lVar2 + 0x6c) = fStack_3c;
  local_48 = fVar5;
  if ((param_5 & 1) != 0) {
    if (0 < param_3) {
      plVar4 = param_2;
      iVar3 = param_3;
      do {
        lVar2 = *plVar4;
        if (*(char *)(lVar2 + 0x15c) != '\x05') {
          FUN_1007bfd60(param_4);
          FUN_100802ac0(lVar2 + 0x170);
        }
        plVar4 = plVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_1007ed120(&local_48,param_2,param_3,0x150);
    FUN_1007b0e30(*(undefined8 *)(param_4 + 0xb8),param_2,param_3);
  }
  if ((param_5 & 2) != 0) {
    FUN_1007c87e0(param_2,param_3,param_4);
  }
  if ((param_5 & 4) == 0) {
    if ((param_5 & 1) != 0) {
      (**(code **)(*param_1 + 0x70))(param_1,param_2,param_3,param_4,2);
    }
  }
  else {
    FUN_1007c93c0(param_1,param_2,param_3,*(undefined8 *)(param_4 + 0xb8),FUN_1007ca200,0,0);
  }
  piVar1 = (int *)(param_4 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_4 + 0xf0) == '\0')) {
    if (*(int *)(param_4 + 0xe0) != 0) {
      FUN_1007c1bc0(param_4);
    }
    if ((*(int *)(param_4 + 0x100) == 1) && (*(int *)(param_4 + 0xe4) != 0)) {
      FUN_1007c1be0(param_4);
    }
  }
  return;
}

