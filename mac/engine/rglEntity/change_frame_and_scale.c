// rglEntity::change_frame_and_scale(rglMatrix_frame const&, rglVec3 const&)  macOS 0x10090af9c

void FUN_10090af9c(long param_1,undefined8 *param_2,float *param_3)

{
  float fVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  undefined8 local_40;
  ulong local_38;
  
  *(undefined8 *)(param_1 + 0xa0) = param_2[7];
  *(undefined8 *)(param_1 + 0x98) = param_2[6];
  *(undefined8 *)(param_1 + 0x90) = param_2[5];
  *(undefined8 *)(param_1 + 0x88) = param_2[4];
  *(undefined8 *)(param_1 + 0x80) = param_2[3];
  *(undefined8 *)(param_1 + 0x78) = param_2[2];
  uVar5 = *param_2;
  *(undefined8 *)(param_1 + 0x70) = param_2[1];
  *(undefined8 *)(param_1 + 0x68) = uVar5;
  fVar9 = *(float *)(param_1 + 0x17c);
  fVar1 = *param_3;
  if (((0.01 <= ABS(fVar9 - fVar1)) || (0.01 <= ABS(*(float *)(param_1 + 0x180) - param_3[1]))) ||
     (bVar3 = true, 0.01 <= ABS(*(float *)(param_1 + 0x184) - param_3[2]))) {
    lVar4 = *(long *)(param_1 + 0x138);
    if (*(long *)(param_1 + 0x140) != lVar4) {
      uVar6 = 1;
      while( true ) {
        plVar2 = *(long **)(lVar4 + -8 + uVar6 * 8);
        auVar7._4_4_ = param_3[1];
        auVar7._0_4_ = fVar1;
        auVar7._8_8_ = 0;
        auVar8._4_4_ = *(undefined4 *)(param_1 + 0x180);
        auVar8._0_4_ = fVar9;
        auVar8._8_8_ = 0;
        auVar8 = divps(auVar7,auVar8);
        local_40 = auVar8._0_8_;
        local_38 = (ulong)(uint)(param_3[2] / *(float *)(param_1 + 0x184));
        (**(code **)(*plVar2 + 0x40))(plVar2,&local_40);
        plVar2 = *(long **)(*(long *)(param_1 + 0x138) + -8 + uVar6 * 8);
        (**(code **)(*plVar2 + 0x48))(plVar2,param_2);
        lVar4 = *(long *)(param_1 + 0x138);
        if ((ulong)(*(long *)(param_1 + 0x140) - lVar4 >> 3) <= uVar6) break;
        fVar1 = *param_3;
        fVar9 = *(float *)(param_1 + 0x17c);
        uVar6 = uVar6 + 1;
      }
    }
    bVar3 = false;
  }
  if (((!bVar3) && (*(long *)(param_1 + 0x150) != 0)) && (DAT_1014b3828 != 0)) {
    uVar5 = FUN_100a6b784(**(undefined8 **)(param_1 + 0x138),param_2);
    (**(code **)(**(long **)(param_1 + 0x150) + 0x28))(*(long **)(param_1 + 0x150),uVar5);
  }
  uVar5 = *(undefined8 *)param_3;
  *(undefined8 *)(param_1 + 0x184) = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(param_1 + 0x17c) = uVar5;
  FUN_10090b17a(param_1 + 0x68,param_3);
  *(undefined1 *)(param_1 + 0x171) = 1;
  return;
}

