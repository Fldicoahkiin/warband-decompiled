// FUN_0056b0e0  Windows 0x56b0e0

/* WARNING: Removing unreachable block (ram,0x0056b29f) */
/* WARNING: Removing unreachable block (ram,0x0056b1ce) */

void __fastcall FUN_0056b0e0(int param_1)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  int local_34;
  float local_30;
  undefined4 local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_10 = 0;
  local_c = 0;
  local_20 = 0;
  local_1c = 0;
  bVar3 = false;
  if ((&DAT_00f93111)[param_1] != '\0') {
    local_34 = 0;
    do {
      if (3 < local_34) break;
      local_28 = 0;
      local_30 = -10000.0;
      local_18 = 0;
      local_14 = 0;
      iVar6 = 0x14;
      do {
        uVar4 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        if (0.5 <= (float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
          iVar5 = *(int *)(param_1 + 0x9f8) + -3;
          if (iVar5 < 2) {
            iVar5 = 0;
          }
          else {
            uVar4 = uVar4 * 0x343fd + 0x269ec3;
            iVar5 = (int)((longlong)(ulonglong)(uVar4 >> 0x10 & 0x7fff) % (longlong)iVar5);
          }
          uVar4 = uVar4 * 0x343fd + 0x269ec3;
          iVar5 = iVar5 + 3;
          iVar7 = (uVar4 >> 0x10 & 3) + 3;
          DAT_0085f3a0 = uVar4 * 0x343fd + 0x269ec3;
          if ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5) {
            iVar7 = *(int *)(param_1 + 0x9fc) - iVar7;
          }
        }
        else {
          uVar4 = uVar4 * 0x343fd + 0x269ec3;
          iVar5 = (uVar4 >> 0x10 & 3) + 3;
          DAT_0085f3a0 = uVar4 * 0x343fd + 0x269ec3;
          if ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5) {
            iVar5 = *(int *)(param_1 + 0x9f8) - iVar5;
          }
          iVar7 = *(int *)(param_1 + 0x9fc) + -3;
          if (iVar7 < 2) {
            iVar7 = 3;
          }
          else {
            DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
            iVar7 = (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar7) +
                    3;
          }
        }
        fVar9 = (float10)FUN_00569960(local_10,local_c);
        if (local_30 < (float)fVar9) {
          local_30 = (float)fVar9;
          local_18 = iVar5;
          local_14 = iVar7;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      local_10 = local_18;
      local_c = local_14;
      bVar2 = false;
      local_30 = 0.0;
      do {
        if (bVar2) goto LAB_0056b4ea;
        uVar4 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        DAT_0085f3a0 = uVar4 * 0x343fd + 0x269ec3;
        if (0.5 <= (float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
          local_1c = 0;
          if ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5) {
            local_1c = *(int *)(param_1 + 0x9fc) + 1;
          }
          iVar6 = *(int *)(param_1 + 0x9f8) + 1;
          if (iVar6 < 2) {
            local_20 = 0;
          }
          else {
            DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
            local_20 = (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar6)
            ;
          }
        }
        else {
          local_20 = 0;
          if ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5) {
            local_20 = *(int *)(param_1 + 0x9f8) + 1;
          }
          iVar6 = *(int *)(param_1 + 0x9fc) + 1;
          if (iVar6 < 2) {
            local_1c = 0;
          }
          else {
            DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
            local_1c = (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar6)
            ;
          }
        }
        iVar6 = local_20 - local_18;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        iVar5 = local_1c - local_14;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if ((double)(*(int *)(param_1 + 0x9fc) + *(int *)(param_1 + 0x9f8)) * 0.699999988079071 <
            (double)(iVar5 + iVar6)) {
          bVar2 = true;
        }
        local_30 = (float)((int)local_30 + 1);
      } while ((int)local_30 < 0x32);
      if (bVar2) {
LAB_0056b4ea:
        FUN_0056a2d0(&local_10,&local_20,2,&local_28,&local_24,0x3fc00000,0x3f666666,0,1);
        if (3.5 <= local_24) {
          FUN_0056a190(DAT_008b8038 | DAT_008b8034);
        }
        else {
          bVar3 = true;
        }
        local_34 = local_34 + 1;
      }
    } while (!bVar3);
  }
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  fVar1 = *(float *)(&DAT_00f92040 + param_1);
  uVar4 = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 3;
  *(uint *)(param_1 + 0xa04) = uVar4;
  if ((2.1 < fVar1) && (1 < uVar4)) {
    *(undefined4 *)(param_1 + 0xa04) = 1;
  }
  if (3.1 < *(float *)(&DAT_00f92040 + param_1)) {
    *(undefined4 *)(param_1 + 0xa04) = 0;
  }
  if ((byte)((char)DAT_0085f3b0 - 1U & (byte)((uint)*(undefined4 *)(param_1 + 4) >> 0x1f)) != 0) {
    *(undefined4 *)(param_1 + 0xa04) = 0;
  }
  uVar4 = DAT_008b8034;
  if (bVar3) {
    uVar8 = DAT_008b8038 | DAT_008b8034;
    FUN_0056ace0(DAT_008b8034,1,uVar8);
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0xa04)) {
      do {
        FUN_0056ace0(uVar4,2,uVar8);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0xa04));
    }
    uVar8 = DAT_008b8038;
    FUN_0056ace0(uVar4,2,DAT_008b8038);
    FUN_0056ace0(uVar8,2,uVar8);
    local_30 = -1.3;
    if ((byte)((char)DAT_0085f3b0 - 1U & (byte)((uint)*(undefined4 *)(param_1 + 4) >> 0x1f)) != 0) {
      local_30 = -2.3;
    }
    FUN_00569e10(2,local_30);
    FUN_00569e70(2,0x3f000000);
  }
  return;
}

