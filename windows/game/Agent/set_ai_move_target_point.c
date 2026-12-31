// Agent::set_ai_move_target_point(rglVec3 const&, rglAI_mesh_face*)  Windows 0x4b6d90

void __thiscall FUN_004b6d90(int param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  undefined4 local_14;
  
  puVar2 = param_2;
  if (*(int *)(param_1 + 0x597c) < 1) {
    param_2 = (undefined4 *)0x3f800000;
    fVar1 = 0.0;
  }
  else {
    fVar4 = (float10)FUN_00623ff0();
    param_2 = (undefined4 *)(float)fVar4;
    fVar4 = (float10)FUN_00623ff0();
    fVar1 = (float)fVar4;
  }
  iVar3 = FUN_004b27b0();
  if (iVar3 != param_3) {
    if ((*(int *)(param_1 + 0x5974) != 0) &&
       (((float)param_2 < fVar1 * 0.12 || (param_3 == *(int *)(param_1 + 0x894))))) {
      *(undefined4 *)(param_1 + 0x89c) = 0;
      goto LAB_004b6ecf;
    }
    *(undefined4 *)(param_1 + 0x89c) = 1;
  }
  *(undefined4 *)(param_1 + 0x5974) = 0;
LAB_004b6ecf:
  *(undefined4 *)(param_1 + 0x968) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x874) = *puVar2;
  *(undefined4 *)(param_1 + 0x878) = puVar2[1];
  *(undefined4 *)(param_1 + 0x87c) = puVar2[2];
  *(undefined4 *)(param_1 + 0x880) = puVar2[3];
  *(undefined4 *)(param_1 + 0x884) = 0;
  *(undefined4 *)(param_1 + 0x888) = 0;
  *(undefined4 *)(param_1 + 0x88c) = 0;
  *(undefined1 *)(param_1 + 0x5980) = 0;
  *(undefined4 *)(param_1 + 0x890) = local_14;
  *(int *)(param_1 + 0x894) = param_3;
  *(undefined4 *)(param_1 + 0x5988) = 1;
  return;
}

