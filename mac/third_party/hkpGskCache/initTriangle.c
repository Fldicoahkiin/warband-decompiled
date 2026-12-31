// hkpGskCache::initTriangle(hkpConvexShape const*, hkpTriangleShape const*, hkTransformf const&)  macOS 0x1007690a0

void FUN_1007690a0(undefined2 *param_1,long *param_2,long *param_3,float *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 local_98 [12];
  undefined2 local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined2 local_2a;
  
  local_2a = 0;
  (**(code **)(*param_2 + 0x58))(param_2,&local_2a,1,&local_48);
  (**(code **)(*param_3 + 0x58))(param_3,&local_2a,1,&local_58);
  fVar5 = local_50 * param_4[8] + local_54 * param_4[4] + *param_4 * local_58 + param_4[0xc];
  fVar6 = local_50 * param_4[9] + local_54 * param_4[5] + param_4[1] * local_58 + param_4[0xd];
  fVar7 = local_50 * param_4[10] + local_54 * param_4[6] + param_4[2] * local_58 + param_4[0xe];
  fVar8 = local_50 * param_4[0xb] + local_54 * param_4[7] + param_4[3] * local_58 + param_4[0xf];
  local_68 = fVar5 - local_48;
  fStack_64 = fVar6 - local_44;
  fStack_60 = fVar7 - local_40;
  fStack_5c = fVar8 - local_3c;
  (**(code **)(*param_2 + 0x50))(param_2,&local_68,&local_78);
  local_68 = fVar5 - local_78;
  fStack_64 = fVar6 - fStack_74;
  fStack_60 = fVar7 - fStack_70;
  fStack_5c = fVar8 - fStack_6c;
  local_88 = -(param_4[2] * fStack_60 + param_4[1] * fStack_64 + *param_4 * local_68);
  local_84 = -(param_4[6] * fStack_60 + param_4[5] * fStack_64 + param_4[4] * local_68);
  local_80 = -(fStack_60 * param_4[10] + fStack_64 * param_4[9] + param_4[8] * local_68);
  local_7c = local_80;
  (**(code **)(*param_3 + 0x50))(param_3,&local_88,local_98);
  param_1[1] = local_8c;
  *param_1 = fStack_6c._0_2_;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x101;
  iVar2 = (**(code **)(*param_2 + 0x68))(param_2);
  iVar3 = (**(code **)(*param_3 + 0x68))(param_3);
  if (iVar2 < 4) {
    bVar4 = (byte)iVar2 & 0xf;
  }
  else {
    bVar4 = 0xf;
  }
  if (iVar3 < 4) {
    bVar1 = (char)iVar3 << 4;
  }
  else {
    bVar1 = 0xf0;
  }
  *(byte *)(param_1 + 5) = bVar1 | bVar4;
  *(undefined1 *)((long)param_1 + 0xb) = 0;
  return;
}

