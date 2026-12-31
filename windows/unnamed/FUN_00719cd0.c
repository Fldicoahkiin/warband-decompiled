// FUN_00719cd0  Windows 0x719cd0

void FUN_00719cd0(byte *param_1,int *param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint local_7c0;
  undefined4 *local_7bc;
  undefined1 local_7b5;
  float local_7b4;
  float local_7b0;
  float local_7ac;
  float local_7a8;
  float local_7a4;
  float local_7a0;
  float local_79c;
  float local_798;
  float local_794;
  undefined4 *local_790;
  undefined4 *local_78c;
  undefined4 local_788;
  int *local_784;
  undefined4 local_780;
  float local_730;
  undefined4 local_72c;
  float local_720;
  float local_71c;
  float local_718;
  float local_714;
  undefined4 local_710;
  undefined4 local_70c;
  undefined1 *local_708;
  undefined4 *local_704;
  undefined4 local_700;
  undefined4 local_6fc;
  undefined1 *local_6f8;
  undefined4 *local_6f4;
  undefined1 local_6f0 [64];
  undefined1 local_6b0 [64];
  undefined4 *local_670;
  undefined4 *local_66c;
  undefined4 local_668;
  int *local_664;
  undefined4 local_660;
  undefined1 local_610 [64];
  undefined1 local_5d0 [64];
  undefined1 local_590 [704];
  undefined1 local_2d0 [716];
  
  local_7c0 = (uint)*param_1;
  local_7bc = *(undefined4 **)(param_1 + 0x10);
  puVar5 = *(undefined4 **)(param_1 + 0x14);
  uVar6 = local_7c0 - 2;
  if (0xc < uVar6) {
switchD_00719d0c_caseD_3:
    return;
  }
  do {
    local_790 = local_7bc;
    local_78c = puVar5;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch((&switchD_00719d0c::switchdataD_0071a2c0)[uVar6]) {
    case 2:
      local_780 = *(undefined4 *)(param_1 + 8);
      local_788 = 0;
      local_784 = param_2;
      iVar2 = local_7bc[2];
      iVar3 = puVar5[2];
      local_7b0 = *(float *)(iVar2 + 0x40) - *(float *)(iVar2 + 0x50);
      local_7ac = *(float *)(iVar2 + 0x44) - *(float *)(iVar2 + 0x54);
      local_7a8 = *(float *)(iVar2 + 0x48) - *(float *)(iVar2 + 0x58);
      local_7a4 = *(float *)(iVar2 + 0x4c) - *(float *)(iVar2 + 0x5c);
      local_7a0 = *(float *)(iVar3 + 0x50) - *(float *)(iVar3 + 0x40);
      local_79c = *(float *)(iVar3 + 0x54) - *(float *)(iVar3 + 0x44);
      local_798 = *(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0x48);
      local_794 = *(float *)(iVar3 + 0x5c) - *(float *)(iVar3 + 0x4c);
      fVar1 = (float)param_2[0x16] * *(float *)(iVar2 + 0x5c);
      fVar4 = (float)param_2[0x16] * *(float *)(iVar3 + 0x5c);
      local_720 = fVar1 * local_7b0 + fVar4 * local_7a0;
      local_71c = local_79c * fVar4 + fVar1 * local_7ac;
      local_718 = local_798 * fVar4 + fVar1 * local_7a8;
      local_714 = fVar4 * *(float *)(iVar3 + 0x9c) * *(float *)(iVar3 + 0xa0) +
                  *(float *)(iVar2 + 0xa0) * *(float *)(iVar2 + 0x9c) * fVar1;
      FUN_006450c0(iVar2,iVar3);
      local_72c = 0;
      (**(code **)((uint)param_1[1] * 0x50 + 0x16dc + *param_2))
                (&local_790,param_1,param_1 + 0x20,0,param_3);
      return;
    default:
      goto switchD_00719d0c_caseD_3;
    case 4:
      local_780 = *(undefined4 *)(param_1 + 8);
      local_784 = param_2;
      local_788 = 0;
      local_72c = 0;
      iVar2 = local_7bc[2];
      iVar3 = puVar5[2];
      local_7a0 = *(float *)(iVar2 + 0x40) - *(float *)(iVar2 + 0x50);
      local_79c = *(float *)(iVar2 + 0x44) - *(float *)(iVar2 + 0x54);
      local_798 = *(float *)(iVar2 + 0x48) - *(float *)(iVar2 + 0x58);
      local_794 = *(float *)(iVar2 + 0x4c) - *(float *)(iVar2 + 0x5c);
      local_7b0 = *(float *)(iVar3 + 0x50) - *(float *)(iVar3 + 0x40);
      local_7ac = *(float *)(iVar3 + 0x54) - *(float *)(iVar3 + 0x44);
      local_7a8 = *(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0x48);
      local_7a4 = *(float *)(iVar3 + 0x5c) - *(float *)(iVar3 + 0x4c);
      fVar1 = (float)param_2[0x16] * *(float *)(iVar2 + 0x5c);
      local_7b4 = (float)param_2[0x16] * *(float *)(iVar3 + 0x5c);
      local_720 = fVar1 * local_7a0 + local_7b4 * local_7b0;
      local_71c = local_7ac * local_7b4 + local_79c * fVar1;
      local_718 = local_7a8 * local_7b4 + local_798 * fVar1;
      local_714 = local_7b4 * *(float *)(iVar3 + 0x9c) * *(float *)(iVar3 + 0xa0) +
                  *(float *)(iVar2 + 0xa0) * *(float *)(iVar2 + 0x9c) * fVar1;
      if ((float)param_2[0x14] != *(float *)(param_1 + 0x18)) {
        if (*(int *)(param_2[0x18] + 0x10) == 0) {
          *(int *)(param_1 + 0x18) = param_2[0x15];
          param_1[0x2c] = 0;
          param_1[0x2d] = 0;
          param_1[0x2e] = 0;
          param_1[0x2f] = 0;
          param_1[0x28] = 0;
          param_1[0x29] = 0;
          param_1[0x2a] = 0;
          param_1[0x2b] = 0;
          param_1[0x24] = 0;
          param_1[0x25] = 0;
          param_1[0x26] = 0;
          param_1[0x27] = 0;
          param_1[0x20] = 0;
          param_1[0x21] = 0;
          param_1[0x22] = 0;
          param_1[0x23] = 0;
          param_1[0x2c] = 0xee;
          param_1[0x2d] = 0xff;
          param_1[0x2e] = 0x7f;
          param_1[0x2f] = 0xff;
          local_730 = -3.40282e+38;
          goto LAB_0071a0b6;
        }
        local_668 = 0;
        FUN_00757220(local_7bc[2] + 0x40,param_2[0x14],local_6f0);
        FUN_00757220(local_78c[2] + 0x40,local_784[0x14],local_6b0);
        local_670 = &local_710;
        local_664 = local_784;
        local_660 = local_780;
        local_66c = &local_700;
        local_70c = local_790[1];
        local_710 = *local_790;
        local_7b4 = (float)local_78c[1];
        local_700 = *local_78c;
        local_6f4 = local_78c;
        local_6f8 = local_6b0;
        local_704 = local_790;
        local_708 = local_6f0;
        local_6fc = local_7b4;
        FUN_006450c0(local_708,local_6f8);
        (**(code **)((uint)param_1[1] * 0x50 + 0x16d8 + *param_2))
                  (&local_670,param_1,param_1 + 0x30,param_1 + 0x20);
      }
      *(int *)(param_1 + 0x18) = param_2[0x15];
      local_7b4 = *(float *)(param_1 + 0x28) * local_718 +
                  *(float *)(param_1 + 0x20) * local_720 + *(float *)(param_1 + 0x24) * local_71c +
                  local_714;
      local_730 = *(float *)(param_1 + 0x2c) - local_7b4;
      fVar1 = (float)param_2[1];
      if ((!NAN(fVar1) && !NAN(local_730)) && fVar1 < local_730 != (fVar1 == local_730)) {
        *(float *)(param_1 + 0x2c) = local_730;
        if (param_1[2] == 0) {
          return;
        }
        (**(code **)((uint)param_1[1] * 0x50 + 0x16b8 + *param_2))
                  (param_1,param_1 + 0x30,local_780,*(undefined4 *)(param_3 + 4));
        return;
      }
LAB_0071a0b6:
      FUN_006450c0(iVar2,iVar3);
      (**(code **)((uint)param_1[1] * 0x50 + 0x16dc + *param_2))
                (&local_790,param_1,param_1 + 0x30,param_1 + 0x20,param_3);
      return;
    case 6:
      (**(code **)(**(int **)(param_1 + 0x20) + 0x18))(local_7bc,puVar5,param_2,param_3);
      return;
    case 10:
    case 0xc:
    case 0xe:
      local_7bc = (undefined4 *)FUN_00719070(local_7bc,local_610,local_590,4,&local_7b5);
      puVar5 = (undefined4 *)FUN_00719070(puVar5,local_5d0,local_2d0,4,&local_7b5);
      local_7c0 = local_7c0 & 0xf7;
      uVar6 = local_7c0 - 2;
      if (0xc < uVar6) {
        return;
      }
    }
  } while( true );
}

