// hkpGsk::getClosestPoint(hkpGsk::GetClosesetPointInput const&, hkpGskCache&, hkVector4f&, hkVector4f&)  Windows 0x70b3f0

undefined4 FUN_0070b3f0(undefined4 *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  byte bVar2;
  int *piVar3;
  float *pfVar4;
  int unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  float fStack_1b8;
  undefined1 *puStack_1b4;
  int iStack_1a4;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined1 local_170 [104];
  float fStack_108;
  float fStack_104;
  float fStack_100;
  undefined1 auStack_bc [68];
  float fStack_78;
  float fStack_74;
  float fStack_70;
  
  piVar3 = (int *)param_1[3];
  fStack_1b8 = (float)(uint)*(byte *)(param_2 + 8);
  bVar2 = *(byte *)(param_2 + 10);
  puStack_1b4 = local_170;
  (**(code **)(*(int *)param_1[2] + 0x3c))(param_2);
  (**(code **)(*piVar3 + 0x3c))(param_2 + iStack_19c * 2,uStack_198,auStack_bc);
  FUN_00709bd0(param_1[2],param_1[3],*param_1,&fStack_1b8);
  if (iStack_194 != 0) {
    FUN_00707830(param_2);
  }
  pfVar4 = (float *)param_1[1];
  fVar1 = (unaff_ESI - *(float *)(param_1[2] + 0x10)) - *(float *)(param_1[3] + 0x10);
  *param_3 = (float)puStack_1b4 * pfVar4[4] + fStack_1b8 * *pfVar4 + unaff_EDI * pfVar4[8];
  param_3[1] = pfVar4[9] * unaff_EDI + pfVar4[1] * fStack_1b8 + pfVar4[5] * (float)puStack_1b4;
  param_3[2] = pfVar4[10] * unaff_EDI + pfVar4[2] * fStack_1b8 + pfVar4[6] * (float)puStack_1b4;
  param_3[3] = 0.0;
  param_3[3] = fVar1;
  if (fVar1 < (float)param_1[4]) {
    if (unaff_EBX == 1) {
      fVar1 = *(float *)(param_1[3] + 0x10) - unaff_ESI;
      fStack_1b8 = (float)(bVar2 & 0xf) + fVar1 * fStack_1b8;
      puStack_1b4 = (undefined1 *)((float)(uint)(bVar2 >> 4) + fVar1 * (float)puStack_1b4);
      fStack_70 = unaff_EDI * fVar1 + 0.0;
    }
    else if (iStack_1a4 == 1) {
      fVar1 = *(float *)(param_1[3] + 0x10);
      fStack_1b8 = fStack_108 + fVar1 * fStack_1b8;
      puStack_1b4 = (undefined1 *)(fStack_104 + fVar1 * (float)puStack_1b4);
      fStack_70 = unaff_EDI * fVar1 + fStack_100;
    }
    else {
      fVar1 = *(float *)(param_1[3] + 0x10) - unaff_ESI;
      fStack_1b8 = fStack_78 + fVar1 * fStack_1b8;
      puStack_1b4 = (undefined1 *)(fStack_74 + fVar1 * (float)puStack_1b4);
      fStack_70 = unaff_EDI * fVar1 + fStack_70;
    }
    pfVar4 = (float *)param_1[1];
    *param_4 = (float)puStack_1b4 * pfVar4[4] + fStack_1b8 * *pfVar4 + fStack_70 * pfVar4[8] +
               pfVar4[0xc];
    param_4[1] = pfVar4[9] * fStack_70 + pfVar4[1] * fStack_1b8 + pfVar4[5] * (float)puStack_1b4 +
                 pfVar4[0xd];
    param_4[2] = fStack_70 * pfVar4[10] + pfVar4[6] * (float)puStack_1b4 + pfVar4[2] * fStack_1b8 +
                 pfVar4[0xe];
    param_4[3] = 0.0;
    return 0;
  }
  return 1;
}

