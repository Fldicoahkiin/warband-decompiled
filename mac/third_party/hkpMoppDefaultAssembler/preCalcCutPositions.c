// hkpMoppDefaultAssembler::preCalcCutPositions(hkpMoppTreeNode*, hkpMoppAssemblerCutInfo const&, hkpMoppAssemblerCutInfo&)  macOS 0x100780480

/* WARNING: Removing unreachable block (ram,0x000100780896) */

void FUN_100780480(long param_1,long param_2,long param_3,long param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  byte bVar6;
  int iVar7;
  char cVar8;
  char cVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_b8;
  undefined1 local_b0 [96];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  long local_48 [3];
  
  local_48[2] = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(char *)(param_2 + 0x3c) == '\0') {
    if (*(char *)(param_2 + 8) == '\0') {
      if (*(char *)(param_2 + 0x3e) == '\x01') {
        iVar3 = *(int *)(param_4 + 8) + -8;
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        iVar7 = *(int *)(param_3 + 0x24);
        iVar3 = iVar7 - iVar3;
        if (0 < iVar3) {
          iVar4 = 4;
          if (iVar3 < 5) {
            iVar4 = iVar3;
          }
          do {
            *(int *)(param_4 + 0x24) = iVar7 - iVar4;
            lVar11 = 0;
            while( true ) {
              iVar3 = *(int *)(param_3 + 0x28 + lVar11 * 4);
              iVar3 = ((*(int *)(param_4 + 0xc + lVar11 * 8) - iVar3 >>
                       (*(byte *)(param_3 + 0x24) & 0x1f)) << (*(byte *)(param_3 + 0x24) & 0x1f)) +
                      iVar3;
              *(int *)(param_4 + 0x28 + lVar11 * 4) = iVar3;
              iVar7 = *(int *)(param_4 + 0x24);
              if (0xfe < *(int *)(param_4 + 0x10 + lVar11 * 8) - iVar3 >> ((byte)iVar7 & 0x1f))
              break;
              lVar11 = lVar11 + 1;
              if (2 < (int)lVar11) goto LAB_1007805b1;
            }
            iVar7 = *(int *)(param_3 + 0x24);
            iVar4 = iVar4 + -1;
          } while( true );
        }
        *(int *)(param_4 + 0x24) = iVar7;
        *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_3 + 0x28);
        *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
        *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x30);
      }
      else {
        iVar7 = *(int *)(param_4 + 0x24);
      }
