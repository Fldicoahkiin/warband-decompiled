// Agent::set_position_client(rglVec3 const&)  macOS 0x100aa9836

void FUN_100aa9836(long param_1,float *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 in_XMM5_Qa;
  undefined4 uVar9;
  
  uVar9 = (undefined4)((ulong)in_XMM5_Qa >> 0x20);
  if (((*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) ||
      ((-1 < *(int *)(param_1 + 0x124) &&
       (*(int *)(param_1 + 0x124) == *(int *)(DAT_1018450c8 + 0xd0))))) &&
     (*(char *)(DAT_1018450c8 + 0x59cf8) != '\0')) {
    return;
  }
  fVar6 = (float)*(int *)(param_1 + 0x68) * 20.0 + *param_2;
  fVar7 = (float)*(int *)(param_1 + 0x6c) * 20.0 + param_2[1];
  fVar8 = (float)*(int *)(param_1 + 0x70) * 20.0 + param_2[2];
  *(float *)(param_1 + 0x54) = (*(float *)(param_1 + 0x44) - fVar6) + *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x58) = (*(float *)(param_1 + 0x48) - fVar7) + *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x5c) = (*(float *)(param_1 + 0x4c) - fVar8) + *(float *)(param_1 + 0x5c);
  *(ulong *)(param_1 + 0x44) = CONCAT44(fVar7,fVar6);
  *(ulong *)(param_1 + 0x4c) = CONCAT44(uVar9,fVar8);
  if ((*(long *)(param_1 + 0x7f0) != 0) && (DAT_1014b3828 != 0)) {
    FUN_10081f290();
  }
  lVar4 = DAT_1018450c8;
  if (((*(int *)(param_1 + 0x2c) == 1) && (uVar1 = *(uint *)(param_1 + 0x124), -1 < (int)uVar1)) &&
     ((int)uVar1 < *(int *)(DAT_1018450c8 + 0xc))) {
    lVar2 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
    lVar5 = (ulong)(uVar1 & 0xf) * 0x94a0;
    if (*(int *)(lVar2 + 8 + lVar5) != 0) {
      uVar3 = *(undefined8 *)(param_1 + 0x44);
      *(undefined8 *)(lVar2 + 0x4c + lVar5) = *(undefined8 *)(param_1 + 0x4c);
      *(undefined8 *)(lVar2 + 0x44 + lVar5) = uVar3;
      lVar2 = *(long *)(*(long *)(lVar4 + 0x28) + (ulong)(*(uint *)(param_1 + 0x124) >> 4) * 8);
      lVar5 = (ulong)(*(uint *)(param_1 + 0x124) & 0xf) * 0x94a0;
      *(undefined8 *)(lVar2 + 0x54 + lVar5) = 0;
      *(undefined4 *)(lVar2 + 0x5c + lVar5) = 0;
      *(undefined4 *)
       (*(long *)(*(long *)(lVar4 + 0x28) + (ulong)(*(uint *)(param_1 + 0x124) >> 4) * 8) + 100 +
       (ulong)(*(uint *)(param_1 + 0x124) & 0xf) * 0x94a0) = 0;
    }
  }
  *(ulong *)(param_1 + 0x90e0) = CONCAT44(fVar7,fVar6);
  *(ulong *)(param_1 + 0x90e8) = CONCAT44(uVar9,fVar8);
  *(undefined8 *)(param_1 + 0x90f8) = (&DAT_101843d90)[*(int *)(param_1 + 0x90f0)];
  return;
}

