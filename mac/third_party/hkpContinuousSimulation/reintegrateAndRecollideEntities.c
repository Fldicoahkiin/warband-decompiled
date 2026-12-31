// hkpContinuousSimulation::reintegrateAndRecollideEntities(hkpEntity**, int, hkpWorld*, int)  macOS 0x1007dab00

void FUN_1007dab00(long *param_1,long *param_2,int param_3,long param_4,uint param_5)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  *(int *)(param_4 + 0xe8) = *(int *)(param_4 + 0xe8) + 1;
  lVar2 = *(long *)(param_4 + 0xb8);
  local_48 = *(undefined8 *)(lVar2 + 0x60);
  uStack_40 = *(undefined8 *)(lVar2 + 0x68);
  local_58 = *(float *)((long)param_1 + 0x1c);
  fStack_54 = *(float *)(param_1 + 4);
  fStack_50 = fStack_54 - local_58;
  fStack_4c = 0.0;
  if ((fStack_50 != 0.0) || (NAN(fStack_50))) {
    fStack_4c = 1.0 / fStack_50;
  }
  *(float *)(lVar2 + 0x60) = local_58;
  *(float *)(lVar2 + 100) = fStack_54;
  *(float *)(lVar2 + 0x68) = fStack_50;
  *(float *)(lVar2 + 0x6c) = fStack_4c;
  if ((param_5 & 1) != 0) {
    if (0 < param_3) {
      plVar3 = param_2;
      iVar4 = param_3;
      do {
        if (*(char *)(*plVar3 + 0x15c) != '\x05') {
          FUN_100802ac0(*(undefined4 *)((long)param_1 + 0x1c),*plVar3 + 0x170);
        }
        plVar3 = plVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_1007ed120(&local_58,param_2,param_3,0x150);
    FUN_1007b0e30(*(undefined8 *)(param_4 + 0xb8),param_2,param_3);
  }
  (**(code **)(*param_1 + 0x70))(param_1,param_2,param_3,param_4,1);
  if ((param_5 & 2) != 0) {
    FUN_1007dace0(param_1,param_2,param_3,param_4,0);
  }
  if ((param_5 & 4) == 0) {
    if ((param_5 & 1) != 0) {
      (**(code **)(*param_1 + 0x70))(param_1,param_2,param_3,param_4,2);
    }
  }
  else {
    FUN_1007c93c0(param_1,param_2,param_3,*(undefined8 *)(param_4 + 0xb8),FUN_1007dbd90,0,0);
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
  lVar2 = *(long *)(param_4 + 0xb8);
  *(undefined8 *)(lVar2 + 0x60) = local_48;
  *(undefined8 *)(lVar2 + 0x68) = uStack_40;
  return;
}