LAB_1007805b1:
      bVar6 = (byte)iVar7;
      *(int *)(param_4 + 0x48) = (*(int *)(param_4 + 0xc) >> (bVar6 & 0x1f)) << (bVar6 & 0x1f);
      *(int *)(param_4 + 0x54) = (*(int *)(param_4 + 0x10) >> (bVar6 & 0x1f)) + 1 << (bVar6 & 0x1f);
      *(int *)(param_4 + 0x4c) = (*(int *)(param_4 + 0x14) >> (bVar6 & 0x1f)) << (bVar6 & 0x1f);
      *(int *)(param_4 + 0x58) = (*(int *)(param_4 + 0x18) >> (bVar6 & 0x1f)) + 1 << (bVar6 & 0x1f);
      *(int *)(param_4 + 0x50) = (*(int *)(param_4 + 0x1c) >> (bVar6 & 0x1f)) << (bVar6 & 0x1f);
      *(int *)(param_4 + 0x5c) = (*(int *)(param_4 + 0x20) >> (bVar6 & 0x1f)) + 1 << (bVar6 & 0x1f);
      pfVar2 = *(float **)(param_2 + 0x68);
      if (*pfVar2 <= 0.1) {
        local_b8 = 2;
        if (0.1 < pfVar2[1]) {
          local_b8 = 3;
          if ((pfVar2[2] <= 0.1) && (local_b8 = 1, pfVar2[2] < -0.1)) {
            local_b8 = 4;
          }
        }
      }
      else if (pfVar2[2] <= 0.1) {
        fVar1 = pfVar2[1];
        if (-0.1 <= pfVar2[2]) {
          local_b8 = 7;
          if ((fVar1 <= 0.1) && (local_b8 = 0, fVar1 < -0.1)) {
            local_b8 = 8;
          }
        }
        else {
          local_b8 = 10;
          if ((fVar1 <= 0.1) && (local_b8 = 6, fVar1 < -0.1)) {
            local_b8 = 0xc;
          }
        }
      }
      else {
        local_b8 = 9;
        if ((pfVar2[1] <= 0.1) && (local_b8 = 5, pfVar2[1] < -0.1)) {
          local_b8 = 0xb;
        }
      }
      FUN_100780940(param_1,param_2,param_4,local_4c,local_50);
      lVar11 = *(long *)(param_2 + 0x88);
      local_48[1] = *(undefined8 *)(param_2 + 0x80);
      *(undefined4 *)(param_2 + 0x48) = 0;
      *(undefined4 *)(param_2 + 0x54) = 0x7fffffff;
      *(undefined4 *)(param_2 + 0x4c) = 0;
      *(undefined4 *)(param_2 + 0x58) = 0x7fffffff;
      *(undefined4 *)(param_2 + 0x50) = 0;
      *(undefined4 *)(param_2 + 0x5c) = 0x7fffffff;
      lVar12 = 1;
      lVar10 = lVar11;
      local_48[0] = lVar11;
      do {
        if (lVar10 != 0) {
          FUN_100783e60(local_b0,param_4,lVar10,param_1 + 0x50);
          FUN_100780480(param_1,lVar10,param_4,local_b0);
          if (lVar10 == lVar11) {
            lVar5 = 0;
            if ((uint)local_b8 < 3) {
              *(undefined4 *)(lVar11 + 0x48 + local_b8 * 4) = 0;
              goto LAB_100780841;
            }
          }
          else {
            lVar5 = 0;
            if ((uint)local_b8 < 3) {
              *(undefined4 *)(lVar10 + 0x54 + local_b8 * 4) = 0x7fffffff;
LAB_100780841:
              lVar5 = 0;
            }
          }
          do {
            cVar8 = *(char *)(lVar10 + 0x3f + lVar5);
            if (cVar8 == '\x01') {
              if ((*(int *)(lVar10 + 0x48 + lVar5 * 4) <= *(int *)(param_4 + 0x48 + lVar5 * 4)) &&
                 (cVar8 = '\x01',
                 *(int *)(param_4 + 0x54 + lVar5 * 4) <= *(int *)(lVar10 + 0x54 + lVar5 * 4))) {
                cVar8 = *(char *)(param_2 + 0x3f + lVar5);
                cVar9 = '\x01';
                if ('\x01' < cVar8) {
                  cVar9 = cVar8;
                }
                *(char *)(param_2 + 0x3f + lVar5) = cVar9;
                *(undefined1 *)(lVar10 + 0x3f + lVar5) = 0;
                cVar8 = '\0';
              }
LAB_1007808d2:
              if (cVar8 == '\0') goto LAB_1007808d6;
            }
            else {
              if (((cVar8 != '\x02') ||
                  (cVar8 = '\x02',
                  *(int *)(param_4 + 0xc + lVar5 * 8) < *(int *)(lVar10 + 0x48 + lVar5 * 4))) ||
                 (*(int *)(lVar10 + 0x54 + lVar5 * 4) < *(int *)(param_4 + 0x10 + lVar5 * 8)))
              goto LAB_1007808d2;
              *(undefined1 *)(param_2 + 0x3f + lVar5) = 2;
              *(undefined1 *)(lVar10 + 0x3f + lVar5) = 0;
LAB_1007808d6:
              iVar7 = *(int *)(param_2 + 0x48 + lVar5 * 4);
              iVar3 = *(int *)(lVar10 + 0x48 + lVar5 * 4);
              if (iVar3 <= iVar7) {
                iVar3 = iVar7;
              }
              *(int *)(param_2 + 0x48 + lVar5 * 4) = iVar3;
              iVar7 = *(int *)(param_2 + 0x54 + lVar5 * 4);
              iVar3 = *(int *)(lVar10 + 0x54 + lVar5 * 4);
              if (iVar7 <= iVar3) {
                iVar3 = iVar7;
              }
              *(int *)(param_2 + 0x54 + lVar5 * 4) = iVar3;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 != 3);
        }
        if (lVar12 == 2) goto LAB_100780913;
        lVar10 = local_48[lVar12];
        lVar12 = lVar12 + 1;
      } while( true );
    }
    bVar6 = *(byte *)(param_4 + 0x24);
    *(int *)(param_4 + 0x48) = (*(int *)(param_4 + 0xc) >> (bVar6 & 0x1f)) << (bVar6 & 0x1f);
    *(int *)(param_4 + 0x54) = (*(int *)(param_4 + 0x10) >> (bVar6 & 0x1f)) + 1 << (bVar6 & 0x1f);
    *(int *)(param_4 + 0x4c) = (*(int *)(param_4 + 0x14) >> (bVar6 & 0x1f)) << (bVar6 & 0x1f);
    *(int *)(param_4 + 0x58) = (*(int *)(param_4 + 0x18) >> (bVar6 & 0x1f)) + 1 << (bVar6 & 0x1f);
    *(int *)(param_4 + 0x50) = (*(int *)(param_4 + 0x1c) >> (bVar6 & 0x1f)) << (bVar6 & 0x1f);
    *(int *)(param_4 + 0x5c) = (*(int *)(param_4 + 0x20) >> (bVar6 & 0x1f)) + 1 << (bVar6 & 0x1f);
    FUN_100780370(param_1,param_2,param_4);
  }
LAB_100780913:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_48[2]) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

