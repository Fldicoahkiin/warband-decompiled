// hkpVehicleDefaultSuspension::calcSuspension(float, hkpVehicleInstance const*, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*, float*)  Windows 0x751ac0

void __thiscall FUN_00751ac0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  
  fVar8 = (float10)FUN_006b91d0();
  iVar2 = *(int *)(param_3 + 0x1c);
  iVar4 = 0;
  if ('\0' < *(char *)(iVar2 + 0x20)) {
    iVar5 = 0;
    iVar7 = 0;
    pfVar3 = (float *)(param_4 + 0x48);
    do {
      if (pfVar3[-9] == 0.0) {
        *(undefined4 *)(param_5 + iVar4 * 4) = 0;
      }
      else {
        pfVar6 = (float *)(*(int *)(param_1 + 0x14) + iVar5);
        if (0.0 <= pfVar3[1]) {
          fVar1 = pfVar6[2];
        }
        else {
          fVar1 = pfVar6[1];
        }
        *(float *)(param_5 + iVar4 * 4) =
             ((*(float *)(*(int *)(param_1 + 8) + 0x20 + iVar7) - *pfVar3) * *pfVar6 * pfVar3[2] -
             fVar1 * pfVar3[1]) * (float)fVar8;
      }
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 0x30;
      pfVar3 = pfVar3 + 0x18;
      iVar5 = iVar5 + 0xc;
    } while (iVar4 < *(char *)(iVar2 + 0x20));
  }
  return;
}

