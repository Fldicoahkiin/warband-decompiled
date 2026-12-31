// rglWindow_manager::add_overlay_mesh_line(rglString const&, float, unsigned int, bool)  macOS 0x100a1a638

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a1a638(float param_1,undefined8 param_2,undefined4 param_3,char param_4)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float local_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_34;
  
  local_34 = param_3;
  if (DAT_10383adc0 == (long *)0x0) {
    local_48 = param_1;
    pvVar1 = operator_new(0x3d0);
    FUN_1008d6e5c(pvVar1);
    FUN_100924a7c(&DAT_10383a160,pvVar1,1);
    param_1 = local_48;
  }
  if ((long)(int)DAT_10383e400 < 0x50) {
    local_48 = param_1;
    FUN_100ab1816(&DAT_10383b1b0 + (long)(int)DAT_10383e400 * 0x26,param_2);
    lVar2 = (long)(int)DAT_10383e400;
    (&DAT_10383e130)[lVar2] = param_4;
    (&DAT_10383e180)[lVar2] = local_48;
    (&DAT_10383e2c0)[lVar2] = local_34;
    lVar2 = FUN_1008d719a(&DAT_10384ba20);
    plVar3 = DAT_10383adc0;
    DAT_10383adc0[0x2a] = lVar2;
    if (param_4 == '\0') {
      local_98 = DAT_10383e408 + 1.0;
      pfVar8 = &local_98;
      pfVar10 = &local_50;
      local_50 = 0.0;
      uVar9 = 0;
      pfVar7 = &DAT_10383e408;
    }
    else {
      pfVar7 = &local_98;
      local_98 = -1.0;
      pfVar8 = &local_50;
      local_50 = 1.0;
      pfVar10 = &local_54;
      local_54 = 0.0;
      uVar9 = 0x10;
    }
    local_a8 = local_48;
    fStack_a4 = local_a8;
    FUN_10091336a(DAT_1014a4040,(long)(&DAT_10383b1b0 + (long)(int)DAT_10383e400 * 0x26),
                  &DAT_10383eff0,&local_a8,plVar3,&local_34,pfVar7,pfVar8,uVar9,pfVar10);
    DAT_10383e400 = DAT_10383e400 + 1;
    DAT_10383eff0 = DAT_10383eff0 - local_48;
    FUN_1008dc9c4(DAT_10383adc0,&local_a8,&local_98,0);
    fVar6 = local_98 - local_a8;
    local_68 = local_a8 + -0.01;
    fStack_64 = fStack_a4 + -0.01;
    uStack_60 = 0;
    uStack_5c = 0;
    fStack_84 = (fStack_94 - fStack_a4) + 0.02;
    local_78 = fStack_84 + fStack_64;
    uStack_70 = 0;
    uStack_6c = 0;
    local_88 = fVar6 + 0.02 + local_68;
    uStack_80 = 0;
    uStack_7c = 0;
    fStack_74 = fStack_84;
    local_48 = fStack_64;
    fStack_44 = fStack_64;
    uStack_40 = uStack_5c;
    uStack_3c = uStack_5c;
    FUN_1008d8058(&DAT_10383e410);
    pfVar8 = DAT_10383e5f8;
    *DAT_10383e5f8 = local_68;
    pfVar8[1] = local_48;
    pfVar8[2] = 0.0;
    pfVar8[3] = local_68;
    pfVar8[4] = local_48;
    pfVar8[5] = 0.0;
    pfVar8 = DAT_10383e5f8;
    DAT_10383e5f8[6] = local_88;
    pfVar8[7] = local_48;
    pfVar8[8] = 0.0;
    pfVar8[9] = local_88;
    pfVar8[10] = local_48;
    pfVar8[0xb] = 0.0;
    pfVar8 = DAT_10383e5f8;
    DAT_10383e5f8[0xc] = local_88;
    pfVar8[0xd] = local_78;
    pfVar8[0xe] = 0.0;
    pfVar8[0xf] = local_88;
    pfVar8[0x10] = local_78;
    pfVar8[0x11] = 0.0;
    pfVar8 = DAT_10383e5f8;
    DAT_10383e5f8[0x12] = local_68;
    pfVar8[0x13] = local_78;
    pfVar8[0x14] = 0.0;
    pfVar8[0x15] = local_68;
    pfVar8[0x16] = local_78;
    pfVar8[0x17] = 0.0;
    _DAT_10383e574 = DAT_10383efd0;
    DAT_10383e6dc = 1;
    _DAT_10383e560 = FUN_100a1adca();
    *(float *)(DAT_10383e7e0 + 0x2a8) = (local_68 - *(float *)(DAT_10383e7e0 + 0x394)) + -0.003;
    *(float *)(DAT_10383e7e0 + 0x2ac) = (local_78 - *(float *)(DAT_10383e7e0 + 0x3a8)) + 0.003;
    *(float *)(DAT_10383e7e8 + 0x2a8) = (local_88 - *(float *)(DAT_10383e7e0 + 0x3a4)) + 0.003;
    *(float *)(DAT_10383e7e8 + 0x2ac) = (local_78 - *(float *)(DAT_10383e7e0 + 0x3a8)) + 0.003;
    *(float *)(DAT_10383e7f0 + 0x2a8) = (local_88 - *(float *)(DAT_10383e7e0 + 0x3a4)) + 0.003;
    *(float *)(DAT_10383e7f0 + 0x2ac) = (local_48 - *(float *)(DAT_10383e7e0 + 0x398)) + -0.003;
    *(float *)(DAT_10383e7f8 + 0x2a8) = (local_68 - *(float *)(DAT_10383e7e0 + 0x394)) + -0.003;
    *(float *)(DAT_10383e7f8 + 0x2ac) = (local_48 - *(float *)(DAT_10383e7e0 + 0x398)) + -0.003;
    *(undefined4 *)(DAT_10383e7e0 + 0x164) = 0xffffffff;
    *(undefined4 *)(DAT_10383e7e8 + 0x164) = 0xffffffff;
    *(undefined4 *)(DAT_10383e7f0 + 0x164) = 0xffffffff;
    *(undefined4 *)(DAT_10383e7f8 + 0x164) = 0xffffffff;
    local_50 = DAT_10383efd8;
    local_4c = DAT_10383efdc;
    FUN_100a1abf2(&local_50,2);
    uVar9 = DAT_10383e400;
    if (DAT_10383e404 < fVar6) {
      if (param_4 == '\0') {
        DAT_10383e408 = DAT_10383e408 + (DAT_10383e404 - fVar6);
        if (DAT_10383e408 < DAT_10383e404 * -0.5) {
          DAT_10383e408 = DAT_10383e408 + (DAT_10383e404 - fVar6) * -0.525;
          fVar6 = DAT_10383e408 * -2.1;
        }
        uVar5 = (ulong)DAT_10383e400;
        DAT_10383e404 = fVar6;
        plVar3 = operator_new(0x3d0);
        FUN_1008d6e5c(plVar3);
        _DAT_10383add0 = (&DAT_101843d90)[DAT_10383adc8];
        if (DAT_10383adc0 != (long *)0x0) {
          (**(code **)(*DAT_10383adc0 + 8))();
        }
        DAT_10383e400 = 0;
        DAT_10383eff0 = 0.0;
        DAT_10383adc0 = plVar3;
        if (0 < (int)uVar9) {
          uVar4 = 0;
          lVar2 = 0x1050;
          do {
            FUN_100a1a638((&DAT_10383e180)[uVar4],(long)&DAT_10383a160 + lVar2,
                          (&DAT_10383e2c0)[uVar4],(&DAT_10383e130)[uVar4]);
            uVar4 = uVar4 + 1;
            lVar2 = lVar2 + 0x98;
          } while (uVar5 != uVar4);
        }
      }
      else {
        DAT_10383e404 = fVar6;
      }
    }
  }
  return;
}

