// rglListbox::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  macOS 0x1009c6108

void FUN_1009c6108(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  
  local_48 = *(float *)(param_1 + 0x88) * *(float *)((long)param_1 + 0x19c);
  local_44 = *(float *)((long)param_1 + 0x444) * *(float *)(param_1 + 0x34);
  local_3c = local_44 * (float)(ulong)((param_1[0x7c] - param_1[0x7b] >> 3) * -0x79435e50d79435e5);
  local_40 = local_48;
  (**(code **)(*param_1 + 0xf0))(param_1);
  if (param_1[0x7c] != param_1[0x7b]) {
    lVar6 = 0;
    uVar7 = 0;
    do {
      plVar3 = operator_new(800);
      FUN_1009299b8(plVar3);
      *(undefined4 *)((long)plVar3 + 0x314) = 0;
      *(undefined1 *)((long)plVar3 + 0x222) = 0;
      *plVar3 = (long)&PTR_FUN_1012c2950;
      *(undefined1 *)(plVar3 + 99) = 0;
      *(undefined4 *)((long)plVar3 + 0x31c) = 3;
      fVar8 = (float)(int)uVar7 * local_44;
      *(undefined4 *)((long)plVar3 + 0x1ac) = 0;
      *(float *)(plVar3 + 0x36) = fVar8;
      plVar1 = (long *)plVar3[0x5d];
      if (plVar1 == (long *)0x0) {
        *(undefined4 *)((long)plVar3 + 0x1a4) = 0;
        *(float *)(plVar3 + 0x35) = fVar8;
        ppuVar4 = &PTR_FUN_1012c2950;
      }
      else {
        (**(code **)(*plVar1 + 0xe0))(plVar1,plVar3);
        ppuVar4 = (undefined **)*plVar3;
      }
      (*(code *)ppuVar4[0x1d])(plVar3);
      (**(code **)(*plVar3 + 0xf0))(plVar3,&local_48);
      local_40 = *(float *)((long)param_1 + 0x44c) * *(float *)((long)param_1 + 0x19c);
      local_3c = *(float *)(param_1 + 0x8a) * *(float *)(param_1 + 0x34);
      (**(code **)(*plVar3 + 0x100))(plVar3,&local_40);
      local_40 = *(float *)((long)param_1 + 0x454) * *(float *)((long)param_1 + 0x19c);
      local_3c = *(float *)(param_1 + 0x8b) * *(float *)(param_1 + 0x34);
      (**(code **)(*plVar3 + 0x108))(plVar3,&local_40);
      pcVar2 = *(code **)(*plVar3 + 0x130);
      uVar5 = FUN_1008d7db0(param_1[0x82]);
      (*pcVar2)(plVar3,4,uVar5);
      local_3c = *(float *)(param_1 + 0x34) * 0.5;
      local_40 = *(float *)((long)param_1 + 0x19c);
      local_38 = 0x3f800000;
      FUN_100901314(0x3f800000,plVar3[0x3d],&local_40,0);
      *(int *)(plVar3[0x3d] + 0x164) = (int)param_1[0x8c];
      pcVar2 = *(code **)(*plVar3 + 0x130);
      uVar5 = FUN_1008d7db0(param_1[0x81]);
      (*pcVar2)(plVar3,3,uVar5);
      local_3c = *(float *)(param_1 + 0x34) * 0.5;
      local_40 = *(float *)((long)param_1 + 0x19c);
      local_38 = 0x3f800000;
      FUN_100901314(0x3f800000,plVar3[0x3c],&local_40,0);
      *(int *)(plVar3[0x3c] + 0x164) = (int)param_1[0x8c];
      pcVar2 = *(code **)(*plVar3 + 0x130);
      uVar5 = FUN_1008d7db0(param_1[0x83]);
      (*pcVar2)(plVar3,5,uVar5);
      local_3c = *(float *)(param_1 + 0x34) * 0.5;
      local_40 = *(float *)((long)param_1 + 0x19c);
      local_38 = 0x3f800000;
      FUN_100901314(0x3f800000,plVar3[0x3e],&local_40,0);
      *(int *)(plVar3[0x3e] + 0x164) = (int)param_1[0x8c];
      (**(code **)(*plVar3 + 0x198))(plVar3,param_1[0x7b] + lVar6);
      (**(code **)(*plVar3 + 200))(plVar3,0x10000);
      (**(code **)(*plVar3 + 0xd0))(plVar3,0);
      (**(code **)(*param_1 + 0x1e8))(param_1,plVar3);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x98;
    } while (uVar7 < (ulong)((param_1[0x7c] - param_1[0x7b] >> 3) * -0x79435e50d79435e5));
  }
  FUN_1009c6098(param_1);
  *(undefined1 *)((long)param_1 + 0x45c) = 1;
  return;
}

