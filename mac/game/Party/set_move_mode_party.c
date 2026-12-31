// Party::set_move_mode_party(int const&)  macOS 0x1009107ae

void FUN_1009107ae(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar2 = *(undefined8 *)(DAT_101464b60 + 0x130);
  lVar5 = *(long *)(param_1 + 0x5360);
  lVar4 = FUN_100909698(DAT_1018450c0 + 0x870,*param_2);
  cVar3 = FUN_1009108ec(uVar2,lVar5 + 8,*(long *)(lVar4 + 0x5360) + 8);
  if (cVar3 != '\0') {
    *(undefined4 *)(param_1 + 0x5388) = 2;
    *(undefined4 *)(param_1 + 0x53a0) = *param_2;
    iVar1 = *(int *)(param_1 + 0x5374);
    lVar5 = FUN_100909698(DAT_1018450c0 + 0x870,*param_2);
    if (iVar1 != *(int *)(*(long *)(lVar5 + 0x5360) + 8)) {
      lVar5 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(param_1 + 0x53a0));
      fVar8 = *(float *)(lVar5 + 0x14c) - *(float *)(param_1 + 0x14c);
      fVar6 = *(float *)(lVar5 + 0x148) - *(float *)(param_1 + 0x148);
      fVar7 = *(float *)(lVar5 + 0x150) - *(float *)(param_1 + 0x150);
      *(undefined4 *)(param_1 + 0x5370) = 0;
      if (9.0 < fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6) {
        *(undefined4 *)(param_1 + 0x5378) = 1;
      }
    }
  }
  return;
}

