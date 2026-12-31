// Game::get_random_item_kind(int, int, int, int)  macOS 0x100ae7b58

void FUN_100ae7b58(long param_1,uint param_2,uint param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  undefined1 local_60 [8];
  long local_58;
  int local_4c [3];
  uint local_40;
  uint local_3c;
  uint local_38;
  float local_34;
  
  local_58 = param_1;
  local_40 = param_4;
  local_3c = param_2;
  local_38 = param_3;
  do {
    lVar1 = DAT_1028261e8;
    iVar9 = 0;
    if (1 < DAT_1028261f0) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      iVar9 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)DAT_1028261f0);
    }
    FUN_1008db690(local_60,iVar9);
    lVar5 = (long)iVar9 * 0xd28;
    uVar7 = (uint)*(undefined8 *)(DAT_1028261e8 + 0xcb0 + lVar5);
    iVar4 = -1;
    if ((uVar7 & 0x11000) == 0x10000) {
      uVar8 = uVar7 & 0xff;
      if ((uVar8 != local_40) && (uVar8 != local_3c)) {
        fVar11 = 1.0;
        if (uVar8 != local_38) goto LAB_100ae7d17;
      }
      fVar11 = ((float)*(int *)(*(long *)(local_58 + 0x141a8) + 0x2e8 +
                               (long)*(int *)(local_58 + 0x74c) * 0x1070) * 30.0 + 200.0) /
               ((float)*(int *)(DAT_1028261e8 + 0xcc0 + lVar5) + 200.0);
      if ((uVar7 & 0xfc) == 0xc) {
        local_34 = fVar11;
        iVar2 = FUN_100946306(local_60);
        local_4c[0] = iVar2;
        iVar3 = FUN_1009cd442(local_60);
        local_4c[1] = iVar3;
        local_4c[2] = FUN_1009cd498(local_60);
        iVar4 = iVar3;
        if (iVar3 <= iVar2) {
          iVar4 = iVar2;
        }
        piVar6 = local_4c + 1;
        if (iVar3 < iVar2) {
          piVar6 = local_4c;
        }
        if (iVar4 <= local_4c[2]) {
          piVar6 = local_4c + 2;
        }
        bVar10 = SBORROW4(*piVar6,5);
        iVar4 = *piVar6 + -5;
LAB_100ae7d07:
        fVar11 = 0.0;
        if (bVar10 == iVar4 < 0) {
          fVar11 = local_34;
        }
      }
      else if (*(byte *)(lVar1 + 0xcb0 + lVar5) - 2 < 3) {
        local_34 = fVar11;
        iVar2 = FUN_1008db6c4(local_60,0);
        iVar4 = FUN_1008db6c4(local_60,1);
        if (iVar4 <= iVar2) {
          iVar4 = iVar2;
        }
        bVar10 = SBORROW4(iVar4,0xb);
        iVar4 = iVar4 + -0xb;
        goto LAB_100ae7d07;
      }
      iVar4 = iVar9;
    }
    else {
      fVar11 = 1.0;
    }
LAB_100ae7d17:
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    if ((iVar4 != -1) && ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < fVar11)) {
      return;
    }
  } while( true );
}

