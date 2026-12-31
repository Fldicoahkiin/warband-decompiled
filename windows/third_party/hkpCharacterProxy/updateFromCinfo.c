// hkpCharacterProxy::updateFromCinfo(hkpCharacterProxyCinfo const&)  Windows 0x73d310

void __thiscall FUN_0073d310(int param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = (int)param_2;
  FUN_00644790();
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_00644830();
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((int)param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((int)param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)((int)param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)((int)param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)((int)param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)((int)param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)((int)param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)((int)param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)((int)param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)((int)param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)((int)param_2 + 0x50);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)((int)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)((int)param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)((int)param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)((int)param_2 + 0x60);
  fVar4 = (float10)FUN_00629d40();
  *(float *)(param_1 + 0xa4) = (float)fVar4;
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)((int)param_2 + 0x68);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)((int)param_2 + 0x6c);
  *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)((int)param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)((int)param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)((int)param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)((int)param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)((int)param_2 + 0x3c);
  if (*(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
      *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x40) +
      *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44) == 0.0) {
    param_2 = 0.0;
  }
  else {
    fVar4 = (float10)FUN_00623ff0();
    param_2 = 1.0 / (float)fVar4;
  }
  *(float *)(param_1 + 0x40) = param_2 * *(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) * param_2;
  *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) * param_2;
  *(float *)(param_1 + 0x4c) = param_2 * *(float *)(param_1 + 0x4c);
  if (*(int *)(*(int *)(param_1 + 0x30) + 8) != 0) {
    FUN_0073d170(iVar3);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (0 < *(int *)(param_1 + 0x90)) {
    do {
      FUN_006a40b0(param_1 + 8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x90));
  }
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  if (0 < *(int *)(param_1 + 0x9c)) {
    do {
      FUN_006b3d30(param_1 + 0xc);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x9c));
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x30) + 0x7c);
  iVar1 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x30) + 0x78);
    do {
      if (*piVar2 == 0x1300) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < iVar3);
  }
  FUN_006b44d0(0x1300,param_1,0);
  return;
}

