// compute_party_speed(Party const&)  Windows 0x55f760

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

float10 FUN_0055f760(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  float10 fVar15;
  int local_5d60;
  float local_5d5c;
  int local_5d54;
  float local_5d50;
  float local_5d4c;
  int local_5d48;
  undefined1 local_5d28 [580];
  int *local_5ae4;
  int local_5ad8;
  undefined4 uStack_4;
  
  uStack_4 = 0x55f76a;
  local_5d4c = 0.0;
  local_5d50 = 100000.0;
  iVar12 = 0;
  local_5d48 = 0;
  iVar7 = FUN_0055b430(0xe);
  local_5d60 = 0;
  local_5d5c = (float)*(byte *)(param_1 + 0x23e) * 50.0;
  FUN_0054d910();
  uVar4 = *(undefined4 *)(param_1 + 8);
  FUN_0054dd20(0x20);
  local_5ad8 = 0;
  FUN_0054fcf0(uVar4,local_5d28);
  FUN_0055ae00();
  iVar6 = DAT_008b8554;
  if (0 < local_5ad8) {
    iVar5 = *(int *)(DAT_008b82a0 + 0x140f0);
    local_5d54 = local_5ad8;
    piVar14 = local_5ae4;
    do {
      iVar13 = piVar14[1] * 0xfc8 + iVar5;
      fVar15 = (float10)FUN_0055a6a0();
      fVar2 = (float)fVar15;
      local_5d4c = local_5d4c + fVar2 * (float)*piVar14;
      if (fVar2 < local_5d50) {
        local_5d50 = fVar2;
      }
      local_5d48 = local_5d48 + *piVar14;
      if ((*(uint *)(iVar13 + 0x248) & 0x10) != 0) {
        iVar8 = FUN_0048b4c0();
        iVar12 = 0;
        if (3 < iVar8) {
          iVar9 = (iVar8 - 4U >> 2) + 1;
          iVar12 = iVar9 * 4;
          piVar11 = (int *)(iVar13 + 0x2d8);
          do {
            if (-1 < piVar11[-2]) {
              iVar1 = piVar11[-2] * 0xc38 + iVar6;
              uVar10 = *(uint *)(iVar1 + 0xbd0) & 0xff;
              if (uVar10 == 0xb) {
                local_5d5c = *(float *)(iVar1 + 0xc0c) + local_5d5c;
              }
              else if (uVar10 == 1) {
                local_5d60 = local_5d60 + 1;
              }
            }
            if (-1 < *piVar11) {
              iVar1 = *piVar11 * 0xc38 + iVar6;
              uVar10 = *(uint *)(iVar1 + 0xbd0) & 0xff;
              if (uVar10 == 0xb) {
                local_5d5c = *(float *)(iVar1 + 0xc0c) + local_5d5c;
              }
              else if (uVar10 == 1) {
                local_5d60 = local_5d60 + 1;
              }
            }
            if (-1 < piVar11[2]) {
              iVar1 = piVar11[2] * 0xc38 + iVar6;
              uVar10 = *(uint *)(iVar1 + 0xbd0) & 0xff;
              if (uVar10 == 0xb) {
                local_5d5c = *(float *)(iVar1 + 0xc0c) + local_5d5c;
              }
              else if (uVar10 == 1) {
                local_5d60 = local_5d60 + 1;
              }
            }
            if (-1 < piVar11[4]) {
              iVar1 = piVar11[4] * 0xc38 + iVar6;
              uVar10 = *(uint *)(iVar1 + 0xbd0) & 0xff;
              if (uVar10 == 0xb) {
                local_5d5c = *(float *)(iVar1 + 0xc0c) + local_5d5c;
              }
              else if (uVar10 == 1) {
                local_5d60 = local_5d60 + 1;
              }
            }
            piVar11 = piVar11 + 8;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        if (iVar12 < iVar8) {
          iVar8 = iVar8 - iVar12;
          piVar11 = (int *)(iVar13 + 0x2d0 + iVar12 * 8);
          do {
            if (-1 < *piVar11) {
              iVar12 = *piVar11 * 0xc38 + iVar6;
              uVar10 = *(uint *)(iVar12 + 0xbd0) & 0xff;
              if (uVar10 == 0xb) {
                local_5d5c = *(float *)(iVar12 + 0xc0c) + local_5d5c;
              }
              else if (uVar10 == 1) {
                local_5d60 = local_5d60 + 1;
              }
            }
            piVar11 = piVar11 + 2;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        iVar12 = local_5d60;
      }
      piVar14 = piVar14 + 8;
      local_5d54 = local_5d54 + -1;
    } while (local_5d54 != 0);
  }
  fVar2 = *(float *)(param_1 + 0x200);
  fVar3 = *(float *)(param_1 + 0x204);
  if (10000.0 < local_5d50) {
    local_5d50 = 0.0;
  }
  if (local_5d4c == 0.0) {
    FUN_0046c340();
    return (float10)0;
  }
  FUN_0046c340();
  fVar15 = (float10)FUN_0062a030();
  return (float10)(((local_5d50 * 0.2 + (local_5d4c / (float)local_5d48) * 0.8) *
                   ((float)iVar7 * 0.03 + 1.0) * 2.6 *
                   (1.0 / ((local_5d5c / (float)(local_5d48 + 3 + iVar12 * 4)) * 0.007 + 1.0)) *
                   ((fVar2 - 0.5) * 0.05 + 1.0) * (1.0 - fVar3 * 0.1)) / (float)fVar15);
}

