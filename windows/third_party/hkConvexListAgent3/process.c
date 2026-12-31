// hkConvexListAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Windows 0x6f0230

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint FUN_006f0230(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  float fVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int local_1138;
  undefined **local_1134;
  undefined4 local_1130;
  undefined4 local_112c;
  int local_1128;
  uint local_1124;
  undefined *local_1120 [4];
  undefined ***local_1110;
  int local_10c0;
  int local_10bc;
  int local_10b0;
  int local_10ac;
  int local_10a8;
  int local_10a4;
  undefined1 local_10a0 [16];
  undefined4 local_1090;
  undefined1 local_108c [4108];
  undefined1 auStack_80 [32];
  float local_60;
  undefined4 uStack_14;
  
  uStack_14 = 0x6f0240;
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = "LtCvxLst";
    puVar4[3] = "StTim";
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 4;
  }
  iVar5 = *(int *)param_1[1];
  FUN_0068ded0(param_5);
  if ((*(byte *)(param_3 + 0xb) & 0x20) != 0) goto LAB_006f0394;
  while( true ) {
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar4 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar4 = "StStream";
      uVar6 = rdtsc();
      puVar4[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
    }
    sVar3 = *(short *)(param_3 + 0xc);
    *(short *)(param_3 + 0xc) = sVar3 + -1;
    if (-1 < sVar3) break;
    *(undefined2 *)(param_3 + 0xc) = 0x19;
    FUN_006450c0(*(undefined4 *)(*param_1 + 8),*(undefined4 *)(param_1[1] + 8));
    local_112c = *(undefined4 *)*param_1;
    local_1128 = *(int *)param_1[1];
    local_1134 = local_1120;
    local_1130 = ((undefined4 *)*param_1)[2];
    local_1124 = *(uint *)(param_1[3] + 4);
    iVar8 = FUN_0070b3f0(&local_1134,param_3,param_4,local_10a0);
    if (iVar8 == 0) break;
    FUN_006fc9c0(param_3 + 0x10,*(undefined4 *)param_1[3],param_1[4],param_5[1]);
    *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) | 0x20;
    *(undefined4 *)(param_3 + 0xc) = 0;
    FUN_0068d8e0(*param_1,param_1[1],param_5,param_1[4]);
LAB_006f0394:
    local_1128 = param_1[4];
    local_1130 = CONCAT22(1,(undefined2)local_1130);
    local_112c = 2;
    local_1134 = hkpMapPointsToSubShapeContactMgr::vftable;
    local_1124 = local_1124 & 0xffffff00;
    FUN_006f0730(param_1);
    local_10bc = param_1[0x19];
    local_10c0 = param_1[0x18];
    local_10b0 = param_1[0x1c];
    local_10a8 = param_1[0x1e];
    local_10ac = param_1[0x1d];
    local_10a4 = param_1[0x1f];
    local_1110 = &local_1134;
    local_1138 = FUN_006f5c60(local_1120,param_2,param_3,param_4,param_5);
    local_1110 = (undefined ***)local_1128;
    if ((char)local_1124 == '\0') {
      if ((*(char *)(param_3 + 0xe) == '\0') || ((*(byte *)(param_3 + 0xb) & 0x40) != 0))
      goto LAB_006f0613;
      iVar8 = param_1[1];
      for (iVar10 = *(int *)(param_1[1] + 0xc); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0xc)) {
        iVar8 = iVar10;
      }
      fVar2 = *(float *)(iVar8 + 0x4c);
      iVar8 = *param_1;
      for (iVar10 = *(int *)(*param_1 + 0xc); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0xc)) {
        iVar8 = iVar10;
      }
      if (*(float *)(iVar8 + 0x4c) < fVar2) {
        fVar2 = *(float *)(iVar8 + 0x4c);
      }
      if (-(fVar2 + fVar2) <= *(float *)(param_4 + 0xc)) goto LAB_006f0613;
    }
    if (local_60 != (float)param_5[0xc0c]) {
      (**(code **)(*(int *)param_1[4] + 0x20))(param_5[1],param_5 + 0xc14);
      FUN_0068d600(auStack_80);
    }
    *param_5 = local_1090;
    if ((void *)param_5[0xc20] != (void *)0x0) {
      _memcpy((void *)param_5[0xc20],local_108c,0x1008);
    }
    FUN_006f5a60(param_2,param_3,param_1[4],param_5[1]);
    *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) & 0xdf;
    if ((undefined2 *)(param_3 + 0xc) != (undefined2 *)0x0) {
      *(undefined4 *)(param_3 + 0x10) = 0;
      *(undefined4 *)(param_3 + 0x14) = 0;
      *(undefined4 *)(param_3 + 0x18) = 0x80000000;
    }
    FUN_006fb8c0(param_3 + 0x10);
    *(undefined2 *)(param_3 + 0xc) = 0x19;
  }
  *(undefined4 *)(param_4 + 0xc) = 0xfeffffee;
  iVar8 = *(int *)(iVar5 + 0x48);
  piVar9 = TlsGetValue(DAT_02dad240);
  iVar10 = piVar9[8];
  uVar12 = iVar8 * 4 + 0x14U & 0xfffffff0;
  uVar1 = iVar10 + uVar12;
  if ((uint)piVar9[0xb] < uVar1) {
    iVar10 = (**(code **)(*piVar9 + 0x14))(uVar12);
  }
  else {
    piVar9[8] = uVar1;
  }
  iVar11 = 0;
  if (0 < iVar8) {
    do {
      *(int *)(iVar10 + iVar11 * 4) = iVar11;
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar8);
  }
  *(undefined4 *)(iVar10 + iVar8 * 4) = 0xffffffff;
  FUN_006fe0b0(param_3 + 0x10,0,param_1,iVar5 + 0x14,iVar10,param_5);
  piVar9 = TlsGetValue(DAT_02dad240);
  piVar9[8] = iVar10;
  if (iVar10 == piVar9[10]) {
    (**(code **)(*piVar9 + 0x18))(iVar10);
  }
  local_1138 = param_3 + 0x1c;
LAB_006f0613:
  *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) | 0x40;
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = &DAT_007c0b54;
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  return local_1138 + 0xfU & 0xfffffff0;
}

