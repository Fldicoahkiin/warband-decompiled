// Mission::add_particle_systems(Agent&)  macOS 0x10094793c

void FUN_10094793c(long param_1,long param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 local_58;
  undefined4 local_50;
  int local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  lVar1 = (long)*(int *)(param_1 + 0xd8d4) * 0x170;
  fVar4 = *(float *)(DAT_1037df800 + 0x140 + lVar1) * 0.4 +
          *(float *)(DAT_1037df800 + 0x150 + lVar1);
  fVar3 = *(float *)(DAT_1037df800 + 0x144 + lVar1) * 0.4 +
          *(float *)(DAT_1037df800 + 0x154 + lVar1);
  fVar2 = *(float *)(DAT_1037df800 + 0x148 + lVar1) * 0.4 +
          *(float *)(DAT_1037df800 + 0x158 + lVar1);
  local_58 = 0;
  local_50 = 0x3dcccccd;
  if ((DAT_1014b3708 != 0 || DAT_101465168 != 0) &&
     ((*(byte *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x158 +
                (long)*(int *)(param_1 + 0xc85c) * 0x5328) & 1) == 0)) {
    if (*(int *)(param_1 + 0xd8d0) == 4) {
      lVar1 = 5;
    }
    else if (*(int *)(param_1 + 0xd8cc) == 1) {
      lVar1 = 6;
    }
    else {
      if (*(int *)(param_1 + 0xd8cc) != 0) goto LAB_100947b17;
      local_50 = 0x3ecccccd;
      lVar1 = 4;
    }
    local_48 = (&DAT_1037e04a4)[lVar1];
    local_2c = fVar2;
    local_28 = fVar3;
    local_24 = fVar4;
    if (-1 < local_48) {
      local_30 = 0;
      lVar1 = FUN_1009119ce(&DAT_1037e0498,&local_48,&local_58);
      if (lVar1 != 0) {
        (**(code **)(**(long **)(param_2 + 0xa38) + 0xe8))(*(long **)(param_2 + 0xa38),lVar1);
        *(long *)(param_2 + 0x958) = lVar1;
        *(float *)(lVar1 + 0x50) = *(float *)(lVar1 + 0x50) * local_24;
        *(float *)(lVar1 + 0x58) = local_24 * *(float *)(lVar1 + 0x58);
        *(float *)(lVar1 + 0x60) = *(float *)(lVar1 + 0x60) * local_28;
        *(float *)(lVar1 + 0x68) = local_28 * *(float *)(lVar1 + 0x68);
        *(float *)(lVar1 + 0x70) = *(float *)(lVar1 + 0x70) * local_2c;
        *(float *)(lVar1 + 0x78) = local_2c * *(float *)(lVar1 + 0x78);
      }
    }
  }
LAB_100947b17:
  if (DAT_1014b3708 != 0 || DAT_101465168 != 0) {
    local_48 = 0;
    local_40 = 0;
    local_44 = *(float *)(&DAT_100b4d498 + (ulong)(*(int *)(param_2 + 0x2c) == 1) * 4);
    local_30 = DAT_1037e04c0;
    local_34 = 0;
    lVar1 = FUN_1009119ce(&DAT_1037e0498);
    if (lVar1 != 0) {
      *(undefined4 *)(lVar1 + 0x100) = *(undefined4 *)(param_1 + 0xd7a0);
      (**(code **)(**(long **)(param_2 + 0xa38) + 0xe8))(*(long **)(param_2 + 0xa38),lVar1);
      *(long *)(param_2 + 0x960) = lVar1;
    }
    local_30 = DAT_1037e04c4;
    local_34 = 0;
    lVar1 = FUN_1009119ce(&DAT_1037e0498,&local_30,&local_48);
    if (lVar1 != 0) {
      *(float *)(lVar1 + 0x100) = *(float *)(param_1 + 0xd7a0) + 0.05;
      (**(code **)(**(long **)(param_2 + 0xa38) + 0xe8))(*(long **)(param_2 + 0xa38),lVar1);
      *(long *)(param_2 + 0x968) = lVar1;
    }
    local_44 = local_44 + 0.6;
    local_30 = DAT_1037e04c8;
    local_34 = 0;
    lVar1 = FUN_1009119ce(&DAT_1037e0498);
    if (lVar1 != 0) {
      *(float *)(lVar1 + 0x100) = *(float *)(param_1 + 0xd7a0) + 0.06;
      (**(code **)(**(long **)(param_2 + 0xa38) + 0xe8))(*(long **)(param_2 + 0xa38),lVar1);
      *(long *)(param_2 + 0x970) = lVar1;
    }
  }
  return;
}

