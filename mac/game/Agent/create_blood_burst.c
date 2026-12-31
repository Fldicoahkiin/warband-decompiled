// Agent::create_blood_burst(float const&)  macOS 0x100aa3468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100aa3468(float param_1,long param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [12];
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined1 local_68 [16];
  ulong local_58;
  float local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28 [16];
  
  if (param_1 <= 1.0) {
    return;
  }
  if (DAT_101465214 == 0) {
    return;
  }
  if ((*(uint *)(DAT_1018450c8 + 0xd77c) & 1) != 0) {
    return;
  }
  fVar8 = (param_1 + 5.0) * 0.1 * _DAT_1014b3608 + 1.0;
  fVar9 = 50.0;
  if (fVar8 <= 50.0) {
    fVar9 = fVar8;
  }
  local_28 = ZEXT416(-(uint)(fVar8 < 1.0) & 0x3f800000 | ~-(uint)(fVar8 < 1.0) & (uint)fVar9);
  local_38 = *(undefined8 *)(param_2 + 0x9130);
  local_30 = *(undefined8 *)(param_2 + 0x9138);
  local_58 = *(ulong *)(param_2 + 0x9140) ^ 0x8000000080000000;
  _local_50 = CONCAT44(0x80000000,0.5 - *(float *)(param_2 + 0x9148));
  local_48 = 0;
  local_40 = 0x3f800000;
  FUN_100994f1a(local_68);
  if (DAT_1037df850 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(DAT_1037df838 + 0x470);
    iVar6 = *(int *)(DAT_1037df838 + 0x46c);
    if (*(int *)(DAT_1037df838 + 0x46c) != 0) goto LAB_100aa357b;
  }
  iVar6 = DAT_1037e04ac;
LAB_100aa357b:
  if (iVar7 == 0) {
    iVar7 = DAT_1037e04b0;
  }
  if (-1 < iVar6) {
    lVar4 = FUN_100a3a050(DAT_1018450c8,iVar6,local_68,
                          (int)((float)local_28._0_4_ + (float)local_28._0_4_));
    lVar3 = DAT_1037e0498;
    if (lVar4 != 0) {
      fVar9 = (SUB124(ZEXT812(0x41200000),0) + (float)local_28._0_4_) * 0.1;
      lVar5 = (long)iVar6 * 0x1e0;
      uVar1 = *(undefined8 *)(DAT_1037e0498 + 0x1c0 + lVar5);
      auVar2._4_8_ = SUB128(ZEXT812(0x41200000),4);
      auVar2._0_4_ = fVar9 * *(float *)(DAT_1037e0498 + 0x1c8 + lVar5);
      *(ulong *)(lVar4 + 0x198) =
           CONCAT44(fVar9 * (float)((ulong)uVar1 >> 0x20),fVar9 * (float)uVar1);
      *(long *)(lVar4 + 0x1a0) = auVar2._0_8_;
      *(float *)(lVar4 + 0x1ac) = *(float *)(lVar3 + 0x140 + lVar5) * (float)local_28._0_4_;
    }
  }
  if (-1 < iVar7) {
    lVar4 = FUN_100a3a050(DAT_1018450c8,iVar7,local_68,(int)((float)local_28._0_4_ * 4.0));
    lVar3 = DAT_1037e0498;
    if (lVar4 != 0) {
      fVar8 = ((float)local_28._0_4_ + 10.0) * 0.1;
      lVar5 = (long)iVar7 * 0x1e0;
      uVar1 = *(undefined8 *)(DAT_1037e0498 + 0x1c0 + lVar5);
      fVar9 = *(float *)(DAT_1037e0498 + 0x1c8 + lVar5);
      *(ulong *)(lVar4 + 0x198) =
           CONCAT44(fVar8 * (float)((ulong)uVar1 >> 0x20),fVar8 * (float)uVar1);
      *(float *)(lVar4 + 0x1a0) = fVar8 * fVar9;
      *(undefined4 *)(lVar4 + 0x1a4) = local_28._4_4_;
      *(float *)(lVar4 + 0x1ac) = *(float *)(lVar3 + 0x140 + lVar5) * (float)local_28._0_4_;
    }
  }
  return;
}

