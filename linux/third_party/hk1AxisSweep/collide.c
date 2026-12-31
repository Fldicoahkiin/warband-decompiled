// hk1AxisSweep::collide(hk1AxisSweep::AabbInt const*, int, hk1AxisSweep::AabbInt const*, int, hkKeyPair*, int, hkPadSpu<int>&)  Linux 0x137e400

/* hk1AxisSweep::collide(hk1AxisSweep::AabbInt const*, int, hk1AxisSweep::AabbInt const*, int,
   hkKeyPair*, int, hkPadSpu<int>&) */

long hk1AxisSweep::collide
               (AabbInt *param_1,int param_2,AabbInt *param_3,int param_4,hkKeyPair *param_5,
               int param_6,hkPadSpu *param_7)

{
  hkKeyPair *phVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  AabbInt *pAVar5;
  hkKeyPair *phVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int local_40;
  int local_3c;
  
  phVar1 = param_5 + (long)param_6 * 8;
  *(undefined4 *)param_7 = 0;
  uVar7 = *(uint *)param_1;
  uVar8 = *(uint *)param_3;
  phVar6 = param_5;
  local_40 = param_2;
  local_3c = param_4;
  while( true ) {
    while (uVar7 <= uVar8) {
      if (local_40 < 1) goto LAB_0137e838;
      uVar7 = *(uint *)(param_1 + 0x10);
      if (uVar8 <= uVar7) {
        pAVar5 = param_3;
        do {
          uVar8 = *(uint *)(param_1 + 0x14);
          uVar2 = *(uint *)(param_1 + 4);
          uVar3 = *(uint *)(param_1 + 0x18);
          uVar4 = *(uint *)(param_1 + 8);
          uVar11 = (*(uint *)(pAVar5 + 0x14) - uVar2 | uVar8 - *(uint *)(pAVar5 + 4) |
                    uVar3 - *(uint *)(pAVar5 + 8) | *(uint *)(pAVar5 + 0x18) - uVar4) & 0x80000000;
          uVar10 = (*(uint *)(pAVar5 + 0x34) - uVar2 | uVar8 - *(uint *)(pAVar5 + 0x24) |
                    uVar3 - *(uint *)(pAVar5 + 0x28) | *(uint *)(pAVar5 + 0x38) - uVar4) &
                   0x80000000;
          uVar9 = (*(uint *)(pAVar5 + 0x54) - uVar2 | uVar8 - *(uint *)(pAVar5 + 0x44) |
                   uVar3 - *(uint *)(pAVar5 + 0x48) | *(uint *)(pAVar5 + 0x58) - uVar4) & 0x80000000
          ;
          uVar8 = (*(uint *)(pAVar5 + 0x74) - uVar2 | uVar8 - *(uint *)(pAVar5 + 100) |
                   uVar3 - *(uint *)(pAVar5 + 0x68) | *(uint *)(pAVar5 + 0x78) - uVar4) & 0x80000000
          ;
          if ((uVar10 & uVar11 & uVar9 & uVar8) == 0) {
            if (uVar11 == 0) {
              if (phVar6 < phVar1) {
                *(uint *)phVar6 = *(uint *)(param_1 + 0xc);
                *(uint *)(phVar6 + 4) = *(uint *)(pAVar5 + 0xc);
                phVar6 = phVar6 + 8;
              }
              else {
                *(int *)param_7 = *(int *)param_7 + 1;
              }
            }
            if ((uVar10 == 0) && (*(uint *)(pAVar5 + 0x20) <= uVar7)) {
              if (phVar6 < phVar1) {
                *(uint *)phVar6 = *(uint *)(param_1 + 0xc);
                *(uint *)(phVar6 + 4) = *(uint *)(pAVar5 + 0x2c);
                phVar6 = phVar6 + 8;
              }
              else {
                *(int *)param_7 = *(int *)param_7 + 1;
              }
            }
            if ((uVar9 == 0) && (*(uint *)(pAVar5 + 0x40) <= uVar7)) {
              if (phVar6 < phVar1) {
                *(uint *)phVar6 = *(uint *)(param_1 + 0xc);
                *(uint *)(phVar6 + 4) = *(uint *)(pAVar5 + 0x4c);
                phVar6 = phVar6 + 8;
              }
              else {
                *(int *)param_7 = *(int *)param_7 + 1;
              }
            }
            if ((uVar8 == 0) && (*(uint *)(pAVar5 + 0x60) <= uVar7)) {
              if (phVar6 < phVar1) {
                *(uint *)phVar6 = *(uint *)(param_1 + 0xc);
                *(uint *)(phVar6 + 4) = *(uint *)(pAVar5 + 0x6c);
                phVar6 = phVar6 + 8;
              }
              else {
                *(int *)param_7 = *(int *)param_7 + 1;
              }
            }
          }
          pAVar5 = pAVar5 + 0x80;
        } while (*(uint *)pAVar5 <= uVar7);
        uVar8 = *(uint *)param_3;
      }
      pAVar5 = param_1 + 0x20;
      param_1 = param_1 + 0x20;
      local_40 = local_40 + -1;
      uVar7 = *(uint *)pAVar5;
    }
    if (local_3c < 1) break;
    uVar8 = *(uint *)(param_3 + 0x10);
    if (uVar7 <= uVar8) {
      pAVar5 = param_1;
      do {
        uVar7 = *(uint *)(param_3 + 0x14);
        uVar2 = *(uint *)(param_3 + 4);
        uVar3 = *(uint *)(param_3 + 0x18);
        uVar4 = *(uint *)(param_3 + 8);
        uVar11 = (*(uint *)(pAVar5 + 0x14) - uVar2 | uVar7 - *(uint *)(pAVar5 + 4) |
                  uVar3 - *(uint *)(pAVar5 + 8) | *(uint *)(pAVar5 + 0x18) - uVar4) & 0x80000000;
        uVar10 = (*(uint *)(pAVar5 + 0x34) - uVar2 | uVar7 - *(uint *)(pAVar5 + 0x24) |
                  uVar3 - *(uint *)(pAVar5 + 0x28) | *(uint *)(pAVar5 + 0x38) - uVar4) & 0x80000000;
        uVar9 = (*(uint *)(pAVar5 + 0x54) - uVar2 | uVar7 - *(uint *)(pAVar5 + 0x44) |
                 uVar3 - *(uint *)(pAVar5 + 0x48) | *(uint *)(pAVar5 + 0x58) - uVar4) & 0x80000000;
        uVar7 = (*(uint *)(pAVar5 + 0x74) - uVar2 | uVar7 - *(uint *)(pAVar5 + 100) |
                 uVar3 - *(uint *)(pAVar5 + 0x68) | *(uint *)(pAVar5 + 0x78) - uVar4) & 0x80000000;
        if ((uVar10 & uVar11 & uVar9 & uVar7) == 0) {
          if (uVar11 == 0) {
            if (phVar6 < phVar1) {
              *(uint *)phVar6 = *(uint *)(pAVar5 + 0xc);
              *(uint *)(phVar6 + 4) = *(uint *)(param_3 + 0xc);
              phVar6 = phVar6 + 8;
            }
            else {
              *(int *)param_7 = *(int *)param_7 + 1;
            }
          }
          if ((uVar10 == 0) && (*(uint *)(pAVar5 + 0x20) <= uVar8)) {
            if (phVar6 < phVar1) {
              *(uint *)phVar6 = *(uint *)(pAVar5 + 0x2c);
              *(uint *)(phVar6 + 4) = *(uint *)(param_3 + 0xc);
              phVar6 = phVar6 + 8;
            }
            else {
              *(int *)param_7 = *(int *)param_7 + 1;
            }
          }
          if ((uVar9 == 0) && (*(uint *)(pAVar5 + 0x40) <= uVar8)) {
            if (phVar6 < phVar1) {
              *(uint *)phVar6 = *(uint *)(pAVar5 + 0x4c);
              *(uint *)(phVar6 + 4) = *(uint *)(param_3 + 0xc);
              phVar6 = phVar6 + 8;
            }
            else {
              *(int *)param_7 = *(int *)param_7 + 1;
            }
          }
          if ((uVar7 == 0) && (*(uint *)(pAVar5 + 0x60) <= uVar8)) {
            if (phVar6 < phVar1) {
              *(uint *)phVar6 = *(uint *)(pAVar5 + 0x6c);
              *(uint *)(phVar6 + 4) = *(uint *)(param_3 + 0xc);
              phVar6 = phVar6 + 8;
            }
            else {
              *(int *)param_7 = *(int *)param_7 + 1;
            }
          }
        }
        pAVar5 = pAVar5 + 0x80;
      } while (*(uint *)pAVar5 <= uVar8);
      uVar7 = *(uint *)param_1;
    }
    uVar8 = *(uint *)(param_3 + 0x20);
    param_3 = param_3 + 0x20;
    local_3c = local_3c + -1;
  }
LAB_0137e838:
  return (long)phVar6 - (long)param_5 >> 3;
}

