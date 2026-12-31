// hkpClosestRayHitCollector::addRayHit(hkpCdBody const&, hkpShapeRayCastCollectorOutput const&)  Windows 0x77c8f0

void __thiscall FUN_0077c8f0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  if ((float)param_3[4] < *(float *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0x10) = *param_3;
    *(undefined4 *)(param_1 + 0x14) = param_3[1];
    *(undefined4 *)(param_1 + 0x18) = param_3[2];
    *(undefined4 *)(param_1 + 0x1c) = param_3[3];
    *(undefined4 *)(param_1 + 0x20) = param_3[4];
    *(undefined4 *)(param_1 + 0x24) = param_3[5];
    *(undefined4 *)(param_1 + 0x28) = param_3[6];
    *(undefined4 *)(param_1 + 0x2c) = param_3[7];
    FUN_0077fce0(param_1 + 0x30,8,param_2);
    iVar2 = *(int *)(param_2 + 0xc);
    while (iVar1 = iVar2, iVar1 != 0) {
      param_2 = iVar1;
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    *(int *)(param_1 + 0x60) = param_2;
    *(undefined4 *)(param_1 + 4) = param_3[4];
  }
  return;
}

