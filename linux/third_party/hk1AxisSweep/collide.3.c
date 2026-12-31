// hk1AxisSweep::collide(hk1AxisSweep::AabbInt const*, int, hkKeyPair*, int, hkPadSpu<int>&)  Linux 0x137ef20

/* hk1AxisSweep::collide(hk1AxisSweep::AabbInt const*, int, hkKeyPair*, int, hkPadSpu<int>&) */

ulong hk1AxisSweep::collide
                (AabbInt *param_1,int param_2,hkKeyPair *param_3,int param_4,hkPadSpu *param_5)

{
  hkKeyPair *phVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  AabbInt *pAVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  AabbInt *pAVar10;
  uint uVar11;
  hkKeyPair *phVar12;
  long lVar13;
  int local_3c;
  
  local_3c = param_2 + -1;
  phVar1 = param_3 + (long)param_4 * 8;
  *(undefined4 *)param_5 = 0;
  if (local_3c < 1) {
    return 0;
  }
  lVar13 = -(long)param_1;
  phVar12 = param_3;
  do {
    pAVar10 = param_1 + 0x20;
    uVar2 = *(uint *)(param_1 + 0x10);
    if (*(uint *)pAVar10 <= uVar2) {
      pAVar6 = pAVar10;
      do {
        uVar8 = *(uint *)(param_1 + 0x14);
        uVar3 = *(uint *)(param_1 + 4);
        uVar4 = *(uint *)(param_1 + 0x18);
        uVar5 = *(uint *)(param_1 + 8);
        uVar11 = (*(uint *)(pAVar6 + 0x14) - uVar3 | uVar8 - *(uint *)(pAVar6 + 4) |
                  uVar4 - *(uint *)(pAVar6 + 8) | *(uint *)(pAVar6 + 0x18) - uVar5) & 0x80000000;
        uVar9 = (*(uint *)(pAVar6 + 0x34) - uVar3 | uVar8 - *(uint *)(pAVar6 + 0x24) |
                 uVar4 - *(uint *)(pAVar6 + 0x28) | *(uint *)(pAVar6 + 0x38) - uVar5) & 0x80000000;
        uVar7 = (*(uint *)(pAVar6 + 0x54) - uVar3 | uVar8 - *(uint *)(pAVar6 + 0x44) |
                 uVar4 - *(uint *)(pAVar6 + 0x48) | *(uint *)(pAVar6 + 0x58) - uVar5) & 0x80000000;
        uVar8 = (*(uint *)(pAVar6 + 0x74) - uVar3 | uVar8 - *(uint *)(pAVar6 + 100) |
                 uVar4 - *(uint *)(pAVar6 + 0x68) | *(uint *)(pAVar6 + 0x78) - uVar5) & 0x80000000;
        if ((uVar9 & uVar11 & uVar7 & uVar8) == 0) {
          if (uVar11 == 0) {
            if (phVar12 < phVar1) {
              *(uint *)phVar12 = *(uint *)(param_1 + 0xc);
              *(uint *)(phVar12 + 4) = *(uint *)(pAVar6 + 0xc);
              phVar12 = phVar12 + 8;
            }
            else {
              *(int *)param_5 = *(int *)param_5 + 1;
            }
          }
          if ((uVar9 == 0) && (*(uint *)(pAVar10 + (long)(pAVar6 + lVar13)) <= uVar2)) {
            if (phVar12 < phVar1) {
              *(uint *)phVar12 = *(uint *)(param_1 + 0xc);
              *(uint *)(phVar12 + 4) = *(uint *)(pAVar6 + 0x2c);
              phVar12 = phVar12 + 8;
            }
            else {
              *(int *)param_5 = *(int *)param_5 + 1;
            }
          }
          if ((uVar7 == 0) && (*(uint *)(param_1 + 0x40 + (long)(pAVar6 + lVar13)) <= uVar2)) {
            if (phVar12 < phVar1) {
              *(uint *)phVar12 = *(uint *)(param_1 + 0xc);
              *(uint *)(phVar12 + 4) = *(uint *)(pAVar6 + 0x4c);
              phVar12 = phVar12 + 8;
            }
            else {
              *(int *)param_5 = *(int *)param_5 + 1;
            }
          }
          if ((uVar8 == 0) && (*(uint *)(param_1 + 0x60 + (long)(pAVar6 + lVar13)) <= uVar2)) {
            if (phVar12 < phVar1) {
              *(uint *)phVar12 = *(uint *)(param_1 + 0xc);
              *(uint *)(phVar12 + 4) = *(uint *)(pAVar6 + 0x6c);
              phVar12 = phVar12 + 8;
            }
            else {
              *(int *)param_5 = *(int *)param_5 + 1;
            }
          }
        }
        pAVar6 = pAVar6 + 0x80;
      } while (*(uint *)pAVar6 <= uVar2);
    }
    lVar13 = lVar13 + -0x20;
    local_3c = local_3c + -1;
    param_1 = pAVar10;
  } while (local_3c != 0);
  return (ulong)((long)phVar12 - (long)param_3) >> 3;
}

