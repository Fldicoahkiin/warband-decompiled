// hkpMoppModifyVirtualMachine::queryModicationPointsRecursive(hkpMoppObbVirtualMachineQuery const*, unsigned char const*, int)  Linux 0x12d6c70

/* hkpMoppModifyVirtualMachine::queryModicationPointsRecursive(hkpMoppObbVirtualMachineQuery const*,
   unsigned char const*, int) */

ulong __thiscall
hkpMoppModifyVirtualMachine::queryModicationPointsRecursive
          (hkpMoppModifyVirtualMachine *this,hkpMoppObbVirtualMachineQuery *param_1,uchar *param_2,
          int param_3)

{
  byte *pbVar1;
  bool bVar2;
  code *pcVar3;
  undefined4 uVar4;
  bool bVar5;
  hkpMoppModifyVirtualMachine hVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  byte bVar13;
  int iVar14;
  undefined8 extraout_RDX;
  int iVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  byte *pbVar21;
  bool bVar22;
  bool bVar23;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar19 = (ulong)(uint)param_3;
  uVar16 = (ulong)param_2[1];
  uVar12 = (ulong)param_2[2];
  uVar18 = (ulong)*param_2;
  uVar9 = (uint)*param_2;
  uVar20 = (uint)param_2[3];
LAB_012d6ccb:
  uVar11 = (uint)uVar12;
  bVar13 = (byte)uVar9;
  if (0x70 < bVar13) {
switchD_012d6cdf_caseD_e:
    pcVar3 = (code *)swi(3);
    uVar12 = (*pcVar3)();
    return uVar12;
  }
  iVar17 = (int)uVar19;
  iVar15 = (int)uVar16;
  uVar4 = local_48._4_4_;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar18) {
  case 0:
    goto switchD_012d6cdf_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    iVar10 = uVar9 + *(int *)(param_1 + 0x30);
    iVar15 = iVar15 + *(int *)(param_1 + 0x20) << (bVar13 & 0x1f);
    iVar17 = uVar11 + *(int *)(param_1 + 0x24) << (bVar13 & 0x1f);
    iVar14 = uVar20 + *(int *)(param_1 + 0x28) << (bVar13 & 0x1f);
    local_58 = CONCAT44(iVar17,iVar15);
    bVar13 = 0x10 - (char)iVar10;
    local_48 = CONCAT44(local_48._4_4_,iVar10);
    local_50 = CONCAT44(local_50._4_4_,iVar14);
    local_68 = CONCAT44((*(int *)(this + 0x34) >> (bVar13 & 0x1f)) - iVar17,
                        (*(int *)(this + 0x30) >> (bVar13 & 0x1f)) - iVar15);
    local_60 = CONCAT44(local_60._4_4_,(*(int *)(this + 0x38) >> (bVar13 & 0x1f)) - iVar14);
    local_78 = CONCAT44((*(int *)(this + 0x24) >> (bVar13 & 0x1f)) + (1 - iVar17),
                        (*(int *)(this + 0x20) >> (bVar13 & 0x1f)) + (1 - iVar15));
    local_70 = CONCAT44(local_70._4_4_,(*(int *)(this + 0x28) >> (bVar13 & 0x1f)) + (1 - iVar14));
    local_48 = CONCAT44(*(undefined4 *)(param_1 + 0x34),iVar10);
    local_50 = CONCAT44(*(undefined4 *)(param_1 + 0x2c),iVar14);
    uVar9 = (uint)param_2[4];
    uVar16 = (ulong)param_2[5];
    uVar12 = (ulong)param_2[6];
    uVar20 = (uint)param_2[7];
    param_2 = param_2 + 4;
    uVar18 = (ulong)uVar9;
    param_1 = (hkpMoppObbVirtualMachineQuery *)&local_78;
    goto LAB_012d6ccb;
  case 5:
    param_2 = param_2 + uVar16 + 2;
    goto LAB_012d6d68;
  case 6:
    param_2 = param_2 + (long)(int)(iVar15 * 0x100 + uVar11) + 3;
    goto LAB_012d6d68;
  case 7:
    param_2 = param_2 + (ulong)(iVar15 * 0x10000 + uVar11 * 0x100 + uVar20) + 4;
    goto LAB_012d6d68;
  case 8:
    param_2 = param_2 + (ulong)(iVar15 * 0x1000000 +
                               uVar11 * 0x10000 + uVar20 * 0x100 + (uint)param_2[4]) + 5;
    goto LAB_012d6d68;
  case 9:
    if (param_1 != (hkpMoppObbVirtualMachineQuery *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      local_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(undefined8 *)(param_1 + 0x10);
      local_60 = *(undefined8 *)(param_1 + 0x18);
      local_58 = *(undefined8 *)(param_1 + 0x20);
      local_50 = *(undefined8 *)(param_1 + 0x28);
      local_48 = *(undefined8 *)(param_1 + 0x30);
      local_40 = *(undefined8 *)(param_1 + 0x38);
    }
    local_50 = CONCAT44(local_50._4_4_ + iVar15,(undefined4)local_50);
    uVar9 = (uint)param_2[2];
    uVar16 = (ulong)param_2[3];
    uVar12 = (ulong)param_2[4];
    uVar20 = (uint)param_2[5];
    param_2 = param_2 + 2;
    uVar18 = (ulong)uVar9;
    param_1 = (hkpMoppObbVirtualMachineQuery *)&local_78;
    goto LAB_012d6ccb;
  case 10:
    if (param_1 != (hkpMoppObbVirtualMachineQuery *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      local_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(undefined8 *)(param_1 + 0x10);
      local_60 = *(undefined8 *)(param_1 + 0x18);
      local_58 = *(undefined8 *)(param_1 + 0x20);
      local_50 = *(undefined8 *)(param_1 + 0x28);
      local_48 = *(undefined8 *)(param_1 + 0x30);
      local_40 = *(undefined8 *)(param_1 + 0x38);
    }
    local_50 = CONCAT44(local_50._4_4_ + iVar15 * 0x100 + uVar11,(undefined4)local_50);
    uVar9 = (uint)param_2[3];
    uVar16 = (ulong)param_2[4];
    uVar12 = (ulong)param_2[5];
    uVar20 = (uint)param_2[6];
    param_2 = param_2 + 3;
    uVar18 = (ulong)uVar9;
    param_1 = (hkpMoppObbVirtualMachineQuery *)&local_78;
    goto LAB_012d6ccb;
  case 0xb:
    if (param_1 != (hkpMoppObbVirtualMachineQuery *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      local_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(undefined8 *)(param_1 + 0x10);
      local_60 = *(undefined8 *)(param_1 + 0x18);
      local_58 = *(undefined8 *)(param_1 + 0x20);
      local_50 = *(undefined8 *)(param_1 + 0x28);
      local_48 = *(undefined8 *)(param_1 + 0x30);
      local_40 = *(undefined8 *)(param_1 + 0x38);
    }
    local_50 = CONCAT44(uVar20 * 0x100 + uVar11 * 0x10000 + iVar15 * 0x1000000 + (uint)param_2[4],
                        (undefined4)local_50);
    uVar9 = (uint)param_2[5];
    uVar16 = (ulong)param_2[6];
    uVar12 = (ulong)param_2[7];
    uVar20 = (uint)param_2[8];
    param_2 = param_2 + 5;
    uVar18 = (ulong)uVar9;
    param_1 = (hkpMoppObbVirtualMachineQuery *)&local_78;
    goto LAB_012d6ccb;
  case 0xc:
    uVar9 = (iVar15 << 8 | uVar11) << 9;
    uVar19 = (ulong)uVar9;
    param_2 = (uchar *)((long)(int)uVar9 + *(long *)(*(long *)(this + 0x40) + 0x20));
    goto LAB_012d6d68;
  case 0xd:
    uVar9 = (uint)param_2[5];
    uVar16 = (ulong)param_2[6];
    uVar12 = (ulong)param_2[7];
    uVar20 = (uint)param_2[8];
    param_2 = param_2 + 5;
    uVar18 = (ulong)uVar9;
    goto LAB_012d6ccb;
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
    goto switchD_012d6cdf_caseD_e;
  case 0x10:
  case 0x11:
  case 0x12:
    iVar14 = *(int *)(param_1 + (uVar18 - 0x10) * 4 + 0x10);
    iVar10 = *(int *)(param_1 + (uVar18 - 0x10) * 4);
    break;
  case 0x13:
    uVar16 = (ulong)(uint)(iVar15 * 2);
    uVar12 = (ulong)(uVar11 * 2);
    iVar14 = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18);
    iVar10 = *(int *)(param_1 + 4) + *(int *)(param_1 + 8);
    break;
  case 0x14:
    uVar16 = uVar16 * 2 - 0xff & 0xffffffff;
    uVar12 = uVar12 * 2 - 0xff & 0xffffffff;
    iVar14 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 8);
    iVar10 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x18);
    break;
  case 0x15:
    uVar16 = (ulong)(uint)(iVar15 * 2);
    uVar12 = (ulong)(uVar11 * 2);
    iVar14 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x18);
    iVar10 = *(int *)param_1 + *(int *)(param_1 + 8);
    break;
  case 0x16:
    uVar16 = uVar16 * 2 - 0xff & 0xffffffff;
    uVar12 = uVar12 * 2 - 0xff & 0xffffffff;
    iVar14 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
    iVar10 = *(int *)param_1 - *(int *)(param_1 + 0x18);
    break;
  case 0x17:
    uVar16 = (ulong)(uint)(iVar15 * 2);
    uVar12 = (ulong)(uVar11 * 2);
    iVar14 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14);
    iVar10 = *(int *)param_1 + *(int *)(param_1 + 4);
    break;
  case 0x18:
    uVar16 = uVar16 * 2 - 0xff & 0xffffffff;
    uVar12 = uVar12 * 2 - 0xff & 0xffffffff;
    iVar14 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 4);
    iVar10 = *(int *)param_1 - *(int *)(param_1 + 0x14);
    break;
  case 0x19:
    uVar16 = (ulong)(uint)(iVar15 * 3);
    uVar12 = (ulong)(uVar11 * 3);
    iVar14 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18);
    iVar10 = *(int *)param_1 + *(int *)(param_1 + 4) + *(int *)(param_1 + 8);
    break;
  case 0x1a:
    uVar16 = uVar16 * 3 - 0xff & 0xffffffff;
    uVar12 = uVar12 * 3 - 0xff & 0xffffffff;
    iVar14 = (*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14)) - *(int *)(param_1 + 8);
    iVar10 = (*(int *)param_1 + *(int *)(param_1 + 4)) - *(int *)(param_1 + 0x18);
    break;
  case 0x1b:
    uVar16 = uVar16 * 3 - 0xff & 0xffffffff;
    uVar12 = uVar12 * 3 - 0xff & 0xffffffff;
    iVar14 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 4)) + *(int *)(param_1 + 0x18);
    iVar10 = (*(int *)param_1 - *(int *)(param_1 + 0x14)) + *(int *)(param_1 + 8);
    break;
  case 0x1c:
    uVar16 = uVar16 * 3 - 0x1fe & 0xffffffff;
    uVar12 = uVar12 * 3 - 0x1fe & 0xffffffff;
    iVar14 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 4)) - *(int *)(param_1 + 8);
    iVar10 = (*(int *)param_1 - *(int *)(param_1 + 0x14)) - *(int *)(param_1 + 0x18);
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    param_2 = param_2 + -1;
    iVar14 = *(int *)(param_1 + (uVar18 - 0x20) * 4 + 0x10);
    iVar10 = *(int *)(param_1 + (uVar18 - 0x20) * 4);
    uVar12 = uVar16;
    uVar16 = (ulong)(iVar15 + 1);
    uVar20 = uVar11;
    break;
  case 0x23:
  case 0x24:
  case 0x25:
    pbVar21 = param_2 + 7;
    iVar14 = *(int *)(param_1 + (uVar18 - 0x23) * 4 + 0x10);
    iVar10 = *(int *)(param_1 + (uVar18 - 0x23) * 4);
    uVar12 = (ulong)((uint)param_2[4] + uVar20 * 0x100);
    uVar20 = (uint)CONCAT11(param_2[5],param_2[6]);
    goto LAB_012d70a3;
  case 0x26:
  case 0x27:
  case 0x28:
    if ((int)uVar11 <= *(int *)(param_1 + (uVar18 - 0x26) * 4 + 0x10)) {
      return 0;
    }
    if (*(int *)(param_1 + (uVar18 - 0x26) * 4) < iVar15) {
      return 0;
    }
    uVar16 = (ulong)param_2[4];
    uVar12 = (ulong)param_2[5];
    uVar18 = (ulong)uVar20;
    pbVar21 = param_2 + 6;
    param_2 = param_2 + 3;
    uVar9 = uVar20;
    uVar20 = (uint)*pbVar21;
    goto LAB_012d6ccb;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if (((int)((uint)param_2[5] * 0x100 + (uint)param_2[4] * 0x10000 + (uint)param_2[6]) <
         *(int *)(this + uVar18 * 4 + -0x74)) ||
       (*(int *)(this + uVar18 * 4 + -0x84) < (int)(iVar15 * 0x10000 + uVar11 * 0x100 + uVar20))) {
      return 0;
    }
    pbVar21 = param_2 + 7;
    uVar16 = (ulong)param_2[8];
    uVar12 = (ulong)param_2[9];
    pbVar1 = param_2 + 10;
    param_2 = param_2 + 7;
    uVar18 = (ulong)(uint)*pbVar21;
    uVar9 = (uint)*pbVar21;
    uVar20 = (uint)*pbVar1;
    goto LAB_012d6ccb;
  default:
    uVar11 = uVar9 - 0x30;
    goto LAB_012d6ceb;
  case 0x50:
    uVar11 = (uint)(byte)uVar16;
    goto LAB_012d6ceb;
  case 0x51:
    uVar11 = uVar11 + iVar15 * 0x100;
    goto LAB_012d6ceb;
  case 0x52:
    uVar11 = uVar20 + uVar11 * 0x100 + iVar15 * 0x10000;
    goto LAB_012d6ceb;
  case 0x53:
    uVar11 = (uint)param_2[4] + uVar11 * 0x10000 + iVar15 * 0x1000000 + uVar20 * 0x100;
