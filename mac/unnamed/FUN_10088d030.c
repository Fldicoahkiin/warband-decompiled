// FUN_10088d030  macOS 0x10088d030

void FUN_10088d030(long param_1,long param_2,uint param_3,ushort param_4,float *param_5)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  uint local_68;
  float local_64;
  uint local_60;
  undefined1 local_50;
  undefined1 local_4f;
  undefined2 local_4e;
  float local_48 [6];
  
  lVar7 = 0;
  do {
    if (((&DAT_100ba2c1e)[lVar7] & param_4) == 0) {
      uVar3 = (uint)(ushort)(&DAT_100ba2c1e)[lVar7] ^ param_3 >> 8;
      local_50 = (undefined1)param_3;
      local_4e = (undefined2)(param_3 >> 0x10);
      uVar4 = param_3 >> 8 & 0xf;
      uVar5 = uVar4 | uVar3;
      local_4f = (undefined1)uVar5;
      uVar1 = (ulong)*(byte *)(param_2 + 0x21);
      if (uVar1 != 0) {
        do {
          if (((uint)*(byte *)(param_2 + -4 + uVar1 * 4) == (param_3 & 0xff)) &&
             ((uint)*(byte *)(param_2 + -3 + uVar1 * 4) == (uVar4 | uVar3 & 0xff)))
          goto LAB_10088d340;
          uVar1 = uVar1 - 1;
        } while (0 < (int)uVar1);
      }
      local_78 = 0;
      uStack_70 = 0;
      local_60 = param_3 & 0xff;
      local_68 = 0xf;
      if ((uVar5 & 8) == 0) {
        local_68 = 0;
      }
      local_98 = 1.0;
      if ((uVar3 >> 4 & 1) != 0) {
        local_98 = -1.0;
      }
      fStack_94 = 1.0;
      if ((uVar3 >> 4 & 2) != 0) {
        fStack_94 = -1.0;
      }
      fStack_90 = 1.0;
      if ((uVar3 >> 4 & 4) != 0) {
        fStack_90 = -1.0;
      }
      local_98 = local_98 * *(float *)(param_1 + 0x80);
      fStack_94 = fStack_94 * *(float *)(param_1 + 0x84);
      fStack_90 = fStack_90 * *(float *)(param_1 + 0x88);
      fStack_8c = *(float *)(param_1 + 0x8c) * 1.0;
      fVar11 = local_98 - *(float *)(param_1 + 0x70);
      fVar10 = fStack_94 - *(float *)(param_1 + 0x74);
      fVar8 = fStack_90 - *(float *)(param_1 + 0x78);
      local_88 = *(float *)(param_1 + 0x48) * fVar8 +
                 *(float *)(param_1 + 0x44) * fVar10 + *(float *)(param_1 + 0x40) * fVar11;
      local_84 = *(float *)(param_1 + 0x58) * fVar8 +
                 *(float *)(param_1 + 0x54) * fVar10 + *(float *)(param_1 + 0x50) * fVar11;
      local_80 = fVar8 * *(float *)(param_1 + 0x68) +
                 fVar10 * *(float *)(param_1 + 100) + fVar11 * *(float *)(param_1 + 0x60);
      bVar2 = 2;
      if (*(float *)(param_1 + 0xc4) <= ABS(local_84)) {
        bVar2 = 0;
      }
      bVar6 = 4;
      if (*(float *)(param_1 + 200) <= ABS(local_80)) {
        bVar6 = 0;
      }
      if ((byte)(bVar2 | ABS(local_88) < *(float *)(param_1 + 0xc0) | bVar6) == 7) {
        uVar3 = local_68 ^ 0xf;
        fVar8 = local_88;
        if ((uVar3 & 1) != 0) {
          fVar8 = -local_88;
        }
        fVar10 = local_84;
        if ((uVar3 & 2) != 0) {
          fVar10 = -local_84;
        }
        fVar11 = local_80;
        if ((uVar3 & 4) != 0) {
          fVar11 = -local_80;
        }
        fVar9 = local_80;
        if ((uVar3 & 8) != 0) {
          fVar9 = -local_80;
        }
        local_48[0] = fVar8 - *(float *)(param_1 + 0x90);
        local_48[1] = fVar10 - *(float *)(param_1 + 0x94);
        local_48[2] = fVar11 - *(float *)(param_1 + 0x98);
        local_48[3] = fVar9 - *(float *)(param_1 + 0x9c);
        local_64 = local_48[(int)(local_60 - 4)];
        if (*param_5 - 1.1920929e-07 <= local_64) {
          local_7c = local_80;
          FUN_10088b8e0(param_1,param_2,&local_98,&local_50);
        }
      }
    }
LAB_10088d340:
    lVar7 = lVar7 + 1;
    if (lVar7 == 7) {
      return;
    }
  } while( true );
}

