// hkpMoppObbVirtualMachine::queryAabbOnTree(hkpMoppObbVirtualMachineQuery const*, unsigned char const*, int)  macOS 0x100743600

void FUN_100743600(long *param_1,int *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  uint uVar19;
  uint uVar18;
  uint uVar20;
  ulong uVar21;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_10144fe69 == '\0') {
    FUN_1007491a0();
    FUN_100748da0(&DAT_10144fe69);
    if (DAT_10144fe69 == '\0') {
switchD_10074369c_caseD_0:
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  }
LAB_100743674:
  pbVar14 = param_3;
  bVar6 = *pbVar14;
  bVar1 = pbVar14[3];
  uVar21 = (ulong)bVar1;
  if (0x70 < bVar6) {
switchD_10074369c_caseD_e:
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  param_3 = pbVar14 + 2;
  pbVar13 = pbVar14 + 3;
  bVar2 = pbVar14[1];
  uVar8 = (ulong)bVar2;
  bVar3 = pbVar14[2];
  uVar17 = (ulong)bVar3;
  uVar9 = (uint)bVar6;
  uVar20 = (uint)bVar2;
  uVar15 = (uint)bVar3;
  uVar18 = (uint)bVar1;
  uVar19 = (uint)bVar1;
  uVar5 = local_48._4_4_;
  switch(bVar6) {
  case 0:
    goto switchD_10074369c_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    iVar7 = param_2[8] + (uint)bVar2 << (bVar6 & 0x1f);
    local_58 = CONCAT44(local_58._4_4_,iVar7);
    iVar11 = param_2[9] + (uint)bVar3 << (bVar6 & 0x1f);
    local_58 = CONCAT44(iVar11,iVar7);
    iVar10 = param_2[10] + uVar19 << (bVar6 & 0x1f);
    uStack_50 = CONCAT44(uStack_50._4_4_,iVar10);
    iVar16 = (uint)bVar6 + param_2[0xc];
    local_48 = CONCAT44(local_48._4_4_,iVar16);
    bVar6 = 0x10 - (char)iVar16;
    local_68 = CONCAT44((*(int *)((long)param_1 + 0x34) >> (bVar6 & 0x1f)) - iVar11,
                        ((int)param_1[6] >> (bVar6 & 0x1f)) - iVar7);
    uStack_60 = CONCAT44(uStack_60._4_4_,((int)param_1[7] >> (bVar6 & 0x1f)) - iVar10);
    local_78 = (1 - iVar7) + ((int)param_1[4] >> (bVar6 & 0x1f));
    iStack_74 = (1 - iVar11) + ((int)((ulong)param_1[4] >> 0x20) >> (bVar6 & 0x1f));
    iStack_70 = (1 - iVar10) + ((int)param_1[5] >> (bVar6 & 0x1f));
    local_48 = CONCAT44(param_2[0xd],iVar16);
    uStack_50 = CONCAT44(param_2[0xb],iVar10);
    param_3 = pbVar14 + 4;
    param_2 = &local_78;
    goto LAB_100743674;
  case 5:
    param_3 = pbVar14 + uVar8 + 2;
    goto LAB_100743674;
  case 6:
    param_3 = pbVar14 + (ulong)CONCAT11(bVar2,bVar3) + 3;
    goto LAB_100743674;
  case 7:
    param_3 = pbVar14 + (uVar17 << 8 | uVar8 << 0x10 | uVar21) + 4;
    goto LAB_100743674;
  case 8:
    param_3 = pbVar14 + (uVar21 << 8 | uVar17 << 0x10 | uVar8 << 0x18 | (ulong)pbVar14[4]) + 5;
    goto LAB_100743674;
  case 9:
    if (param_2 != &local_78) {
      uStack_50 = *(undefined8 *)(param_2 + 10);
      local_48 = *(undefined8 *)(param_2 + 0xc);
      uStack_40 = *(undefined8 *)(param_2 + 0xe);
      local_58 = *(undefined8 *)(param_2 + 8);
      local_68 = *(undefined8 *)(param_2 + 4);
      uStack_60 = *(undefined8 *)(param_2 + 6);
      local_78 = *param_2;
      iStack_74 = param_2[1];
      iStack_70 = param_2[2];
      iStack_6c = param_2[3];
    }
    uStack_50 = CONCAT44(uStack_50._4_4_ + uVar20,(undefined4)uStack_50);
    param_2 = &local_78;
    goto LAB_100743674;
  case 10:
    if (param_2 != &local_78) {
      uStack_50 = *(undefined8 *)(param_2 + 10);
      local_48 = *(undefined8 *)(param_2 + 0xc);
      uStack_40 = *(undefined8 *)(param_2 + 0xe);
      local_58 = *(undefined8 *)(param_2 + 8);
      local_68 = *(undefined8 *)(param_2 + 4);
      uStack_60 = *(undefined8 *)(param_2 + 6);
      local_78 = *param_2;
      iStack_74 = param_2[1];
      iStack_70 = param_2[2];
      iStack_6c = param_2[3];
    }
    uStack_50 = CONCAT44(uStack_50._4_4_ + (uint)CONCAT11(bVar2,bVar3),(undefined4)uStack_50);
    param_3 = pbVar13;
    param_2 = &local_78;
    goto LAB_100743674;
  case 0xb:
    if (param_2 != &local_78) {
      uStack_50 = *(undefined8 *)(param_2 + 10);
      local_48 = *(undefined8 *)(param_2 + 0xc);
      uStack_40 = *(undefined8 *)(param_2 + 0xe);
      local_58 = *(undefined8 *)(param_2 + 8);
      local_68 = *(undefined8 *)(param_2 + 4);
      uStack_60 = *(undefined8 *)(param_2 + 6);
      local_78 = *param_2;
      iStack_74 = param_2[1];
      iStack_70 = param_2[2];
      iStack_6c = param_2[3];
    }
    uStack_50 = CONCAT44((uint)pbVar14[4] | uVar19 << 8 | uVar15 << 0x10 | uVar20 << 0x18,
                         (undefined4)uStack_50);
    param_3 = pbVar14 + 5;
    param_2 = &local_78;
    goto LAB_100743674;
  case 0xc:
    param_4 = (uint)CONCAT11(bVar2,bVar3) << 9;
    goto LAB_100743c70;
  case 0xd:
    param_3 = pbVar14 + 5;
    goto LAB_100743674;
  case 0xe:
  case 0xf:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    goto switchD_10074369c_caseD_e;
  case 0x10:
  case 0x11:
  case 0x12:
    lVar12 = (long)(int)(bVar6 - 0x10);
    if ((int)uVar15 < param_2[lVar12]) {
      param_3 = pbVar14 + uVar21 + 4;
      if (param_2[lVar12 + 4] < (int)uVar20) {
        pbVar13 = pbVar14 + 4;
        goto LAB_100743898;
      }
    }
    else {
      param_3 = pbVar14 + 4;
      if ((int)uVar20 <= param_2[lVar12 + 4]) goto switchD_10074369c_caseD_0;
    }
    goto LAB_100743674;
  case 0x13:
    iVar7 = (uint)bVar2 * 2;
    iVar10 = (uint)bVar3 * 2;
    iVar11 = param_2[6] + param_2[5];
    iVar16 = param_2[2] + param_2[1];
    break;
  case 0x14:
    iVar7 = (uint)bVar2 * 2 + -0xff;
    iVar10 = (uint)bVar3 * 2 + -0xff;
    iVar16 = param_2[1];
    iVar11 = param_2[5] - param_2[2];
    goto LAB_100743c0a;
  case 0x15:
    iVar7 = (uint)bVar2 * 2;
    iVar10 = (uint)bVar3 * 2;
    iVar11 = param_2[6] + param_2[4];
    iVar16 = param_2[2] + *param_2;
    break;
  case 0x16:
    iVar7 = (uint)bVar2 * 2 + -0xff;
    iVar10 = (uint)bVar3 * 2 + -0xff;
    iVar16 = *param_2;
    iVar11 = param_2[4] - param_2[2];
    goto LAB_100743c0a;
  case 0x17:
    iVar7 = (uint)bVar2 * 2;
    iVar10 = (uint)bVar3 * 2;
    iVar11 = param_2[5] + param_2[4];
    iVar16 = (int)((ulong)*(undefined8 *)param_2 >> 0x20) + (int)*(undefined8 *)param_2;
    break;
  case 0x18:
    iVar7 = (uint)bVar2 * 2 + -0xff;
    iVar10 = (uint)bVar3 * 2 + -0xff;
    iVar11 = param_2[4] - param_2[1];
    iVar16 = *param_2 - param_2[5];
    break;
  case 0x19:
    iVar7 = (uint)bVar2 * 3;
    iVar10 = (uint)bVar3 * 3;
    iVar11 = param_2[5] + param_2[4] + param_2[6];
    iVar16 = (int)((ulong)*(undefined8 *)param_2 >> 0x20) + (int)*(undefined8 *)param_2 + param_2[2]
    ;
    break;
  case 0x1a:
    iVar7 = (uint)bVar2 * 3 + -0xff;
    iVar10 = (uint)bVar3 * 3 + -0xff;
    iVar11 = (param_2[5] + param_2[4]) - param_2[2];
    iVar16 = (int)((ulong)*(undefined8 *)param_2 >> 0x20) + (int)*(undefined8 *)param_2;
    goto LAB_100743c0a;
  case 0x1b:
    iVar7 = (uint)bVar2 * 3 + -0xff;
    iVar10 = (uint)bVar3 * 3 + -0xff;
    iVar11 = (param_2[4] - param_2[1]) + param_2[6];
    iVar16 = (*param_2 - param_2[5]) + param_2[2];
    break;
  case 0x1c:
    iVar7 = (uint)bVar2 * 3 + -0x1fe;
    iVar10 = (uint)bVar3 * 3 + -0x1fe;
    iVar11 = (param_2[4] - param_2[1]) - param_2[2];
    iVar16 = *param_2 - param_2[5];
LAB_100743c0a:
    iVar16 = iVar16 - param_2[6];
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    param_3 = pbVar13;
    if ((int)uVar20 < param_2[(int)(uVar9 - 0x20)]) {
      param_3 = pbVar14 + uVar17 + 3;
      if (param_2[(long)(int)(uVar9 - 0x20) + 4] <= (int)uVar20) goto LAB_100743898;
    }
    goto LAB_100743674;
  case 0x23:
  case 0x24:
  case 0x25:
    if ((int)uVar15 < param_2[(int)(uVar9 - 0x23)]) {
      param_3 = pbVar14 + (ulong)CONCAT11(pbVar14[5],pbVar14[6]) + 7;
      if (param_2[(long)(int)(uVar9 - 0x23) + 4] < (int)uVar20) {
        pbVar13 = pbVar14 + (ulong)CONCAT11(bVar1,pbVar14[4]) + 7;
LAB_100743898:
        FUN_100743600(param_1,param_2,pbVar13,param_4);
      }
    }
    else {
      if ((int)uVar20 <= param_2[(long)(int)(uVar9 - 0x23) + 4]) goto switchD_10074369c_caseD_0;
      param_3 = pbVar14 + (ulong)CONCAT11(bVar1,pbVar14[4]) + 7;
    }
    goto LAB_100743674;
  case 0x26:
  case 0x27:
  case 0x28:
    if ((int)uVar20 <= param_2[(int)(uVar9 - 0x26)]) goto code_r0x0001007438c1;
    goto switchD_10074369c_caseD_0;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if ((*(int *)((long)param_1 + (long)(int)(uVar9 - 0x29) * 4 + 0x20) <
         (int)(uVar15 << 8 | uVar20 << 0x10 | uVar19)) ||
       ((int)((uint)pbVar14[6] | (uint)pbVar14[4] << 0x10 | (uint)pbVar14[5] << 8) <
        *(int *)((long)param_1 + (long)(int)(uVar9 - 0x29) * 4 + 0x30)))
    goto switchD_10074369c_caseD_0;
    param_3 = pbVar14 + 7;
    goto LAB_100743674;
  default:
    uVar20 = bVar6 - 0x30;
  case 0x50:
    goto switchD_10074369c_caseD_50;
  case 0x51:
    uVar20 = (uint)CONCAT11(bVar2,bVar3);
    goto switchD_10074369c_caseD_50;
  case 0x52:
    uVar20 = uVar20 << 0x10 | uVar18 | uVar15 << 8;
    goto switchD_10074369c_caseD_50;
  case 0x53:
    uVar20 = uVar18 << 8 | uVar15 << 0x10 | uVar20 << 0x18 | (uint)pbVar14[4];
switchD_10074369c_caseD_50:
    iVar16 = param_2[0xb];
    uVar9 = *(uint *)(param_1 + 9);
    param_1 = (long *)*param_1;
    uVar15 = *(uint *)(param_1 + 1);
    if (uVar15 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1,4);
      uVar15 = *(uint *)(param_1 + 1);
    }
    *(uint *)(param_1 + 1) = uVar15 + 1;
    *(uint *)(*param_1 + (long)(int)uVar15 * 4) = ((int)param_4 >> 9) << 8 & uVar9 | uVar20 + iVar16
    ;
    goto switchD_10074369c_caseD_0;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    *(uint *)((long)&local_48 + (ulong)(bVar6 - 0x60) * 4 + 4) = uVar20;
    goto LAB_1007437b8;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    *(uint *)((long)&local_48 + (ulong)(bVar6 - 100) * 4 + 4) = (uint)CONCAT11(bVar2,bVar3);
    param_3 = pbVar13;
    goto LAB_1007437b8;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    *(uint *)((long)&local_48 + (ulong)(bVar6 - 0x68) * 4 + 4) =
         (uint)pbVar14[4] | uVar18 << 8 | uVar15 << 0x10 | uVar20 << 0x18;
    param_3 = pbVar14 + 5;
LAB_1007437b8:
    if (param_2 != &local_78) {
      local_48 = *(undefined8 *)(param_2 + 0xc);
      uStack_40 = *(undefined8 *)(param_2 + 0xe);
      local_58 = *(undefined8 *)(param_2 + 8);
      uStack_50 = *(undefined8 *)(param_2 + 10);
      local_68 = *(undefined8 *)(param_2 + 4);
      uStack_60 = *(undefined8 *)(param_2 + 6);
      local_78 = *param_2;
      iStack_74 = param_2[1];
      iStack_70 = param_2[2];
      iStack_6c = param_2[3];
    }
    local_48 = CONCAT44(uVar5,(undefined4)local_48);
    param_2 = &local_78;
    goto LAB_100743674;
  case 0x70:
    param_4 = (uint)pbVar14[4] | uVar18 << 8 | uVar15 << 0x10 | uVar20 << 0x18;
LAB_100743c70:
    param_3 = (byte *)((long)(int)param_4 + *(long *)(param_1[8] + 0x20));
    goto LAB_100743674;
  }
  if (iVar10 < iVar16) {
    if (iVar11 < iVar7) {
      FUN_100743600(param_1,param_2,pbVar14 + 4,param_4);
      param_3 = pbVar14 + uVar21 + 4;
    }
    else {
      param_3 = pbVar14 + uVar21 + 4;
    }
  }
  else {
    param_3 = pbVar14 + 4;
    if (iVar7 <= iVar11) goto switchD_10074369c_caseD_0;
  }
  goto LAB_100743674;
code_r0x0001007438c1:
  param_3 = pbVar13;
  if ((int)uVar15 <= param_2[(long)(int)(uVar9 - 0x26) + 4]) goto switchD_10074369c_caseD_0;
  goto LAB_100743674;
}