LAB_012d6ceb:
    hVar6 = (hkpMoppModifyVirtualMachine)
            (**(code **)(**(long **)(this + 0x50) + 0x10))
                      (*(long **)(this + 0x50),
                       (iVar17 >> 9) << 8 & *(uint *)(this + 0x58) |
                       uVar11 + *(int *)(param_1 + 0x2c),param_1 + 0x34);
    this[0x4c] = hVar6;
switchD_012d6cdf_caseD_0:
    return (ulong)(byte)this[0x4c];
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    *(int *)((long)&local_48 + (ulong)(uVar9 - 0x60) * 4 + 4) = iVar15;
    goto LAB_012d73e3;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    param_2 = param_2 + 3;
    *(uint *)((long)&local_48 + (ulong)(uVar9 - 100) * 4 + 4) = iVar15 * 0x100 + uVar11;
    goto LAB_012d73e3;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    pbVar21 = param_2 + 4;
    param_2 = param_2 + 5;
    *(uint *)((long)&local_48 + (ulong)(uVar9 - 0x68) * 4 + 4) =
         uVar20 * 0x100 + uVar11 * 0x10000 + iVar15 * 0x1000000 + (uint)*pbVar21;
LAB_012d73e3:
    if (param_1 != (hkpMoppObbVirtualMachineQuery *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      local_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(undefined8 *)(param_1 + 0x10);
      local_60 = *(undefined8 *)(param_1 + 0x18);
      local_58 = *(undefined8 *)(param_1 + 0x20);
      local_50 = *(undefined8 *)(param_1 + 0x28);
      local_48 = *(undefined8 *)(param_1 + 0x30);
      local_40 = *(undefined8 *)(param_1 + 0x38);
    }
    local_48 = CONCAT44(uVar4,(undefined4)local_48);
    uVar16 = (ulong)param_2[1];
    uVar12 = (ulong)param_2[2];
    uVar18 = (ulong)(uint)*param_2;
    param_1 = (hkpMoppObbVirtualMachineQuery *)&local_78;
    uVar9 = (uint)*param_2;
    uVar20 = (uint)param_2[3];
    goto LAB_012d6ccb;
  case 0x70:
    uVar9 = uVar20 * 0x100 + uVar11 * 0x10000 + iVar15 * 0x1000000 + (uint)param_2[4];
    uVar19 = (ulong)uVar9;
    param_2 = (uchar *)((long)(int)uVar9 + *(long *)(*(long *)(this + 0x40) + 0x20));
LAB_012d6d68:
    uVar16 = (ulong)param_2[1];
    uVar12 = (ulong)param_2[2];
    uVar18 = (ulong)(uint)*param_2;
    uVar9 = (uint)*param_2;
    uVar20 = (uint)param_2[3];
    goto LAB_012d6ccb;
  }
  uVar11 = (uint)uVar12;
  pbVar21 = param_2 + 4;
  uVar12 = 0;
