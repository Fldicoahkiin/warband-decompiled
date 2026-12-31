// Mission::add_troop_or_horse_to_scene(rglScene*, int, int, rglMatrix_frame const&, int const&, int const&, rglMeta_mesh**, int, int, int*)  macOS 0x100a3a998

long * FUN_100a3a998(undefined8 param_1,int param_2,undefined4 param_3,long *param_4,int *param_5,
                    undefined8 param_6,long param_7,undefined4 param_8,undefined4 param_9,
                    undefined8 param_10)

{
  int *piVar1;
  uint uVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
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
  local_178 = param_5;
  local_170 = param_6;
  local_160 = param_2;
  plVar3 = (long *)FUN_100a45afc(param_1,9);
  lVar8 = param_4[1];
  plVar3[0xd] = *param_4;
  plVar3[0xe] = lVar8;
  plVar3[0xf] = param_4[2];
  plVar3[0x10] = param_4[3];
  plVar3[0x11] = param_4[4];
  plVar3[0x12] = param_4[5];
  plVar3[0x13] = param_4[6];
  plVar3[0x14] = param_4[7];
  FUN_1008db690(local_180,param_3);
  ___bzero(param_7,0xe0);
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
  if (param_2 < 0) {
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
    lVar6 = (long)param_2;
    uVar2 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar6 * 0x1070) & 0xf;
    if (uVar2 < DAT_1037df850) {
      uVar5 = *(undefined8 *)(DAT_1037df838 + 0x460 + (ulong)uVar2 * 0x478);
    }
    else {
      uVar5 = 0;
    }
    local_15c = param_2;
    FUN_1008e2b90(lVar8,uVar5);
    param_2 = local_15c;
    local_154 = *(undefined4 *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x280 + lVar6 * 0x1070);
    uVar9 = 0;
    local_144 = local_154;
    do {
      uVar5 = FUN_100946a12(param_2,uVar9 & 0xffffffff,param_8,param_9,param_10,0,local_140);
      *(undefined8 *)(local_128 + uVar9 * 8 + 0x80) = uVar5;
      uVar9 = uVar9 + 1;
    } while (uVar9 != 10);
    plVar3 = local_150;
    uVar5 = local_170;
  }
  local_140[0] = -1;
  local_48 = CONCAT44(local_48._4_4_,0xffffffff);
  FUN_100a30a3e(plVar3,&local_144,&local_160,uVar5,local_180,param_7,local_54,&local_a8,local_140,
                &local_48);
  if (-1 < param_2) {
    FUN_100a35ad4(plVar3,local_154,param_2,param_7,&local_a8,0xffffffff);
    local_3e = 0;
    local_40 = 0;
    local_48 = 0;
    lVar8 = 0;
    do {
      lVar6 = DAT_1028261e8;
      if ((-1 < (long)aiStack_a4[lVar8 * 2 + 5]) &&
         (lVar7 = (long)aiStack_a4[lVar8 * 2 + 5] * 0xd28,
         (*(ulong *)(DAT_1028261e8 + 0xcb8 + lVar7) & 0x7f0000000) != 0)) {
        FUN_100a33ec0(DAT_1028261e8 + lVar7,local_140,local_158,&local_164);
        if ((local_54[(long)local_164 + 0xc] == '\0') &&
           ((*(char *)(lVar6 + 0xcb0 + lVar7) != '\a' || (asStack_8c[lVar8 * 4] != 0)))) {
          local_54[(long)local_164 + 0xc] = 1;
          lVar6 = *(long *)(param_7 + 0xa0 + lVar8 * 8);
          if (lVar6 == 0) {
            lVar6 = *(long *)(param_7 + 0x60 + lVar8 * 8);
            if (lVar6 != 0) {
              *(undefined4 *)(lVar6 + 0x108) = 0xffff;
              lVar7 = local_150[0x67];
              FUN_100932062(lVar7,lVar6);
              FUN_100a194dc(lVar7,local_158,lVar6,local_140);
            }
            lVar6 = *(long *)(param_7 + 0x80 + lVar8 * 8);
            if (lVar6 != 0) {
              *(undefined4 *)(lVar6 + 0x108) = 0xffff;
              lVar7 = local_150[0x67];
              FUN_100932062(lVar7,lVar6);
              FUN_100a194dc(lVar7,local_158,lVar6,local_140);
            }
          }
          else {
            *(undefined4 *)(lVar6 + 0x108) = 0xffff;
          }
        }
        else {
          lVar6 = *(long *)(param_7 + 0xa0 + lVar8 * 8);
          if (lVar6 != 0) {
            *(undefined4 *)(lVar6 + 0x108) = 0;
          }
        }
      }
      plVar3 = local_150;
      lVar8 = lVar8 + -1;
    } while (lVar8 != -4);
    lVar8 = *(long *)(param_7 + 0xb0);
    if (DAT_102822d78 == '\x01') {
      if ((lVar8 != 0) && (local_140[0] = 0x41a00000, 0 < *(int *)(lVar8 + 0xc0))) {
        lVar6 = lVar8 + 0x48;
        lVar7 = 0;
        do {
          FUN_100947c72(lVar6,local_140);
          lVar7 = lVar7 + 1;
          lVar6 = lVar6 + 0x18;
        } while (lVar7 < *(int *)(lVar8 + 0xc0));
      }
      lVar8 = *(long *)(param_7 + 0xb8);
      if ((lVar8 != 0) && (local_140[0] = 0x41a00000, 0 < *(int *)(lVar8 + 0xc0))) {
        lVar6 = lVar8 + 0x48;
        lVar7 = 0;
        do {
          FUN_100947c72(lVar6,local_140);
          lVar7 = lVar7 + 1;
          lVar6 = lVar6 + 0x18;
        } while (lVar7 < *(int *)(lVar8 + 0xc0));
      }
    }
    else {
      if (lVar8 != 0) {
        local_140[0] = 0x41a00000;
        FUN_100a3b0ba(lVar8);
      }
      if (*(long *)(param_7 + 0xb8) != 0) {
        local_140[0] = 0x41a00000;
        FUN_100a3b0ba();
      }
    }
  }
  if (0 < *(int *)(DAT_102826208 + 0xa0 + (long)*local_178 * 0x148)) {
    lVar8 = *(long *)(DAT_102826208 + 0x98 + (long)*local_178 * 0x148);
    piVar1 = (int *)plVar3[0x67];
    lVar6 = *(long *)(lVar8 + 0x20);
    if ((*(long *)(lVar6 + 0xb8) - *(long *)(lVar6 + 0xb0) >> 3) * 0x6db6db6db6db6db7 !=
        (long)*piVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3("Incorrect skeleton type for anim %d at creation.");
    }
    puVar4 = (undefined4 *)(lVar8 + 0x18);
    lVar8 = *(long *)(piVar1 + 0x1c);
    *(undefined8 *)(lVar8 + 0x3c) = 0x3300000033;
    *(long *)(lVar8 + 0x50) = lVar6;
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

