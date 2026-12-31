// FUN_00e6b750  Linux 0xe6b750

void FUN_00e6b750(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  long in_FS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_38;
  long local_30;
  
  iVar1 = *(int *)(param_1 + 0x535c);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = *(int *)(*(long *)(param_1 + 0x5360) + 8);
  if (iVar2 != *(int *)(param_1 + 0x358 + (long)(iVar1 + -1) * 4)) {
    lVar5 = (long)*(int *)(param_1 + 0x5358);
    if (-1 < iVar2) {
      iVar7 = *(int *)(param_1 + 0x5358) + 1;
      if (iVar7 < iVar1) {
        uVar3 = *(undefined4 *)(param_1 + 0x358 + (long)iVar7 * 4);
        local_38 = *(undefined8 *)(param_1 + 8 + ((long)iVar7 + 0x135) * 0x10);
      }
      else {
        local_38 = *(undefined8 *)(param_1 + 0x348);
        uVar3 = *(undefined4 *)(param_1 + 0x5374);
      }
      uVar6 = 10;
      fVar10 = 900.0;
      if (*(int *)(param_1 + 0xc) == *(int *)(cur_game + 0x738)) {
        uVar6 = 200;
        fVar10 = 22500.0;
      }
      fVar8 = *(float *)(param_1 + 0x14c) - local_38._4_4_;
      fVar9 = *(float *)(param_1 + 0x148) - (float)local_38;
      if (fVar8 * fVar8 + fVar9 * fVar9 < fVar10) {
        cVar4 = rglManifold::line_to_point_is_clear
                          (*(rglManifold **)(param_1 + 0x148),
                           *(undefined8 *)(basic_game._31976_8_ + 0x130),iVar2,uVar3,&local_38,0,
                           uVar6);
        if (cVar4 != '\0') {
          *(int *)(param_1 + 0x5358) = iVar7;
          lVar5 = (long)iVar7;
        }
      }
    }
    if ((int)lVar5 < iVar1) {
      *(undefined8 *)(param_1 + 0x350) = *(undefined8 *)(param_1 + 8 + (lVar5 + 0x135) * 0x10);
      goto LAB_00e6b874;
    }
  }
  *(undefined4 *)(param_1 + 0x5370) = 0;
  *(undefined4 *)(param_1 + 0x5378) = 0;
LAB_00e6b874:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

