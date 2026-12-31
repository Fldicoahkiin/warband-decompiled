// Mission::create_agent(Agent&)  Windows 0x517cf0

void __thiscall FUN_00517cf0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float local_c8;
  float fStack_c4;
  undefined4 local_c0;
  undefined1 uStack_b9;
  int local_b8;
  int local_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined1 auStack_90 [144];
  
  local_b4 = param_1;
  if (*(int *)(param_2 + 0x28) == 0) {
    *(undefined4 **)(param_2 + 0x714) = &DAT_01d9dfa0;
    *(undefined4 *)(param_2 + 0x6f4) = 7;
    iVar9 = DAT_008b82a0;
    if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x248 + *(int *)(param_2 + 0x298) * 0xfc8) &
        0x10) != 0) {
      local_c8 = 1.4013e-45;
      iVar6 = DAT_008b82a0;
      do {
        uVar1 = *(uint *)(iVar6 + 0x6cc);
        iVar9 = iVar6;
        if (*(uint *)(iVar6 + 0x140c4) <= uVar1) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar1);
          iVar9 = DAT_008b82a0;
        }
        uVar1 = FUN_004a1f70(uVar1);
        iVar2 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar1 >> 4) * 4)
        ;
        iVar8 = 0;
        iVar6 = *(int *)(iVar2 + 0x250);
        iVar5 = 0;
        if (0 < iVar6) {
          pbVar3 = (byte *)(*(int *)(iVar2 + 0x244) + 8);
          iVar8 = 0;
          do {
            if ((*pbVar3 & 1) != 0) break;
            iVar5 = iVar5 + 1;
            iVar8 = iVar8 + 1;
            pbVar3 = pbVar3 + 0x20;
          } while (iVar5 < iVar6);
        }
        if (iVar8 <= (int)local_c8) break;
        iVar6 = iVar9;
        if (*(uint *)(iVar9 + 0x140c4) <= *(uint *)(iVar9 + 0x6cc)) {
          FUN_00455da0("Hash vector failed at index %d",(char)*(uint *)(iVar9 + 0x6cc));
          iVar6 = DAT_008b82a0;
        }
        local_c8 = (float)((int)local_c8 + 1);
      } while( true );
    }
    if ((*(int *)(param_2 + 8) != *(int *)(local_b4 + 0x94)) && (*(int *)(param_2 + 0x270) == 1)) {
      iVar6 = *(int *)(param_2 + 0x298) * 0xfc8;
      local_c0 = *(undefined4 *)(iVar6 + 0x24c + *(int *)(iVar9 + 0x140f0));
      uVar1 = *(uint *)(iVar6 + *(int *)(iVar9 + 0x140f0) + 0x248);
      if (((uVar1 & 0x10) == 0) || ((uVar1 & 0x1000) == 0)) {
        FUN_00502c50(*(undefined4 *)(param_2 + 0x2a8),0x100e,
                     (byte)(*(uint *)(param_2 + 0x5fc0) >> 0x1c) & 1,
                     (byte)(*(uint *)(param_2 + 0x5fc0) >> 9) & 1);
      }
    }
  }
  else if (*(int *)(param_2 + 0x28) == 1) {
    *(undefined4 **)(param_2 + 0x714) = &DAT_01d9dfa0;
  }
  local_c8 = -3.6893268e+19;
  local_b8 = 0;
  FUN_004abb90(&local_b8,&local_c8);
  local_b8 = -0x20000064;
  local_c8 = 1.4013e-45;
  FUN_004abb90(&local_c8,&local_b8);
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    iVar9 = 0;
    pfVar7 = (float *)(param_2 + 0x6b8);
    do {
      local_c8 = *pfVar7;
      if ((int)local_c8 < 0) {
        local_c8 = (float)((-(int)local_c8 & 0xfffU) * -2);
      }
      uStack_b9 = 0;
      local_b8 = (iVar9 != 0) + 4;
      fStack_c4 = 0.0;
      FUN_0047a1f0(&fStack_c4,param_2 + 8,&local_b8,&local_c8,&uStack_b9);
      iVar9 = iVar9 + 1;
      pfVar7 = pfVar7 + 0xc;
    } while (iVar9 < 2);
  }
  iVar9 = FUN_0044b400(9);
  *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(iVar9 + 0x10) = 0xb;
  *(int *)(param_2 + 0x868) = iVar9;
  iVar6 = FUN_00624936(0x90);
  if (iVar6 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0050cac0(2);
  }
  *(undefined4 *)(iVar9 + 0x2d4) = uVar4;
  fStack_c4 = 2.8026e-45;
  FUN_005067e0(&fStack_c4);
  *(undefined4 *)(*(int *)(iVar9 + 0x2d4) + 0x70) = 0;
  if (*(int *)(param_2 + 0x28) == 0) {
    if (*(uint *)(param_2 + 0x2c) < DAT_02d54858) {
      uVar4 = *(undefined4 *)(*(uint *)(param_2 + 0x2c) * 0x2fc + 0x2ec + DAT_02d5484c);
    }
    else {
      uVar4 = 0;
    }
    FUN_0044f670(uVar4);
    if (*(uint *)(param_2 + 0x2c) < DAT_02d54858) {
      local_c8 = *(float *)(*(uint *)(param_2 + 0x2c) * 0x2fc + 0x2f0 + DAT_02d5484c);
    }
    else {
      local_c8 = 1.0;
    }
    *(float *)(param_2 + 0x288) = local_c8;
    iVar6 = FUN_00624936(0x88);
    if (iVar6 == 0) {
LAB_005181c4:
      uVar4 = 0;
    }
    else {
      fStack_b0 = *(float *)(param_2 + 0x288) * 0.0;
      fStack_a8 = *(float *)(param_2 + 0x288) * 1.3;
      fStack_a0 = *(float *)(param_2 + 0x288) * 0.0;
      fStack_9c = *(float *)(param_2 + 0x288) * 0.01;
      fStack_98 = *(float *)(param_2 + 0x288) * 2.3;
      fStack_c4 = *(float *)(param_2 + 0x288) * 0.3;
      fStack_ac = fStack_b0;
      uVar4 = FUN_00435660(fStack_c4,&fStack_a0,&fStack_b0);
    }
  }
  else {
    if (*(int *)(param_2 + 0x28) != 1) goto LAB_005181cc;
    FUN_00452e60("skel_horse");
    uVar4 = FUN_0043d300(auStack_90);
    FUN_0044f670(uVar4);
    FUN_00452ed0();
    fStack_c4 = *(float *)(*(int *)(param_2 + 0x29c) * 0xc38 + DAT_008b8554 + 0xc10);
    if (fStack_c4 == 0.0) {
      local_c8 = 1.0;
    }
    else {
      local_c8 = (float)(int)fStack_c4 * 0.01;
    }
    *(float *)(param_2 + 0x288) = local_c8;
    iVar6 = FUN_00624936(0x88);
    if (iVar6 == 0) goto LAB_005181c4;
    fStack_a0 = *(float *)(param_2 + 0x288) * 0.0;
    fStack_9c = *(float *)(param_2 + 0x288) * 0.8;
    fStack_b0 = *(float *)(param_2 + 0x288) * 0.0;
    fStack_ac = *(float *)(param_2 + 0x288) * -0.3;
    fStack_a8 = *(float *)(param_2 + 0x288) * 0.7;
    fStack_c4 = *(float *)(param_2 + 0x288) * 0.4;
    fStack_98 = fStack_9c;
    uVar4 = FUN_00435660(fStack_c4,&fStack_b0,&fStack_a0);
  }
  *(undefined4 *)(iVar9 + 0x98) = uVar4;
