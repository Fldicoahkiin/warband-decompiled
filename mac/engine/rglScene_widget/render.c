// rglScene_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  macOS 0x1009360e6

void FUN_1009360e6(long param_1,undefined8 param_2,float *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int iVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar1 = DAT_10383ad9c;
  if (*(char *)(param_1 + 0x640) != '\0') {
    *(undefined1 *)(param_1 + 0x640) = 0;
    return;
  }
  fVar7 = (float)DAT_10383ad98 * *(float *)(param_1 + 0x1a4);
  fVar8 = (DAT_10383ad60 - (*(float *)(param_1 + 0x1a8) + *(float *)(param_1 + 0x1b8))) *
          (float)DAT_10383ad9c * (1.0 / DAT_10383ad60);
  fVar9 = (float)DAT_10383ad98 * *(float *)(param_1 + 0x1b4);
  fVar10 = *(float *)(param_1 + 0x1b8) * (float)DAT_10383ad9c * (1.0 / DAT_10383ad60);
  fVar3 = (float)_floorf(fVar10);
  fVar4 = (float)_floorf(fVar9);
  fVar5 = (float)_floorf(fVar7);
  fVar6 = (float)_floorf(fVar8);
  *(uint *)(param_1 + 0x3a0) = (int)fVar5 + (uint)(0.5 < fVar7 - fVar5);
  *(uint *)(param_1 + 0x3a4) = (int)fVar6 + (uint)(0.5 < fVar8 - fVar6);
  *(uint *)(param_1 + 0x3a8) = (int)fVar4 + (uint)(0.5 < fVar9 - fVar4);
  *(uint *)(param_1 + 0x3ac) = (int)fVar3 + (uint)(0.5 < fVar10 - fVar3);
  *(int *)(param_1 + 0x3b8) = iVar1;
  *(undefined8 *)(param_1 + 0x3b0) = 0x3f80000000000000;
  lVar2 = *(long *)(param_1 + 0x318);
  *(long *)(param_1 + 0x570) = lVar2 + 0x170;
  *(undefined1 *)(param_1 + 0x500) = 1;
  if (param_1 + 0x548 != lVar2 + 0x140) {
    FUN_100900cf0(param_1 + 0x548,*(undefined8 *)(lVar2 + 0x140),*(undefined8 *)(lVar2 + 0x148));
    lVar2 = *(long *)(param_1 + 0x318);
  }
  FUN_100a4648a(lVar2,param_1 + 800,1);
  *param_3 = *param_3 + 1.0;
  FUN_10092d04c(param_1,param_2,param_3,param_4,param_5);
  return;
}

