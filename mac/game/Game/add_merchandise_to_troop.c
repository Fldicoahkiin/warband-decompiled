// Game::add_merchandise_to_troop(int, int, int, int)  macOS 0x100ae5b68

void FUN_100ae5b68(long param_1,uint param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  float fVar12;
  float *local_78;
  float *pfStack_70;
  float *local_68;
  int *local_58;
  int *piStack_50;
  int *local_48;
  int local_3c;
  int local_38;
  float local_34;
  
  lVar1 = *(long *)(param_1 + 0x141a8);
  lVar6 = (long)param_4 * 0x1070;
  local_34 = 0.0;
  local_48 = (int *)0x0;
  local_58 = (int *)0x0;
  piStack_50 = (int *)0x0;
  local_68 = (float *)0x0;
  local_78 = (float *)0x0;
  pfStack_70 = (float *)0x0;
  local_38 = 0;
  local_3c = param_3;
  if (0 < DAT_1028261f0) {
    fVar12 = 0.0;
    iVar10 = DAT_1028261f0;
    do {
      lVar4 = DAT_1028261e8;
      lVar11 = (long)local_38 * 0xd28;
      uVar3 = (uint)*(undefined8 *)(DAT_1028261e8 + 0xcb0 + lVar11);
      if (((uVar3 & 0xff) == param_2) && ((uVar3 & 0x11000) == 0x10000)) {
        if (-1 < param_5) {
          iVar9 = *(int *)(DAT_1028261e8 + 0x208 + lVar11);
          if ((long)iVar9 != 0) {
            if (0 < iVar9) {
              lVar8 = 0;
              do {
                if (*(int *)(DAT_1028261e8 + 0x1c8 + lVar11 + lVar8 * 4) == param_5)
                goto LAB_100ae5c3e;
                lVar8 = lVar8 + 1;
              } while (lVar8 < iVar9);
            }
            goto LAB_100ae5cb9;
          }
        }
LAB_100ae5c3e:
        if (piStack_50 == local_48) {
          FUN_1008e56ae(&local_58,&local_38);
        }
        else {
          *piStack_50 = local_38;
          piStack_50 = piStack_50 + 1;
        }
        if (pfStack_70 == local_68) {
          FUN_100a0870a(&local_78,&local_34);
        }
        else {
          *pfStack_70 = local_34;
          pfStack_70 = pfStack_70 + 1;
        }
        fVar12 = (float)*(int *)(lVar4 + 0xd04 + lVar11) * *(float *)(lVar4 + 0xd08 + lVar11) * 0.01
                 + local_34;
        iVar10 = DAT_1028261f0;
        local_34 = fVar12;
      }
LAB_100ae5cb9:
      local_38 = local_38 + 1;
    } while (local_38 < iVar10);
    if ((piStack_50 != local_58) && (0 < local_3c)) {
      iVar10 = 0;
      do {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        lVar4 = (long)piStack_50 - (long)local_58 >> 2;
        iVar9 = local_58[lVar4 + -1];
        if (lVar4 != 1) {
          uVar7 = 0;
          do {
            if (fVar12 * ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) <
                local_78[uVar7 + 1]) {
              iVar9 = local_58[uVar7];
              break;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < lVar4 - 1U);
        }
        iVar2 = FUN_100947d74(lVar1 + lVar6);
        if (-1 < iVar2) {
          lVar4 = lVar1 + lVar6 + 0x2f0 + (long)iVar2 * 8;
          FUN_1008db690(lVar4,iVar9);
          FUN_100ae6270(*(undefined4 *)(param_1 + 0x141e4),lVar4);
        }
        iVar10 = iVar10 + 1;
        if (local_3c <= iVar10) break;
        fVar12 = local_34;
      } while( true );
    }
  }
  uVar5 = 0x5a;
  if ((*(byte *)(lVar1 + 0x268 + lVar6) & 0x10) != 0) {
    uVar3 = *(ushort *)(lVar1 + 0x2a6 + lVar6) & 0xf;
    if ((int)DAT_103835dec < (int)uVar3) {
      uVar3 = DAT_103835dec;
    }
    uVar5 = 0x60;
    if (uVar3 < 0xb) {
      uVar5 = *(undefined4 *)(&DAT_100b4ebc0 + (long)(int)uVar3 * 4);
    }
  }
  FUN_100ae979a(lVar1 + 0x2f0 + lVar6,uVar5);
  if (local_78 != (float *)0x0) {
    pfStack_70 = local_78;
    operator_delete(local_78);
  }
  if (local_58 != (int *)0x0) {
    piStack_50 = local_58;
    operator_delete(local_58);
  }
  return;
}

