// FUN_007650f0  Windows 0x7650f0

undefined4 __thiscall FUN_007650f0(void *this,float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 in_EAX;
  undefined4 *puVar13;
  float local_30;
  
  puVar8 = *(undefined4 **)((int)this + 0x14);
  local_30 = 0.0;
  puVar13 = (undefined4 *)0x0;
  for (; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
    fVar1 = (float)puVar8[4];
    fVar2 = (float)puVar8[5];
    fVar3 = (float)puVar8[6];
    fVar4 = param_1[3];
    fVar5 = param_1[7];
    fVar6 = param_1[0xb];
    fVar9 = param_1[0xc] + fVar1 * *param_1 + fVar2 * param_1[4] + fVar3 * param_1[8];
    fVar10 = param_1[0xd] + fVar3 * param_1[9] + param_1[5] * fVar2 + param_1[1] * fVar1;
    fVar11 = fVar3 * param_1[10] + param_1[6] * fVar2 + param_1[2] * fVar1 + param_1[0xe];
    fVar7 = param_1[0xf];
    fVar12 = fVar10 * param_2[1] + fVar9 * *param_2 + fVar11 * param_2[2];
    if ((puVar13 == (undefined4 *)0x0) ||
       (in_EAX = CONCAT22((short)((uint)in_EAX >> 0x10),
                          (ushort)(local_30 < fVar12) << 8 |
                          (ushort)(NAN(local_30) || NAN(fVar12)) << 10 |
                          (ushort)(local_30 == fVar12) << 0xe), local_30 < fVar12)) {
      *param_3 = fVar9;
      param_3[1] = fVar10;
      param_3[2] = fVar11;
      param_3[3] = fVar7 + fVar3 * fVar6 + fVar2 * fVar5 + fVar1 * fVar4;
      puVar13 = puVar8;
      local_30 = fVar12;
    }
  }
  return in_EAX;
}

