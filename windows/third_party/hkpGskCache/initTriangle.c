// hkpGskCache::initTriangle(hkpConvexShape const*, hkpTriangleShape const*, hkTransformf const&)  Windows 0x7051b0

void __thiscall FUN_007051b0(undefined2 *param_1,int *param_2,int *param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fStack_88;
  undefined4 uStack_84;
  float local_74;
  float fStack_70;
  undefined2 uStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_58;
  float fStack_54;
  float fStack_48;
  float fStack_44;
  float local_40;
  undefined2 auStack_3c [28];
  
  uStack_84 = &local_40;
  fStack_88 = 1.4013e-45;
  local_74 = 0.0;
  (**(code **)(*param_2 + 0x3c))(&local_74);
  (**(code **)(*param_3 + 0x3c))(auStack_3c + -0x22,1,auStack_3c);
  fVar1 = fStack_48 * *param_4 + fStack_44 * param_4[4] + local_40 * param_4[8] + param_4[0xc];
  local_74 = param_4[9] * local_40 + fStack_44 * param_4[5] + fStack_48 * param_4[1] + param_4[0xd];
  fStack_70 = local_40 * param_4[10] + param_4[6] * fStack_44 + param_4[2] * fStack_48 +
              param_4[0xe];
  fStack_88 = fVar1 - fStack_58;
  uStack_84 = (float *)(local_74 - fStack_54);
  (**(code **)(*param_2 + 0x38))(&fStack_88,&fStack_68);
  fStack_88 = fVar1 - fStack_68;
  uStack_84 = (float *)(0.0 - fStack_64);
  local_74 = -0.0;
  (**(code **)(*param_3 + 0x38))(auStack_3c + -0x22,&local_40);
  param_1[1] = auStack_3c[0];
  *param_1 = uStack_6c;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)((int)param_1 + 9) = 1;
  iVar2 = (**(code **)(*param_2 + 0x2c))();
  iVar3 = (**(code **)(*param_3 + 0x2c))();
  if (3 < iVar2) {
    iVar2 = 0xf;
  }
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) ^ (*(byte *)(param_1 + 5) ^ (byte)iVar2) & 0xf;
  if (3 < iVar3) {
    iVar3 = 0xf;
  }
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf | (char)iVar3 << 4;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  return;
}

