// hkpPointToPathConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f const&, hkpParametricCurve*, hkTransformf const&)  Windows 0x6bd0a0

void __thiscall
FUN_006bd0a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  float10 fVar1;
  float fVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_152 [18];
  undefined1 local_140 [4];
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined4 uStack_130;
  float fStack_12c;
  undefined1 *puStack_128;
  undefined1 *puStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 uStack_100;
  undefined1 auStack_ec [28];
  undefined1 local_d0 [36];
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [104];
  
  if (param_5 != 0) {
    FUN_00644790();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00644830();
  }
  *(int *)(param_1 + 0x18) = param_5;
  FUN_00648be0(param_6);
  FUN_00644f70(param_3,param_6);
  FUN_006461e0(local_d0,param_4);
  puVar3 = local_140;
  fVar2 = 0.0;
  puVar4 = puVar3;
  fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x10))(0,puVar3,puVar3);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x14))((float)fVar1,auStack_152 + -10);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x24))(puVar3,&fStack_134);
  fStack_10c = (float)puVar3 * fStack_134 - (float)puVar4 * fStack_138;
  fStack_108 = fStack_13c * (float)puVar4 - fStack_134 * fVar2;
  fStack_104 = fStack_138 * fVar2 - (float)puVar3 * fStack_13c;
  fStack_11c = fStack_13c;
  fStack_118 = fStack_138;
  fStack_114 = fStack_134;
  uStack_110 = uStack_130;
  uStack_100 = 0;
  fStack_12c = fVar2;
  puStack_128 = puVar3;
  puStack_124 = puVar4;
  fStack_120 = (float)fVar1;
  FUN_00644f70(param_6,&fStack_12c);
  FUN_00644f70(param_3,auStack_ac);
  FUN_006450c0(param_2,auStack_ec);
  FUN_00648be0(auStack_6c);
  return;
}

