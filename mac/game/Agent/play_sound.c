// Agent::play_sound(bool const&, int, bool const&, int const&, int const&, rglVec3 const&, float const&)  macOS 0x100a77a48

void FUN_100a77a48(long param_1,char *param_2,int param_3,char *param_4,int *param_5,int *param_6,
                  float *param_7,undefined4 *param_8)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  float *pfVar9;
  undefined8 uVar10;
  uint *puVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 local_268;
  int local_264;
  ulong local_260;
  undefined4 local_258;
  undefined4 local_254;
  undefined8 local_250;
  undefined8 local_248;
  undefined4 local_240;
  undefined4 local_23c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined4 local_44;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_268 = 0;
  local_264 = *param_5;
  uVar14 = 0;
  if ((*param_4 != '\0') && (*(int *)(DAT_1018450c8 + 0xd0) == *(int *)(param_1 + 0xc))) {
    local_268 = 1;
    local_264 = *param_6;
    uVar14 = 1;
  }
  if (-1 < local_264) {
    local_254 = uVar14;
    if (param_3 < 1) {
      local_260 = 0;
      local_258 = 0xffffffff;
      local_23c = 0;
      local_250 = *(undefined8 *)param_7;
      local_248 = *(undefined8 *)(param_7 + 2);
      local_240 = *param_8;
      FUN_100a452e4();
    }
    else {
      local_258 = 0xffffffff;
      local_23c = 0;
      local_250 = *(undefined8 *)param_7;
      local_248 = *(undefined8 *)(param_7 + 2);
      local_240 = *param_8;
      local_260 = param_1 + 0x9384;
      if (param_3 == 1) {
        local_260 = param_1 + 0x9380;
      }
      FUN_100a451c0(local_264,&local_260);
    }
  }
  if ((*param_2 != '\0') && ((DAT_101464ca8 | 1) == 3)) {
    if ((long)*param_5 < 0x82) {
      fVar13 = *(float *)(&DAT_102826430 + (long)*param_5 * 4);
    }
    else {
      fVar13 = 30.0;
    }
    lVar5 = (long)local_264;
    if (param_3 < 1) {
      lVar5 = (long)(int)(&DAT_102826228)[lVar5];
    }
    uVar1 = *(uint *)(DAT_102826220 + 0x98 + lVar5 * 0x1a0);
    puVar11 = (uint *)(param_1 + 0xc);
    lVar5 = -0xfcad88;
    do {
      if ((*(int *)((long)&DAT_102822078 + lVar5) == 2) && (*(int *)(lVar5 + 0x102831410) == 1)) {
        uVar4 = *(uint *)(lVar5 + 0x1028313fc);
        if (((int)uVar4 < 0) || (*(int *)(DAT_1018450c8 + 0xc) <= (int)uVar4)) {
LAB_100a77d10:
          pfVar6 = (float *)(lVar5 + 0x102831560);
          pfVar9 = (float *)(lVar5 + 0x102831564);
          pfVar8 = (float *)(lVar5 + 0x102831568);
          uVar4 = 0xffffffff;
        }
        else {
          lVar2 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar4 >> 4) * 8);
          lVar7 = (ulong)(uVar4 & 0xf) * 0x94a0;
          if ((*(int *)(lVar2 + 8 + lVar7) == 0) || (*(int *)(lVar2 + 0x34 + lVar7) != 1))
          goto LAB_100a77d10;
          pfVar6 = (float *)(lVar2 + 0x44 + lVar7);
          pfVar9 = (float *)(lVar2 + 0x48 + lVar7);
          pfVar8 = (float *)(lVar2 + 0x4c + lVar7);
        }
        fVar12 = (param_7[2] - *pfVar8) * (param_7[2] - *pfVar8) +
                 (param_7[1] - *pfVar9) * (param_7[1] - *pfVar9) +
                 (*param_7 - *pfVar6) * (*param_7 - *pfVar6);
        if (fVar12 <= fVar13 * fVar13 || (uVar1 & 0x100000) != 0) {
          local_268 = 0;
          if ((*param_4 == '\0') || (*puVar11 != uVar4)) {
            local_264 = *param_5;
            bVar3 = false;
          }
          else {
            local_264 = *param_6;
            local_268 = 1;
            bVar3 = true;
          }
          if (-1 < local_264) {
            local_254 = 0;
            local_40 = 0xbff0000000000000;
            local_44 = 0;
            local_4c = 0;
            local_54 = 0;
            local_260 = (ulong)DAT_10145c420;
            DAT_10145c420 = DAT_10145c420 + 1;
            if ((uVar1 & 0x100000) == 0) {
              if ((fVar12 < fVar13 * fVar13 * 0.25) || (bVar3)) {
                if (param_3 != 2) {
                  if (param_3 != 1) {
                    uVar10 = 2;
                    goto LAB_100a77ed8;
                  }
                  uVar14 = 2;
                  goto LAB_100a77e60;
                }
                uVar14 = 2;
              }
              else {
                if (param_3 != 2) {
                  if (param_3 == 1) {
                    uVar14 = 4;
                    goto LAB_100a77e60;
                  }
                  uVar10 = 4;
LAB_100a77ed8:
                  FUN_1008ec41e(&local_260,&local_264,&local_268,param_7,param_8,uVar10);
                  goto LAB_100a77ef5;
                }
                uVar14 = 4;
              }
LAB_100a77eac:
              FUN_1008ec740(&local_260,puVar11,&local_264,&local_268,param_7,param_8,uVar14);
            }
            else {
              if (param_3 == 2) {
                uVar14 = 0;
                goto LAB_100a77eac;
              }
              if (param_3 != 1) {
                uVar10 = 0;
                goto LAB_100a77ed8;
              }
              uVar14 = 0;
LAB_100a77e60:
              FUN_1008ec5bc(&local_260,puVar11,&local_264,&local_268,param_7,param_8,uVar14);
            }
LAB_100a77ef5:
            FUN_10090a00e((long)&DAT_102822078 + lVar5,&local_260);
          }
        }
      }
      lVar5 = lVar5 + 0x103c8;
    } while (lVar5 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