LAB_012d70a3:
  if ((int)uVar11 < iVar10) {
    if ((int)uVar16 <= iVar14) {
      cVar7 = queryModicationPointsRecursive(this,param_1,pbVar21 + uVar20,iVar17);
      bVar22 = cVar7 != '\0';
      uVar16 = 0;
      goto LAB_012d70e0;
    }
    cVar7 = queryModicationPointsRecursive(this,param_1,pbVar21 + uVar12,iVar17);
    cVar8 = queryModicationPointsRecursive(this,param_1,pbVar21 + uVar20,iVar17);
    bVar23 = cVar8 == '\0';
    bVar2 = cVar7 != '\0';
    bVar22 = cVar7 == '\0' && !bVar23;
    uVar16 = (ulong)((uint)CONCAT71((int7)(uVar19 >> 8),!bVar23) &
                    (uint)CONCAT71((int7)((ulong)extraout_RDX >> 8),bVar2));
    bVar5 = bVar22;
    if (!bVar2) goto LAB_012d70e0;
  }
  else {
    if ((int)uVar16 <= iVar14) {
      return 0;
    }
    cVar7 = queryModicationPointsRecursive(this,param_1,pbVar21 + uVar12,iVar17);
    bVar23 = true;
    uVar16 = 0;
    bVar22 = false;
    bVar5 = false;
    if (cVar7 == '\0') goto LAB_012d70e0;
  }
  bVar22 = bVar5;
  if (bVar23) {
    (**(code **)(**(long **)(this + 0x50) + 0x18))
              (*(long **)(this + 0x50),
               ((int)uVar12 - *(int *)(*(long *)(this + 0x40) + 0x20)) + (int)pbVar21);
  }
LAB_012d70e0:
  if (bVar22) {
    (**(code **)(**(long **)(this + 0x50) + 0x18))
              (*(long **)(this + 0x50),
               (uVar20 - *(int *)(*(long *)(this + 0x40) + 0x20)) + (int)pbVar21);
  }
  return uVar16;
}

