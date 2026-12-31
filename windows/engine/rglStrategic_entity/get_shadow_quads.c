// rglStrategic_entity::get_shadow_quads()  Windows 0x4497a0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_004497a0(void *param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  int *piVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_8158;
  float local_8154;
  float local_8150;
  float local_814c;
  float local_8148;
  int local_8144;
  float local_8140;
  float local_813c;
  float local_8138;
  float local_8134;
  float local_8130;
  int iStack_812c;
  uint local_8128;
  float local_8124;
  float local_8120 [8];
  float local_8100;
  float fStack_80fc;
  float local_80f8;
  float local_80f0;
  float fStack_80ec;
  float local_80e8;
  undefined1 local_80e0 [4];
  int iStack_80dc;
  undefined **local_80d8;
  float fStack_80b8;
  float local_80b4;
  float local_80b0;
  float local_80ac;
  float local_80a8;
  float local_80a4;
  float local_80a0;
  float local_8094;
  float local_8090;
  float local_808c;
  undefined4 local_8088;
  float local_8084;
  float local_8080;
  float local_807c;
  int local_8078;
  undefined1 auStack_8058 [4];
  float local_8054;
  float local_8050 [6];
  float fStack_8038;
  float fStack_8034;
  float local_8030;
  float local_802c;
  float local_8028;
  float afStack_8018 [4];
  int aiStack_8008 [8193];
  undefined4 uStack_4;
  
  uStack_4 = 0x4497aa;
  FUN_004192a0(param_1,local_8050,&local_8138);
  local_813c = *(float *)((int)param_1 + 0xbc) * 3.0;
  FUN_00410da0();
  local_80d8 = rglCapsule::vftable;
  local_8094 = *(float *)((int)param_1 + 0x78) * *(float *)((int)param_1 + 0xe8) +
               *(float *)((int)param_1 + 0xe0) * *(float *)((int)param_1 + 0x58) +
               *(float *)((int)param_1 + 0x68) * *(float *)((int)param_1 + 0xe4) +
               *(float *)((int)param_1 + 0x88);
  local_8088 = local_8154;
  local_8090 = *(float *)((int)param_1 + 0x7c) * *(float *)((int)param_1 + 0xe8) +
               *(float *)((int)param_1 + 0x6c) * *(float *)((int)param_1 + 0xe4) +
               *(float *)((int)param_1 + 0x5c) * *(float *)((int)param_1 + 0xe0) +
               *(float *)((int)param_1 + 0x8c);
  local_8158 = *(float *)((int)param_1 + 0x80) * *(float *)((int)param_1 + 0xe8) +
               *(float *)((int)param_1 + 0x70) * *(float *)((int)param_1 + 0xe4) +
               *(float *)((int)param_1 + 0x60) * *(float *)((int)param_1 + 0xe0) +
               *(float *)((int)param_1 + 0x90);
  local_8138 = local_813c * local_8030;
  local_8134 = local_802c * local_813c;
  local_8130 = local_813c * local_8028;
  local_8150 = local_8094 - local_8138;
  local_814c = local_8090 - local_8134;
  local_8148 = local_8158 - local_8130;
  local_8054 = *(float *)((int)param_1 + 0xbc) * 1.1;
  local_8078 = local_8144;
  local_808c = local_8158;
  local_8084 = local_8150;
  local_8080 = local_814c;
  local_807c = local_8148;
  FUN_00651a80();
  pfVar2 = (float *)(*(code *)local_80d8[0xc])(&local_8138);
  fStack_80b8 = *pfVar2;
  local_80b4 = pfVar2[1];
  local_8154 = fStack_80b8 - 0.1;
  local_80b0 = pfVar2[2];
  local_80ac = pfVar2[3];
  local_8150 = local_80b4 - 0.1;
  local_814c = local_80b0 - 0.1;
  pfVar2 = (float *)(**(code **)(iStack_80dc + 0x34))(&local_813c);
  local_80ac = *pfVar2;
  local_80a8 = pfVar2[1];
  local_8140 = local_80ac + 0.1;
  local_80a4 = pfVar2[2];
  local_80a0 = pfVar2[3];
  local_813c = local_80a8 + 0.1;
  local_8138 = local_80a4 + 0.1;
  FUN_00449460(&local_8158,&local_8140,&DAT_01200104,aiStack_8008,&local_8144);
  *(undefined4 *)((int)param_1 + 0x294) = 0;
  local_8130 = 0.0;
  if (0 < local_8144) {
    do {
      fVar8 = local_8130;
      if (0x3f < *(int *)((int)param_1 + 0x294)) {
        return;
      }
      iVar1 = *(int *)(aiStack_8008[(int)local_8130] + 4);
      if (-1 < iVar1) {
        piVar6 = (int *)(iVar1 * 0x88 + *(int *)(*(int *)(*(int *)((int)param_1 + 4) + 0xd0) + 0x14)
                        );
        iVar1 = piVar6[0x21];
        if ((*(uint *)(iVar1 + 8) & 0x860000) == 0) {
          fVar9 = (float)piVar6[0x15];
          fVar10 = (float)piVar6[0x16];
          fVar5 = (float)piVar6[0x17];
        }
        else {
          fVar9 = *(float *)(iVar1 + 0xc4);
          fVar10 = *(float *)(iVar1 + 200);
          fVar5 = *(float *)(iVar1 + 0xcc);
        }
        local_8140 = -fStack_8038;
        local_813c = -fStack_8034;
        local_8138 = -local_8030;
        local_8148 = fVar5 * local_8138 + fVar10 * local_813c + local_8140 * fVar9;
        if ((local_8148 < 0.0) &&
           (iVar3 = FUN_00414470(local_80e0,aiStack_8008[(int)local_8130],0,0), iVar3 != 0)) {
          local_8148 = (float)*piVar6;
          iStack_812c = (int)local_8148;
          if (0 < (int)local_8148) {
            local_8124 = 0.5 / *(float *)((int)param_1 + 0xbc);
            local_8128 = *(uint *)(piVar6[0x21] + 8) & 0x860000;
            pfVar7 = (float *)(iVar1 + 0x44);
            pfVar2 = local_8120 + 2;
            while( true ) {
              piVar6 = piVar6 + 1;
              if (local_8128 == 0) {
                iVar1 = *(int *)(*(int *)(*(int *)((int)param_1 + 4) + 0xd0) + 4);
                local_8158 = *(float *)(iVar1 + *piVar6 * 0x24);
                iVar1 = iVar1 + *piVar6 * 0x24;
                local_8154 = *(float *)(iVar1 + 4);
                local_8150 = *(float *)(iVar1 + 8);
                local_814c = *(float *)(iVar1 + 0xc);
              }
              else {
                local_8158 = *pfVar7;
                local_8154 = pfVar7[1];
                local_8150 = pfVar7[2];
                local_814c = pfVar7[3];
              }
              pfVar4 = (float *)FUN_00410d10(auStack_8058,afStack_8018,&local_8158);
              fVar8 = pfVar4[1];
              pfVar2[-2] = *pfVar4;
              fVar9 = pfVar4[2];
              pfVar2[-1] = fVar8;
              fVar8 = pfVar4[3];
              *pfVar2 = fVar9;
              pfVar2[1] = fVar8;
              pfVar7 = pfVar7 + 4;
              local_8148 = (float)((int)local_8148 + -1);
              pfVar2[-2] = local_8124 * pfVar2[-2];
              pfVar2[-1] = pfVar2[-1] * local_8124;
              *pfVar2 = local_8124 * *pfVar2;
              if (local_8148 == 0.0) break;
              pfVar2 = pfVar2 + 4;
            }
            fVar8 = local_8130;
          }
          if ((((((((!NAN(local_8120[2]) && local_8120[2] < -0.5 != (local_8120[2] == -0.5)) ||
                   (!NAN(local_8120[6]) && local_8120[6] < -0.5 != (local_8120[6] == -0.5))) ||
                  (local_80f8 <= -0.5)) || ((iStack_812c == 4 && (local_80e8 <= -0.5)))) &&
                (((local_8120[2] - local_8120[0] <= -0.5 ||
                  ((fVar9 = local_8120[6] - local_8120[4],
                   !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5) ||
                   (fVar9 = local_80f8 - local_8100, !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5))
                   ))) || ((iStack_812c == 4 &&
                           (fVar9 = local_80e8 - local_80f0,
                           !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5))))))) &&
               ((((fVar9 = local_8120[2] + local_8120[0],
                  !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5) ||
                  (fVar9 = local_8120[6] + local_8120[4],
                  !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5))) ||
                 (fVar9 = local_80f8 + local_8100, !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5)))
                || ((iStack_812c == 4 &&
                    (fVar9 = local_80f0 + local_80e8, !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5)
                    )))))) &&
              (((fVar9 = local_8120[2] - local_8120[1],
                !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5) ||
                ((fVar9 = local_8120[6] - local_8120[5],
                 !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5) ||
                 (fVar9 = local_80f8 - fStack_80fc, !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5)))
                )) || ((iStack_812c == 4 &&
                       (fVar9 = local_80e8 - fStack_80ec,
                       !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5))))))) &&
             ((((fVar9 = local_8120[1] + local_8120[2],
                !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5) ||
                (fVar9 = local_8120[5] + local_8120[6],
                !NAN(fVar9) && fVar9 < -0.5 != (fVar9 == -0.5))) ||
               (local_80f8 + fStack_80fc <= -0.5)) ||
              ((iStack_812c == 4 && (local_80e8 + fStack_80ec <= -0.5)))))) {
            *(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0x294) * 4 + 0x194) =
                 *(undefined4 *)(aiStack_8008[(int)fVar8] + 4);
            *(int *)((int)param_1 + 0x294) = *(int *)((int)param_1 + 0x294) + 1;
          }
        }
      }
      local_8130 = (float)((int)fVar8 + 1);
    } while ((int)local_8130 < local_8144);
  }
  return;
}

