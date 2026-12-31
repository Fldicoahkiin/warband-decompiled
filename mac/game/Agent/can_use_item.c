// Agent::can_use_item(int)  macOS 0x100a8719a

ulong FUN_100a8719a(long param_1,uint param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  byte bVar11;
  bool bVar12;
  float fVar13;
  undefined1 local_110 [120];
  undefined1 local_98 [40];
  undefined8 local_70;
  ulong local_68;
  long local_60;
  long *local_58;
  long local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  lVar2 = *(long *)(DAT_1018450c8[0x1b36] + (ulong)(param_2 >> 4) * 8);
  lVar10 = (ulong)(param_2 & 0xf) * 0x2b8;
  lVar4 = *(long *)(lVar2 + 0x268 + lVar10);
  if ((lVar4 == 0) || (*(long *)(lVar4 + 0xa8) == 0)) {
LAB_100a8743e:
    uVar9 = 0;
  }
  else {
    plVar1 = (long *)(lVar2 + 0x268 + lVar10);
    local_40 = *(undefined8 *)(param_1 + 0x44);
    local_38 = *(undefined8 *)(param_1 + 0x4c);
    local_60 = param_1;
    fVar13 = (float)FUN_100a823d8();
    local_38 = CONCAT44(local_38._4_4_,fVar13 + (float)local_38);
    local_70._0_4_ = 0x402ccccd;
    FUN_100919a94(local_40,local_38,local_110);
    lVar4 = *plVar1;
    bVar11 = 1;
    if ((lVar4 != 0) && (*(long **)(lVar4 + 0x140) != *(long **)(lVar4 + 0x138))) {
      bVar11 = (*(byte *)(**(long **)(lVar4 + 0x138) + 0xc) & 2) >> 1;
    }
    local_70 = (ulong)local_70._4_4_ << 0x20;
    local_58 = plVar1;
    FUN_100aab7c6(local_110,*(undefined8 *)(lVar4 + 0xa8),1,local_98);
    puVar5 = DAT_1018450c8;
    uVar9 = 0;
    if (bVar11 == 0 && (int)local_70 != 0) {
      iVar3 = *(int *)(DAT_1018450c8 + 1);
      if (0 < iVar3) {
        uVar9 = 0;
        do {
          uVar8 = (uint)uVar9;
          if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8) + 8 +
                      (ulong)(uVar8 & 0xf) * 0x94a0) != 0) break;
          uVar9 = (ulong)(uVar8 + 1);
        } while ((int)(uVar8 + 1) < iVar3);
      }
LAB_100a87370:
      plVar1 = local_58;
      uVar8 = (uint)uVar9;
      if ((int)uVar8 < iVar3) {
        lVar4 = *(long *)(puVar5[5] + (uVar9 >> 4) * 8);
        lVar7 = (ulong)(uVar8 & 0xf) * 0x94a0;
        if ((((*(int *)(lVar4 + 0x34 + lVar7) == 1) &&
             (-1 < *(int *)(*(long *)(lVar4 + 0x370 + lVar7) + 0x10))) &&
            (lVar4 = FUN_10090cc2a(*DAT_1018450c8), lVar4 != 0)) &&
           ((*(int *)(lVar4 + 0x18) == 0xc && (*(uint *)(lVar4 + 0x14) == param_2))))
        goto LAB_100a8743e;
        uVar9 = (ulong)(uVar8 + 1);
        iVar3 = *(int *)(puVar5 + 1);
        if ((int)(uVar8 + 1) < iVar3) {
          do {
            uVar8 = (uint)uVar9;
            if (*(int *)(*(long *)(puVar5[5] + (ulong)(uVar8 >> 4) * 8) + 8 +
                        (ulong)(uVar8 & 0xf) * 0x94a0) != 0) break;
            uVar9 = (ulong)(uVar8 + 1);
          } while ((int)(uVar8 + 1) < iVar3);
        }
        goto LAB_100a87370;
      }
      uVar9 = CONCAT71((int7)(uVar9 >> 8),1);
      if (((*(byte *)(DAT_1028261f8 + 0x98 + (long)*(int *)(lVar2 + 0x1b8 + lVar10) * 0x118) & 0xb)
           == 0) && (*(int *)(local_60 + 0xc) == *(int *)(DAT_1018450c8 + 0x1a))) {
        local_50 = 0;
        local_48 = 0;
        puVar5 = (undefined8 *)(**(code **)(**(long **)(*local_58 + 0xa8) + 0x60))();
        puVar6 = (undefined8 *)(**(code **)(**(long **)(*plVar1 + 0xa8) + 0x58))();
        local_70 = CONCAT44(((float)((ulong)*puVar6 >> 0x20) + (float)((ulong)*puVar5 >> 0x20)) *
                            0.5,((float)*puVar6 + (float)*puVar5) * 0.5);
        local_68 = (ulong)(uint)((*(float *)(puVar5 + 1) + *(float *)(puVar6 + 1)) * 0.5);
        FUN_100a86db3(&local_40,&local_70,&local_50,&local_48);
        if (local_48 == 0) {
          bVar12 = true;
        }
        else {
          bVar12 = local_48 == *plVar1;
        }
        uVar9 = CONCAT71((int7)((ulong)puVar5 >> 8),local_50 == 0 & bVar12);
      }
    }
  }
  return uVar9 & 0xffffffff;
}

