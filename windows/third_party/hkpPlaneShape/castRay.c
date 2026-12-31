// hkpPlaneShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Windows 0x67baf0

undefined8 __thiscall
FUN_0067baf0(int param_1,undefined1 *param_2,float *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  DWORD dwTlsIndex;
  LPVOID pvVar6;
  undefined4 uVar7;
  byte bVar8;
  byte bVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  byte bVar10;
  
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = "TtrcPlane";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
  }
  dwTlsIndex = DAT_02dad244;
  fVar4 = *(float *)(param_1 + 0x18) * param_3[2] +
          *param_3 * *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14) * param_3[1] +
          *(float *)(param_1 + 0x1c);
  fVar5 = param_3[6] * *(float *)(param_1 + 0x18) +
          *(float *)(param_1 + 0x10) * param_3[4] + param_3[5] * *(float *)(param_1 + 0x14) +
          *(float *)(param_1 + 0x1c);
  if ((0.0 <= fVar4) && (fVar5 < 0.0)) {
    fVar4 = fVar4 / (fVar4 - fVar5);
    fVar5 = 1.0 - fVar4;
    if (*(float *)(param_1 + 0x30) <
        ABS((param_3[4] * fVar4 + fVar5 * *param_3) - *(float *)(param_1 + 0x20))) {
      bVar10 = 0;
    }
    else {
      bVar10 = 8;
    }
    if (*(float *)(param_1 + 0x34) <
        ABS((fVar5 * param_3[1] + param_3[5] * fVar4) - *(float *)(param_1 + 0x24))) {
      bVar9 = 0;
    }
    else {
      bVar9 = 4;
    }
    if (*(float *)(param_1 + 0x38) <
        ABS((param_3[2] * fVar5 + param_3[6] * fVar4) - *(float *)(param_1 + 0x28))) {
      bVar8 = 0;
    }
    else {
      bVar8 = 2;
    }
    if ((byte)(bVar8 | bVar9 | bVar10) == 0xe) {
      iVar2 = param_4[0x10];
      param_4[4] = fVar4;
      *param_4 = *(undefined4 *)(param_1 + 0x10);
      *param_2 = 1;
      param_4[1] = *(undefined4 *)(param_1 + 0x14);
      param_4[2] = *(undefined4 *)(param_1 + 0x18);
      param_4[3] = *(undefined4 *)(param_1 + 0x1c);
      param_4[iVar2 + 8] = 0xffffffff;
      pvVar6 = TlsGetValue(DAT_02dad244);
      puVar1 = *(undefined4 **)((int)pvVar6 + 4);
      uVar7 = extraout_EDX;
      if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar1 = &DAT_0083b1d0;
        uVar3 = rdtsc();
        puVar1[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
        return CONCAT44((int)((ulonglong)uVar3 >> 0x20),param_2);
      }
      goto LAB_0067bd6e;
    }
  }
  *param_2 = 0;
  pvVar6 = TlsGetValue(dwTlsIndex);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  uVar7 = extraout_EDX_00;
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    uVar7 = (undefined4)uVar3;
    puVar1[1] = uVar7;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
  }
LAB_0067bd6e:
  return CONCAT44(uVar7,param_2);
}

