// Mission::add_particle_system_burst(int, rglMatrix_frame const&, int)  macOS 0x100a3a050

long FUN_100a3a050(long *param_1,int param_2,long param_3,int param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  lVar3 = *param_1;
  if (((*(byte *)(DAT_1037e0498 + 0x9a + (long)param_2 * 0x1e0) & 2) == 0) ||
     (fVar7 = *(float *)(param_3 + 0x34) - *(float *)(lVar3 + 0x3c4),
     fVar5 = *(float *)(param_3 + 0x30) - *(float *)(lVar3 + 0x3c0),
     fVar6 = *(float *)(param_3 + 0x38) - *(float *)(lVar3 + 0x3c8),
     fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5 <= 625.0)) {
    lVar3 = FUN_100a45e1c();
    local_70 = 0;
    local_68 = 0;
    FUN_100911b50(&DAT_1037e0498,lVar3,param_2);
  }
  else {
    if (*(float *)(DAT_1037e0498 + 0x14c + (long)(param_2 + 1) * 0x1e0) <= 0.0) {
      return 0;
    }
    lVar3 = FUN_100a45e1c();
    local_70 = 0;
    local_68 = 0;
    FUN_100911b50(&DAT_1037e0498,lVar3,param_2 + 1);
    param_4 = param_4 / 2;
  }
  FUN_1008e1484(&local_70,param_3,lVar3 + 0x148);
  *(undefined8 *)(lVar3 + 0x140) = local_38;
  *(undefined8 *)(lVar3 + 0x138) = local_40;
  *(undefined8 *)(lVar3 + 0x130) = local_48;
  *(undefined8 *)(lVar3 + 0x128) = local_50;
  *(undefined8 *)(lVar3 + 0x120) = local_58;
  *(undefined8 *)(lVar3 + 0x118) = local_60;
  *(undefined8 *)(lVar3 + 0x110) = local_68;
  *(undefined8 *)(lVar3 + 0x108) = local_70;
  if ((*(long *)(lVar3 + 8) != 0) && ((*(byte *)(*(long *)(lVar3 + 8) + 0xb0) & 0x40) != 0)) {
    lVar4 = (long)*(int *)((long)param_1 + 0xd8d4) * 0x170;
    uVar1 = *(undefined8 *)(DAT_1037df800 + 0x140 + lVar4);
    fVar5 = *(float *)(DAT_1037df800 + 0x148 + lVar4);
    uVar2 = *(undefined8 *)(DAT_1037df800 + 0x150 + lVar4);
    fVar6 = *(float *)(DAT_1037df800 + 0x158 + lVar4);
    *(ulong *)(lVar3 + 0xec) =
         CONCAT44((float)((ulong)uVar2 >> 0x20) + (float)((ulong)uVar1 >> 0x20) * 0.3,
                  (float)uVar2 + (float)uVar1 * 0.3);
    *(ulong *)(lVar3 + 0xf4) = (ulong)(uint)(fVar5 * 0.3 + fVar6);
  }
  *(byte *)(lVar3 + 0xfc) = *(byte *)(lVar3 + 0xfc) & 0xfe;
  *(int *)(lVar3 + 0x1b4) = param_4;
  *(int *)(lVar3 + 0x1b0) = param_4;
  *(undefined4 *)(lVar3 + 0x1b8) = 0;
  return lVar3;
}

