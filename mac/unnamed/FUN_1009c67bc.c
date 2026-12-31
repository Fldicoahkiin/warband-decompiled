// FUN_1009c67bc  macOS 0x1009c67bc

void FUN_1009c67bc(long param_1,undefined8 param_2,int param_3,int param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  
  lVar1 = DAT_103839470;
  uVar3 = FUN_100909698(param_1 + 0x870);
  piVar5 = (int *)(lVar1 + 0x150 + (long)param_3 * 0x1c8);
  uVar4 = 0;
  do {
    if (-1 < *piVar5) {
      fVar6 = (float)*(int *)(*(long *)(param_1 + 0x141a8) + 0x2e8 +
                             (long)*(int *)(param_1 + 0x74c) * 0x1070) * 0.033 +
              ((float)DAT_101843d98 / 100000.0) * 0.0001;
      fVar7 = 1.0;
      if (fVar6 <= 1.0) {
        fVar7 = fVar6;
      }
      iVar2 = FUN_1009c6be0(~-(uint)(fVar6 < 0.0) & (uint)fVar7,param_1,param_3,uVar4 & 0xffffffff);
      if (0 < iVar2) {
        FUN_100912c4a(uVar3,*piVar5,iVar2,(byte)piVar5[3] & 1 ^ param_4 != 0,0,0);
      }
    }
    uVar4 = uVar4 + 1;
    piVar5 = piVar5 + 4;
  } while (uVar4 != 6);
  return;
}