LAB_005181cc:
  FUN_00506190(param_2);
  FUN_004f68c0(iVar9,param_2 + 0x28,param_2 + 0x298,param_2 + 0x2a8,param_2 + 0x29c,param_2 + 0x728,
               param_2 + 0x854,param_2 + 0x7d4,param_2 + 8,param_2 + 0x38);
  FUN_004f2fa0(iVar9,*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x298),
               param_2 + 0x728,param_2 + 0x71c,param_2 + 0x7d4,*(undefined4 *)(param_2 + 8));
  if (*(int *)(param_2 + 0x28) == 0) {
    fVar10 = (float10)FUN_004a2d10();
    *(float *)(param_2 + 0x860) = (float)fVar10;
    iVar9 = *(int *)(param_2 + 0x780);
    if (iVar9 != 0) {
      if (DAT_008b8270 == 0) {
        fStack_c4 = 20.0;
        FUN_004acc30(&fStack_c4);
      }
      else {
        iVar6 = 0;
        fStack_c4 = 20.0;
        if (0 < *(int *)(iVar9 + 0x98)) {
          do {
            FUN_004acbb0(&fStack_c4);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(iVar9 + 0x98));
        }
      }
    }
    iVar9 = *(int *)(param_2 + 0x784);
    if (iVar9 != 0) {
      fStack_c4 = 20.0;
      if (DAT_008b8270 == 0) {
        FUN_004acc30(&fStack_c4);
      }
      else {
        iVar6 = 0;
        if (0 < *(int *)(iVar9 + 0x98)) {
          do {
            FUN_004acbb0(&fStack_c4);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(iVar9 + 0x98));
        }
      }
    }
  }
  FUN_0050fe90(param_2);
  FUN_004d8660(1);
  return;
}

