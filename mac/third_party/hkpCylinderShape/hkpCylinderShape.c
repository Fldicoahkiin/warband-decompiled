// hkpCylinderShape::hkpCylinderShape(hkVector4f const&, hkVector4f const&, float, float)  macOS 0x1008aa730

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008aa730(float param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  
  *(undefined4 *)(param_3 + 1) = 0xffff0001;
  *(undefined1 *)((long)param_3 + 0xc) = 1;
  *(undefined1 *)((long)param_3 + 0xd) = 4;
  *(undefined1 *)((long)param_3 + 0xe) = 0;
  *(undefined1 *)((long)param_3 + 0xf) = 0;
  param_3[2] = 0;
  *(undefined4 *)(param_3 + 3) = param_2;
  *param_3 = &PTR_FUN_100dcc080;
  fVar8 = 0.0;
  if (_DAT_1012c1810 < 0.0) {
    do {
      iVar6 = ((uint)fVar8 >> 0x17 & 0xff) - 0x7f;
      if (-1 < iVar6) {
        uVar7 = (uint)fVar8 & 0x7fffff | 0x800000;
        cVar5 = (char)((uint)fVar8 >> 0x17);
        if (iVar6 < 0x18) {
          uVar7 = uVar7 >> (0x96U - cVar5 & 0x1f);
        }
        else {
          uVar7 = uVar7 << (cVar5 + 0x6aU & 0x1f);
        }
        if ((uVar7 * ((((uint)fVar8 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff) != 0 ||
            ((uint)fVar8 & 0x80000000) != 0) {
          _DAT_1012c1810 = 1.0 - fVar8;
          goto LAB_1008aa822;
        }
      }
      fVar8 = fVar8 + 0.01;
    } while (fVar8 < 1.1);
    _DAT_1012c1810 = 0.0;
  }
LAB_1008aa822:
  uVar4 = param_4[1];
  param_3[6] = *param_4;
  param_3[7] = uVar4;
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(undefined4 *)(param_3 + 8) = *param_5;
  *(undefined4 *)((long)param_3 + 0x44) = uVar1;
  *(undefined4 *)(param_3 + 9) = uVar2;
  *(undefined4 *)((long)param_3 + 0x4c) = uVar3;
  *(float *)((long)param_3 + 0x1c) = param_1;
  *(float *)((long)param_3 + 0x3c) = param_1 + *(float *)(param_3 + 3);
  *(float *)((long)param_3 + 0x4c) = param_1 + *(float *)(param_3 + 3);
  FUN_1008aa4f0(param_3);
  *(undefined4 *)(param_3 + 4) = 0x3f4ccccd;
  return;
}

