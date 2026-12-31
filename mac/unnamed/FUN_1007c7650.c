// FUN_1007c7650  macOS 0x1007c7650

void FUN_1007c7650(long param_1,long param_2,long param_3,undefined8 param_4,long *param_5)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long local_850 [3];
  long *local_838 [257];
  long local_30;
  
  sVar1 = *(short *)(param_1 + 0x28);
  *(short *)(param_1 + 0x28) = sVar1 + -1;
  if (sVar1 == 0) {
    lVar11 = (long)*(char *)(param_2 + 0x20);
    lVar12 = (long)*(char *)(param_3 + 0x20);
    uVar2 = *(ushort *)(param_2 + 0xf6 + lVar11);
    uVar3 = *(ushort *)(param_3 + 0xf6 + lVar12);
    if (uVar2 < uVar3) {
      uVar3 = uVar2;
    }
    *(ushort *)(param_1 + 0x28) = uVar3;
    iVar6 = (int)(*param_5 - (long)(param_5 + 2) >> 4) * -0x55555555;
    local_850[0] = param_2;
    local_850[1] = param_3;
    local_838[0] = param_5;
    local_30 = param_1;
    if (0 < iVar6) {
      lVar4 = (long)iVar6;
      uVar8 = 0xffffffff;
      if (-2 < (int)~(iVar6 - 1U)) {
        uVar8 = ~(iVar6 - 1U);
      }
      uVar10 = (ulong)(uVar8 + iVar6) + 1;
      uVar5 = uVar10 & 0x1fffffffc;
      uVar9 = 0;
      if (uVar5 != 0) {
        lVar4 = lVar4 - (uVar10 & 0x1fffffffc);
        lVar7 = 0;
        do {
          local_850[(long)iVar6 + lVar7 + 2] = 0;
          (local_850 + (long)iVar6 + lVar7 + 2)[1] = 0;
          local_850[iVar6 + lVar7] = 0;
          (local_850 + iVar6 + lVar7)[1] = 0;
          lVar7 = lVar7 + -4;
        } while (uVar5 + lVar7 != 0);
        uVar9 = uVar5;
      }
      if (uVar10 != uVar9) {
        do {
          local_838[lVar4] = (long *)0x0;
          lVar4 = lVar4 + -1;
        } while (0 < (int)lVar4);
      }
    }
    FUN_1007d11a0(*(undefined8 *)(param_1 + 0x10),local_850);
    if (*(short *)(lVar11 + 0x298 + param_2) != 0) {
      FUN_1007c4a40(param_2 + lVar11,local_850);
    }
    if (*(short *)(lVar12 + 0x298 + param_3) != 0) {
      FUN_1007c4a40(param_3 + lVar12,local_850);
    }
  }
  return;
}

