// Agent::get_quick_body_obj_space(rglCapsule&)  macOS 0x100a86016

void FUN_100a86016(long param_1,long *param_2)

{
  float fVar1;
  long lVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  long lVar9;
  undefined4 uVar10;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    fVar1 = *(float *)(param_1 + 0x2c0);
    fVar4 = fVar1 * 0.0;
    fVar8 = *(float *)(&DAT_100b4d6d8 + (ulong)(*(int *)(param_1 + 0x120) == -1) * 4) * fVar1 -
            *(float *)(param_1 + 0x2ec);
    fVar5 = (fVar4 - (float)*(undefined8 *)(param_1 + 0x2e4)) + fVar4;
    fVar4 = (fVar4 - (float)((ulong)*(undefined8 *)(param_1 + 0x2e4) >> 0x20)) + fVar4;
    lVar6 = CONCAT44(fVar4,fVar5);
    uVar7 = (ulong)(uint)(fVar1 * -0.2 + fVar8);
    uVar3 = (ulong)(uint)(fVar1 * 0.5 + fVar8);
    if (*(long *)(param_1 + 0xa38) == 0) {
      lVar9 = CONCAT44(fVar4,fVar5);
    }
    else {
      lVar9 = CONCAT44(fVar4,fVar5);
      if ((*(byte *)(param_1 + 0x80e) & 0x80) != 0) {
        lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8);
        lVar6 = *(long *)(lVar2 + 0x1540);
        uVar3 = *(ulong *)(lVar2 + 0x1548);
        lVar9 = CONCAT44(((float)((ulong)*(undefined8 *)(lVar2 + 0xc20) >> 0x20) +
                         (float)((ulong)*(undefined8 *)(lVar2 + 0x548) >> 0x20)) * 0.5,
                         ((float)*(undefined8 *)(lVar2 + 0xc20) +
                         (float)*(undefined8 *)(lVar2 + 0x548)) * 0.5);
        uVar7 = (ulong)(uint)((*(float *)(lVar2 + 0x550) + *(float *)(lVar2 + 0xc28)) * 0.5);
      }
    }
    if (*(int *)(param_1 + 0x9364) == 2) {
      uVar10 = *(undefined4 *)(&DAT_100b4d6e0 + (ulong)(*(char *)(param_1 + 0x92c8) == '\0') * 4);
      goto LAB_100a861a3;
    }
  }
  else {
    fVar1 = *(float *)(param_1 + 0x2c0);
    uVar7 = (ulong)(uint)(fVar1 * 1.05);
    lVar9 = CONCAT44(fVar1 * -0.3,fVar1 * 0.0);
    uVar3 = (ulong)(uint)(fVar1 * 1.15);
    lVar6 = CONCAT44(fVar1 * 0.67,fVar1 * 0.0);
    uVar10 = *(undefined4 *)(&DAT_100b4d6d0 + (ulong)(*(char *)(param_1 + 0x92c8) == '\0') * 4);
    if ((*(int *)(param_1 + 0x2c) != 1) || (*(int *)(param_1 + 0x34) == 1)) goto LAB_100a861a3;
  }
  uVar7 = 0xc47a0000;
  uVar3 = CONCAT44((int)(uVar3 >> 0x20),0xc47a0666);
  uVar10 = 0;
LAB_100a861a3:
  param_2[0xe] = lVar9;
  param_2[0xf] = uVar7;
  param_2[0x10] = lVar6;
  param_2[0x11] = uVar3;
  *(undefined4 *)(param_2 + 0x12) = uVar10;
                    /* WARNING: Could not recover jumptable at 0x000100a861c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x78))(param_2);
  return;
}

