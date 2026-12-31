// rglStrategic_entity::apply_body_movement(float const&)  macOS 0x100a21dcc

void FUN_100a21dcc(long param_1,float *param_2)

{
  float fVar1;
  long *plVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined8 local_b4;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  float *local_60;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  local_60 = param_2;
  if (((*(char *)(param_1 + 0x159) == '\0') || (*(char *)(param_1 + 0x171) != '\0')) ||
     (*(char *)(param_1 + 0x172) != '\0')) {
    bVar4 = false;
  }
  else {
    if (*(char *)(param_1 + 0x158) != '\0') {
      lVar5 = *(long *)(param_1 + 0x150);
      local_a8 = *(undefined8 *)(lVar5 + 0x170);
      uStack_a0 = *(undefined8 *)(lVar5 + 0x178);
      local_98 = *(undefined8 *)(lVar5 + 0x180);
      uStack_90 = *(undefined8 *)(lVar5 + 0x188);
      local_88 = *(undefined8 *)(lVar5 + 400);
      uStack_80 = *(undefined8 *)(lVar5 + 0x198);
      local_78 = *(undefined8 *)(lVar5 + 0x1a0);
      local_70 = CONCAT44(0x3f800000,*(undefined4 *)(lVar5 + 0x1a8));
      *(undefined8 *)(param_1 + 0x98) = local_78;
      *(undefined8 *)(param_1 + 0xa0) = local_70;
      *(undefined8 *)(param_1 + 0x68) = local_a8;
      *(undefined8 *)(param_1 + 0x70) = uStack_a0;
      *(undefined8 *)(param_1 + 0x78) = local_98;
      *(undefined8 *)(param_1 + 0x80) = uStack_90;
      *(undefined8 *)(param_1 + 0x88) = local_88;
      *(undefined8 *)(param_1 + 0x90) = uStack_80;
      FUN_10090b17a(param_1 + 0x68,param_1 + 0x17c);
      bVar4 = true;
      goto LAB_100a21e69;
    }
    bVar4 = true;
  }
  local_70 = *(undefined8 *)(param_1 + 0xa0);
  local_78 = *(undefined8 *)(param_1 + 0x98);
  uStack_80 = *(undefined8 *)(param_1 + 0x90);
  local_88 = *(undefined8 *)(param_1 + 0x88);
  uStack_90 = *(undefined8 *)(param_1 + 0x80);
  local_98 = *(undefined8 *)(param_1 + 0x78);
  local_a8 = *(undefined8 *)(param_1 + 0x68);
  uStack_a0 = *(undefined8 *)(param_1 + 0x70);
  FUN_100994f1a(&local_a8);
LAB_100a21e69:
  lVar5 = *(long *)(param_1 + 0x138);
  if (*(long *)(param_1 + 0x140) != lVar5) {
    uVar6 = 0;
    do {
      plVar2 = *(long **)(lVar5 + uVar6 * 8);
      (**(code **)(*plVar2 + 0x48))(plVar2,&local_a8);
      FUN_100a2219c(*(undefined8 *)(param_1 + 8),
                    *(undefined8 *)(*(long *)(param_1 + 0x138) + uVar6 * 8));
      uVar6 = uVar6 + 1;
      lVar5 = *(long *)(param_1 + 0x138);
    } while (uVar6 < (ulong)(*(long *)(param_1 + 0x140) - lVar5 >> 3));
  }
  if (((!bVar4) || (*(char *)(param_1 + 0x158) == '\0')) &&
     ((*(long *)(param_1 + 0x150) != 0 &&
      ((DAT_1014b3828 != 0 && (*(char *)(*(long *)(param_1 + 0x150) + 0x15c) != '\x05')))))) {
    local_58 = local_78;
    uStack_50 = (undefined4)local_70;
    uStack_4c = 0;
    local_d0 = uStack_80;
    local_d8 = local_88;
    local_e0 = uStack_90;
    local_e8 = local_98;
    local_f0 = uStack_a0;
    local_f8 = local_a8;
    FUN_1008e30e4(&local_b8);
    local_48 = local_b4;
    local_40 = local_ac;
    local_3c = local_b8;
    fVar1 = *local_60;
    if ((fVar1 <= 0.0) ||
       ((*(char *)(param_1 + 0x172) != '\0' && (*(char *)(param_1 + 0x171) == '\0')))) {
      FUN_1008061a0(&local_f8,&local_48);
      local_c8 = (undefined4)local_58;
      uStack_c4 = local_58._4_4_;
      uStack_c0 = uStack_50;
      uStack_bc = uStack_4c;
      FUN_1007ab920(*(undefined8 *)(param_1 + 0x150),&local_f8);
      lVar5 = *(long *)(param_1 + 0x150);
      FUN_1007c2f90(lVar5);
      (**(code **)(*(long *)(lVar5 + 0x150) + 0xa8))(lVar5 + 0x150,&DAT_100b47010);
      lVar5 = *(long *)(param_1 + 0x150);
      FUN_1007c2f90(lVar5);
      (**(code **)(*(long *)(lVar5 + 0x150) + 0xa0))(lVar5 + 0x150,&DAT_100b47010);
    }
    else {
      fVar7 = 0.025;
      if (0.025 <= fVar1) {
        fVar7 = fVar1;
      }
      FUN_100825d10(1.0 / fVar7,&local_58,&local_48,*(undefined8 *)(param_1 + 0x150));
    }
  }
  lVar5 = *(long *)(param_1 + 0x310);
  if (lVar5 != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(lVar5 + 0x2c) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(lVar5 + 0x24) = uVar3;
  }
  plVar2 = *(long **)(param_1 + 400);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0xc0))(plVar2,param_1 + 0x68);
  }
  return;
}

