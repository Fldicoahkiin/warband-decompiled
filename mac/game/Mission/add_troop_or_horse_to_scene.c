// Mission::add_troop_or_horse_to_scene(rglScene*, int, int, rglMatrix_frame const&, int const&, int const&, rglMeta_mesh**, int, int, int*)  macOS 0x100a3a998

long * FUN_100a3a998(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                    long param_9,int param_10,ulong param_11,long *param_12,int *param_13,
                    undefined8 param_14,long param_15,undefined4 param_16,undefined4 param_17,
                    undefined8 param_18)

{
  int *piVar1;
  uint uVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined1 uVar11;
  undefined1 *puVar12;
  undefined1 local_180 [8];
  int *local_178;
  undefined8 local_170;
  int local_164;
  int local_160;
  int local_15c;
  undefined1 local_158 [4];
  undefined4 local_154;
  long *local_150;
  undefined4 local_144;
  int local_140 [2];
  undefined1 *local_138;
  undefined1 local_128 [128];
  int local_a8;
  int aiStack_a4 [6];
  short asStack_8c [28];
  undefined1 local_54 [12];
  undefined8 local_48;
  undefined2 local_40;
  undefined1 local_3e;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_178 = param_13;
  local_170 = param_14;
  local_160 = param_10;
  plVar3 = (long *)FUN_100a45afc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9,9,param_11,param_12,param_13,param_14);
  lVar8 = param_12[1];
  plVar3[0xd] = *param_12;
  plVar3[0xe] = lVar8;
  plVar3[0xf] = param_12[2];
  plVar3[0x10] = param_12[3];
  plVar3[0x11] = param_12[4];
  plVar3[0x12] = param_12[5];
  plVar3[0x13] = param_12[6];
  plVar3[0x14] = param_12[7];
  FUN_1008db690(local_180,param_11 & 0xffffffff);
  ___bzero(param_15,0xe0);
  puVar4 = operator_new(0xc0);
  *(undefined8 *)(puVar4 + 0x1a) = 0;
  *(undefined8 *)(puVar4 + 0x18) = 0;
  *(undefined8 *)(puVar4 + 0x16) = 0;
  *(undefined8 *)(puVar4 + 0x14) = 0;
  *(undefined8 *)(puVar4 + 0x12) = 0;
  *(undefined8 *)(puVar4 + 0x10) = 0;
  *(undefined8 *)(puVar4 + 0x27) = 1;
  puVar4[0x1e] = 0;
  *(undefined8 *)(puVar4 + 0x1c) = 0;
  *puVar4 = 0;
  *(undefined8 *)(puVar4 + 6) = 0;
  puVar4[8] = 0;
  *(undefined8 *)(puVar4 + 10) = 0;
  *(undefined8 *)(puVar4 + 0xc) = *(undefined8 *)(puVar4 + 8);
  puVar4[0x22] = 0;
  *(undefined8 *)(puVar4 + 2) = 0;
  puVar4[0xe] = 0;
  puVar4[0x24] = 0x42c80000;
  puVar4[0x25] = 0;
  *(undefined1 *)(puVar4 + 0x23) = 0;
  *(undefined1 *)(puVar4 + 0x26) = 0;
  puVar4[0x29] = 0;
  *(undefined1 *)(puVar4 + 0x2a) = 0;
  puVar4[0x2b] = 0;
  puVar4[0x2c] = 0;
  puVar4[0x2d] = 0;
  plVar3[0x67] = (long)puVar4;
  local_140[0] = 2;
  FUN_10094758c(puVar4);
  lVar8 = plVar3[0x67];
  *(undefined4 *)(lVar8 + 0x9c) = 0;
  local_144 = 0;
  local_150 = plVar3;
  if (param_10 < 0) {
    FUN_100ab16ee(local_140,"skel_horse");
    uVar5 = FUN_100a5e672(local_140);
    FUN_1008e2b90(lVar8,uVar5);
    uVar5 = local_170;
    if (local_138 != local_128) {
      _free(local_138);
    }
    local_144 = 1;
    local_154 = 1;
  }
  else {
    lVar6 = (long)param_10;
    uVar2 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar6 * 0x1070) & 0xf;
    if (uVar2 < DAT_1037df850) {
      uVar5 = *(undefined8 *)(DAT_1037df838 + 0x460 + (ulong)uVar2 * 0x478);
    }
    else {
      uVar5 = 0;
    }
    local_15c = param_10;
    FUN_1008e2b90(lVar8,uVar5);
    param_10 = local_15c;
    local_154 = *(undefined4 *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x280 + lVar6 * 0x1070);
    uVar10 = 0;
    local_144 = local_154;
    do {
      uVar5 = FUN_100946a12(param_10,uVar10 & 0xffffffff,param_16,param_17,param_18,0,local_140);
      *(undefined8 *)(local_128 + uVar10 * 8 + 0x80) = uVar5;
      uVar10 = uVar10 + 1;
    } while (uVar10 != 10);
    plVar3 = local_150;
    uVar5 = local_170;
  }
  local_140[0] = -1;
  local_48 = CONCAT44(local_48._4_4_,0xffffffff);
  puVar12 = local_54;
  lVar8 = param_15;
  uVar5 = FUN_100a30a3e(plVar3,&local_144,&local_160,uVar5,local_180,param_15,puVar12,&local_a8,
                        local_140,&local_48);
  uVar11 = SUB81(puVar12,0);
  if (-1 < param_10) {
    lVar8 = 0xffffffff;
    uVar5 = FUN_100a35ad4(plVar3,local_154,param_10,param_15,&local_a8);
    local_3e = 0;
    local_40 = 0;
    local_48 = 0;
    lVar6 = 0;
    do {
      lVar9 = DAT_1028261e8;
      if ((-1 < (long)aiStack_a4[lVar6 * 2 + 5]) &&
         (lVar7 = (long)aiStack_a4[lVar6 * 2 + 5] * 0xd28,
         (*(ulong *)(DAT_1028261e8 + 0xcb8 + lVar7) & 0x7f0000000) != 0)) {
        uVar5 = FUN_100a33ec0(DAT_1028261e8 + lVar7,local_140,local_158,&local_164);
        if ((local_54[(long)local_164 + 0xc] == '\0') &&
           ((*(char *)(lVar9 + 0xcb0 + lVar7) != '\a' || (asStack_8c[lVar6 * 4] != 0)))) {
          local_54[(long)local_164 + 0xc] = 1;
          lVar9 = *(long *)(param_15 + 0xa0 + lVar6 * 8);
          if (lVar9 == 0) {
            lVar9 = *(long *)(param_15 + 0x60 + lVar6 * 8);
            if (lVar9 != 0) {
              *(undefined4 *)(lVar9 + 0x108) = 0xffff;
              lVar7 = local_150[0x67];
              FUN_100932062(lVar7,lVar9);
              uVar5 = FUN_100a194dc(lVar7,local_158,lVar9,local_140);
            }
            lVar9 = *(long *)(param_15 + 0x80 + lVar6 * 8);
            if (lVar9 != 0) {
              *(undefined4 *)(lVar9 + 0x108) = 0xffff;
              lVar7 = local_150[0x67];
              FUN_100932062(lVar7,lVar9);
              uVar5 = FUN_100a194dc(lVar7,local_158,lVar9,local_140);
            }
          }
          else {
            *(undefined4 *)(lVar9 + 0x108) = 0xffff;
          }
        }
        else {
          lVar9 = *(long *)(param_15 + 0xa0 + lVar6 * 8);
          if (lVar9 != 0) {
            *(undefined4 *)(lVar9 + 0x108) = 0;
          }
        }
      }
      plVar3 = local_150;
      uVar11 = SUB81(puVar12,0);
      lVar6 = lVar6 + -1;
    } while (lVar6 != -4);
    lVar6 = *(long *)(param_15 + 0xb0);
    if (DAT_102822d78 == '\x01') {
      if ((lVar6 != 0) && (local_140[0] = 0x41a00000, 0 < *(int *)(lVar6 + 0xc0))) {
        lVar9 = lVar6 + 0x48;
        lVar7 = 0;
        do {
          uVar5 = FUN_100947c72(lVar9,local_140);
          lVar7 = lVar7 + 1;
          lVar9 = lVar9 + 0x18;
        } while (lVar7 < *(int *)(lVar6 + 0xc0));
      }
      uVar11 = SUB81(puVar12,0);
      lVar6 = *(long *)(param_15 + 0xb8);
      if ((lVar6 != 0) && (local_140[0] = 0x41a00000, 0 < *(int *)(lVar6 + 0xc0))) {
        lVar9 = lVar6 + 0x48;
        lVar7 = 0;
        do {
          uVar5 = FUN_100947c72(lVar9,local_140);
          uVar11 = SUB81(puVar12,0);
          lVar7 = lVar7 + 1;
          lVar9 = lVar9 + 0x18;
        } while (lVar7 < *(int *)(lVar6 + 0xc0));
      }
    }
    else {
      if (lVar6 != 0) {
        local_140[0] = 0x41a00000;
        uVar5 = FUN_100a3b0ba(lVar6);
      }
      if (*(long *)(param_15 + 0xb8) != 0) {
        local_140[0] = 0x41a00000;
        uVar5 = FUN_100a3b0ba();
      }
    }
  }
  lVar6 = (long)*local_178 * 0x148;
  if (0 < *(int *)(DAT_102826208 + 0xa0 + lVar6)) {
    lVar6 = *(long *)(DAT_102826208 + 0x98 + lVar6);
    piVar1 = (int *)plVar3[0x67];
    lVar9 = *(long *)(lVar6 + 0x20);
    lVar7 = (*(long *)(lVar9 + 0xb8) - *(long *)(lVar9 + 0xb0) >> 3) * 0x6db6db6db6db6db7;
    if (lVar7 != *piVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    "Incorrect skeleton type for anim %d at creation.",(long)*local_178,lVar7,lVar9,
                    (long)*piVar1,lVar8,uVar11);
    }
    puVar4 = (undefined4 *)(lVar6 + 0x18);
    lVar8 = *(long *)(piVar1 + 0x1c);
    *(undefined8 *)(lVar8 + 0x3c) = 0x3300000033;
    *(long *)(lVar8 + 0x50) = lVar9;
    *(undefined4 *)(lVar8 + 0x3c) = 0x35;
    *(undefined4 **)(lVar8 + 0xa0) = puVar4;
    *(undefined4 *)(lVar8 + 0xac) = *puVar4;
    local_140[0] = 0;
    FUN_100a3b130(piVar1,local_140);
    *(undefined4 *)(*(long *)(piVar1 + 0x1c) + (long)local_140[0] * 0xe0) = 0x3f800000;
    FUN_1008e173e(0x3dcccccd,plVar3[0x67],plVar3,plVar3 + 0xd);
  }
  *(undefined8 *)((long)plVar3 + 0xf4) = 0;
  *(undefined4 *)((long)plVar3 + 0xfc) = 0x3f8ccccd;
  local_140[0] = 0x47c35000;
  (**(code **)(*plVar3 + 0x38))(plVar3,local_140,1);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar3;
}

