// rglScene_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0xf082e0

/* rglScene_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void rglScene_widget::render
               (rglRender_context *param_1,float *param_2,rglVec2 *param_3,rglVec2 *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_1[0x640] != (rglRender_context)0x0) {
    param_1[0x640] = (rglRender_context)0x0;
    return;
  }
  fVar8 = (float)DAT_020b0e18;
  fVar5 = fVar8 * *(float *)(param_1 + 0x1a4);
  fVar3 = floorf(fVar5);
  iVar2 = DAT_020b0e1c;
  fVar4 = *(float *)(param_1 + 0x1b8);
  fVar7 = 1.0 / DAT_020b0de0;
  fVar6 = DAT_020b0de0 - (fVar4 + *(float *)(param_1 + 0x1a8));
  iVar1 = (int)fVar3;
  if (0.5 < fVar5 - fVar3) {
    iVar1 = (int)fVar3 + 1;
  }
  *(int *)(param_1 + 0x3a0) = iVar1;
  fVar9 = (float)iVar2;
  fVar5 = fVar6 * fVar9 * fVar7;
  fVar3 = floorf(fVar5);
  fVar8 = fVar8 * *(float *)(param_1 + 0x1b4);
  iVar1 = (int)fVar3;
  if (0.5 < fVar5 - fVar3) {
    iVar1 = (int)fVar3 + 1;
  }
  *(int *)(param_1 + 0x3a4) = iVar1;
  fVar3 = floorf(fVar8);
  fVar7 = fVar4 * fVar9 * fVar7;
  iVar1 = (int)fVar3;
  if (0.5 < fVar8 - fVar3) {
    iVar1 = (int)fVar3 + 1;
  }
  *(int *)(param_1 + 0x3a8) = iVar1;
  fVar4 = floorf(fVar7);
  *(int *)(param_1 + 0x3b8) = iVar2;
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  *(undefined4 *)(param_1 + 0x3b4) = 0x3f800000;
  param_1[0x500] = (rglRender_context)0x1;
  iVar2 = (int)fVar4;
  if (0.5 < fVar7 - fVar4) {
    iVar2 = (int)fVar4 + 1;
  }
  *(int *)(param_1 + 0x3ac) = iVar2;
  *(long *)(param_1 + 0x570) = *(long *)(param_1 + 0x318) + 0x170;
  std::vector<rglLight*,std::allocator<rglLight*>>::operator=
            ((vector<rglLight*,std::allocator<rglLight*>> *)(param_1 + 0x548),
             (vector *)(*(long *)(param_1 + 0x318) + 0x140));
  rglScene::render(*(rglScene **)(param_1 + 0x318),param_1 + 800,true);
  *(float *)param_3 = *(float *)param_3 + 1.0;
  rglWidget_base::render(param_1,param_2,param_3,param_4);
  return;
}

