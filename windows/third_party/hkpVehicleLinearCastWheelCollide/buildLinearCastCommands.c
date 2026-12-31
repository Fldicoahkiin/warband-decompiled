// hkpVehicleLinearCastWheelCollide::buildLinearCastCommands(hkpVehicleInstance const*, hkpCollisionFilter const*, hkpCollidable*, hkpPairLinearCastCommand*, hkpRootCdPoint*) const  Windows 0x74da80

int __thiscall FUN_0074da80(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = (**(code **)(*param_1 + 0x34))(param_2);
  iVar2 = 0;
  iVar5 = 0;
  if (3 < iVar1) {
    piVar3 = (int *)(param_2 + 0x80);
    iVar4 = (iVar1 - 4U >> 2) + 1;
    iVar5 = iVar4 * 4;
    do {
      if ((piVar3[-0x12] != 0) &&
         ((iVar2 == 0 || (*(float *)(piVar3[-0x14] + 0x1c) < *(float *)(iVar2 + 0x1c))))) {
        iVar2 = piVar3[-0x14];
      }
      if ((piVar3[2] != 0) &&
         ((iVar2 == 0 || (*(float *)(*piVar3 + 0x1c) < *(float *)(iVar2 + 0x1c))))) {
        iVar2 = *piVar3;
      }
      if ((piVar3[0x16] != 0) &&
         ((iVar2 == 0 || (*(float *)(piVar3[0x14] + 0x1c) < *(float *)(iVar2 + 0x1c))))) {
        iVar2 = piVar3[0x14];
      }
      if ((piVar3[0x2a] != 0) &&
         ((iVar2 == 0 || (*(float *)(piVar3[0x28] + 0x1c) < *(float *)(iVar2 + 0x1c))))) {
        iVar2 = piVar3[0x28];
      }
      piVar3 = piVar3 + 0x50;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (iVar5 < iVar1) {
    piVar3 = (int *)(iVar5 * 0x50 + 0x30 + param_2);
    iVar1 = iVar1 - iVar5;
    do {
      if ((piVar3[2] != 0) &&
         ((iVar2 == 0 || (*(float *)(*piVar3 + 0x1c) < *(float *)(iVar2 + 0x1c))))) {
        iVar2 = *piVar3;
      }
      piVar3 = piVar3 + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return iVar2;
}

