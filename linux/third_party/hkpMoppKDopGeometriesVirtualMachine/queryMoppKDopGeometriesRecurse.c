// hkpMoppKDopGeometriesVirtualMachine::queryMoppKDopGeometriesRecurse(hkpMoppKDopGeometriesVirtualMachine::hkpMoppKDopGeometriesVirtualMachineQuery const*, unsigned char const*)  Linux 0x1317f00

/* hkpMoppKDopGeometriesVirtualMachine::queryMoppKDopGeometriesRecurse(hkpMoppKDopGeometriesVirtualMachine::hkpMoppKDopGeometriesVirtualMachineQuery
   const*, unsigned char const*) */

void __thiscall
hkpMoppKDopGeometriesVirtualMachine::queryMoppKDopGeometriesRecurse
          (hkpMoppKDopGeometriesVirtualMachine *this,
          hkpMoppKDopGeometriesVirtualMachineQuery *param_1,uchar *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  byte *pbVar13;
  byte bVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  hkpMoppKDopGeometriesVirtualMachine *phVar18;
  long lVar19;
  hkpMoppKDopGeometriesVirtualMachine *phVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int local_60;
  uint local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (this[0xcc] != (hkpMoppKDopGeometriesVirtualMachine)0x0) {
    return;
  }
  uVar17 = (ulong)param_2[1];
  uVar16 = (ulong)param_2[3];
  uVar8 = (uint)param_2[2];
  uVar10 = (uint)*param_2;
LAB_01317f5f:
  uVar9 = uVar8;
  if (0x6b < (byte)uVar10) {
switchD_0131809f_caseD_8:
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  iVar15 = (int)uVar17;
  bVar14 = (byte)uVar16;
  local_5c = (uint)uVar16;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar10) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    bVar14 = 0x10 - (char)*(int *)(param_1 + 0xc);
    local_48 = CONCAT44(*(undefined4 *)(param_1 + 0x14),(int)local_48);
    uVar17 = (ulong)param_2[5];
    local_58 = CONCAT44((uVar9 << (bVar14 & 0x1f)) + *(int *)(param_1 + 4),
                        (iVar15 << (bVar14 & 0x1f)) + *(int *)param_1);
    pbVar13 = param_2 + 6;
    local_50 = CONCAT44(*(int *)(param_1 + 0xc) + uVar10,
                        (local_5c << (bVar14 & 0x1f)) + *(int *)(param_1 + 8));
    uVar16 = (ulong)param_2[7];
    local_48 = *(undefined8 *)(param_1 + 0x10);
    uVar10 = (uint)param_2[4];
    param_2 = param_2 + 4;
    param_1 = (hkpMoppKDopGeometriesVirtualMachineQuery *)&local_58;
    uVar8 = (uint)*pbVar13;
    goto LAB_01317f5f;
  case 5:
    param_2 = param_2 + uVar17 + 2;
    goto LAB_01318180;
  case 6:
    param_2 = param_2 + (long)(int)(iVar15 * 0x100 + uVar9) + 3;
    goto LAB_01318180;
  case 7:
    param_2 = param_2 + (ulong)(iVar15 * 0x10000 + uVar9 * 0x100 + local_5c) + 4;
LAB_01318180:
    uVar10 = (uint)*param_2;
    uVar17 = (ulong)param_2[1];
    uVar16 = (ulong)param_2[3];
    uVar8 = (uint)param_2[2];
    goto LAB_01317f5f;
  case 8:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x53:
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
    goto switchD_0131809f_caseD_8;
  case 9:
    if (param_1 != (hkpMoppKDopGeometriesVirtualMachineQuery *)&local_58) {
      local_58 = *(undefined8 *)param_1;
      local_50 = *(undefined8 *)(param_1 + 8);
      local_48 = *(undefined8 *)(param_1 + 0x10);
    }
    local_48 = CONCAT44(local_48._4_4_,(int)local_48 + iVar15);
    pbVar13 = param_2 + 4;
    pbVar1 = param_2 + 5;
    param_2 = param_2 + 2;
    uVar17 = uVar16;
    uVar16 = (ulong)*pbVar1;
    param_1 = (hkpMoppKDopGeometriesVirtualMachineQuery *)&local_58;
    uVar8 = (uint)*pbVar13;
    uVar10 = uVar9;
    goto LAB_01317f5f;
  case 10:
    if (param_1 != (hkpMoppKDopGeometriesVirtualMachineQuery *)&local_58) {
      local_58 = *(undefined8 *)param_1;
      local_50 = *(undefined8 *)(param_1 + 8);
      local_48 = *(undefined8 *)(param_1 + 0x10);
    }
    pbVar13 = param_2 + 5;
    local_48 = CONCAT44(local_48._4_4_,(int)local_48 + iVar15 * 0x100 + uVar9);
    pbVar1 = param_2 + 4;
    pbVar2 = param_2 + 6;
    param_2 = param_2 + 3;
    uVar17 = (ulong)*pbVar1;
    uVar16 = (ulong)*pbVar2;
    param_1 = (hkpMoppKDopGeometriesVirtualMachineQuery *)&local_58;
    uVar8 = (uint)*pbVar13;
    uVar10 = (uint)bVar14;
    goto LAB_01317f5f;
  case 0xb:
    if (param_1 != (hkpMoppKDopGeometriesVirtualMachineQuery *)&local_58) {
      local_58 = *(undefined8 *)param_1;
      local_50 = *(undefined8 *)(param_1 + 8);
      local_48 = *(undefined8 *)(param_1 + 0x10);
    }
    pbVar13 = param_2 + 5;
    local_48 = CONCAT44(local_48._4_4_,
                        local_5c * 0x100 + uVar9 * 0x10000 + iVar15 * 0x1000000 + (uint)param_2[4]);
    pbVar1 = param_2 + 6;
    pbVar2 = param_2 + 7;
    pbVar3 = param_2 + 8;
    param_2 = param_2 + 5;
    uVar17 = (ulong)*pbVar1;
    uVar16 = (ulong)*pbVar3;
    param_1 = (hkpMoppKDopGeometriesVirtualMachineQuery *)&local_58;
    uVar8 = (uint)*pbVar2;
    uVar10 = (uint)*pbVar13;
    goto LAB_01317f5f;
  case 0x10:
  case 0x11:
  case 0x12:
    iVar11 = uVar10 - 0x10;
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    pbVar13 = param_2 + 4;
    fVar21 = (float)((iVar15 << (bVar14 & 0x1f)) + *(int *)(param_1 + (long)iVar11 * 4)) *
             *(float *)(this + 0x14);
    fVar22 = (float)(int)((uVar9 << (bVar14 & 0x1f)) + *(int *)(param_1 + (long)iVar11 * 4)) *
             *(float *)(this + 0x14);
    goto LAB_013182fe;
  case 0x13:
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    lVar19 = 0x18;
    local_60 = 0;
    lVar12 = 0;
    pbVar13 = param_2 + 4;
    fVar21 = (float)((iVar15 * 2 << (bVar14 & 0x1f)) + *(int *)(param_1 + 4) + *(int *)(param_1 + 8)
                    ) * *(float *)(this + 0x14);
    fVar22 = (float)(int)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) +
                         (uVar9 * 2 << (bVar14 & 0x1f))) * *(float *)(this + 0x14);
    break;
  case 0x14:
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    lVar19 = 0x20;
    local_60 = 0;
    lVar12 = 0;
    pbVar13 = param_2 + 4;
    fVar21 = (float)((iVar15 * 2 + -0xff << (bVar14 & 0x1f)) +
                    (*(int *)(param_1 + 4) - *(int *)(param_1 + 8))) * *(float *)(this + 0x14);
    fVar22 = (float)(int)((*(int *)(param_1 + 4) - *(int *)(param_1 + 8)) +
                         (uVar9 * 2 + -0xff << (bVar14 & 0x1f))) * *(float *)(this + 0x14);
    break;
  case 0x15:
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    lVar19 = 0x28;
    local_60 = 0;
    lVar12 = 0;
    pbVar13 = param_2 + 4;
    fVar21 = (float)((iVar15 * 2 << (bVar14 & 0x1f)) + *(int *)param_1 + *(int *)(param_1 + 8)) *
             *(float *)(this + 0x14);
    fVar22 = (float)(int)(*(int *)param_1 + *(int *)(param_1 + 8) + (uVar9 * 2 << (bVar14 & 0x1f)))
             * *(float *)(this + 0x14);
    break;
  case 0x16:
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    lVar19 = 0x30;
    local_60 = 0;
    lVar12 = 0;
    pbVar13 = param_2 + 4;
    fVar21 = (float)((iVar15 * 2 + -0xff << (bVar14 & 0x1f)) +
                    (*(int *)param_1 - *(int *)(param_1 + 8))) * *(float *)(this + 0x14);
    fVar22 = (float)(int)((*(int *)param_1 - *(int *)(param_1 + 8)) +
                         (uVar9 * 2 + -0xff << (bVar14 & 0x1f))) * *(float *)(this + 0x14);
    break;
  case 0x17:
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    lVar19 = 0x38;
    local_60 = 0;
    lVar12 = 0;
    pbVar13 = param_2 + 4;
    fVar21 = (float)((iVar15 * 2 << (bVar14 & 0x1f)) + *(int *)param_1 + *(int *)(param_1 + 4)) *
             *(float *)(this + 0x14);
    fVar22 = (float)(int)(*(int *)param_1 + *(int *)(param_1 + 4) + (uVar9 * 2 << (bVar14 & 0x1f)))
             * *(float *)(this + 0x14);
    break;
  case 0x18:
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    lVar19 = 0x40;
    local_60 = 0;
    lVar12 = 0;
    pbVar13 = param_2 + 4;
    fVar21 = (float)((iVar15 * 2 + -0xff << (bVar14 & 0x1f)) +
                    (*(int *)param_1 - *(int *)(param_1 + 4))) * *(float *)(this + 0x14);
    fVar22 = (float)(int)((*(int *)param_1 - *(int *)(param_1 + 4)) +
                         (uVar9 * 2 + -0xff << (bVar14 & 0x1f))) * *(float *)(this + 0x14);
    break;
  case 0x19:
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    lVar19 = 0x48;
    local_60 = 0;
    iVar11 = *(int *)param_1 + *(int *)(param_1 + 4) + *(int *)(param_1 + 8);
    lVar12 = 0;
    pbVar13 = param_2 + 4;
    fVar21 = (float)((iVar15 * 3 << (bVar14 & 0x1f)) + iVar11) * *(float *)(this + 0x14);
    fVar22 = (float)(int)(iVar11 + (uVar9 * 3 << (bVar14 & 0x1f))) * *(float *)(this + 0x14);
    break;
  case 0x1a:
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    lVar19 = 0x50;
    local_60 = 0;
    iVar11 = (*(int *)param_1 + *(int *)(param_1 + 4)) - *(int *)(param_1 + 8);
    lVar12 = 0;
    pbVar13 = param_2 + 4;
    fVar21 = (float)((iVar15 * 3 + -0xff << (bVar14 & 0x1f)) + iVar11) * *(float *)(this + 0x14);
    fVar22 = (float)(int)(iVar11 + (uVar9 * 3 + -0xff << (bVar14 & 0x1f))) * *(float *)(this + 0x14)
    ;
    break;
  case 0x1b:
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    lVar19 = 0x58;
    local_60 = 0;
    iVar11 = (*(int *)param_1 - *(int *)(param_1 + 4)) + *(int *)(param_1 + 8);
    lVar12 = 0;
    pbVar13 = param_2 + 4;
    fVar21 = (float)((iVar15 * 3 + -0xff << (bVar14 & 0x1f)) + iVar11) * *(float *)(this + 0x14);
    fVar22 = (float)(int)(iVar11 + (uVar9 * 3 + -0xff << (bVar14 & 0x1f))) * *(float *)(this + 0x14)
    ;
    break;
  case 0x1c:
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    lVar19 = 0x60;
    local_60 = 0;
    iVar11 = (*(int *)param_1 - *(int *)(param_1 + 4)) - *(int *)(param_1 + 8);
    lVar12 = 0;
    pbVar13 = param_2 + 4;
    fVar21 = (float)((iVar15 * 3 + -0x1fe << (bVar14 & 0x1f)) + iVar11) * *(float *)(this + 0x14);
    fVar22 = (float)(int)(iVar11 + (uVar9 * 3 + -0x1fe << (bVar14 & 0x1f))) *
             *(float *)(this + 0x14);
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    iVar11 = uVar10 - 0x20;
    pbVar13 = param_2 + 3;
    fVar21 = (float)((iVar15 << (bVar14 & 0x1f)) + *(int *)(param_1 + (long)iVar11 * 4));
    fVar22 = fVar21 * *(float *)(this + 0x14);
    fVar21 = ((float)(1 << (bVar14 & 0x1f)) + fVar21) * *(float *)(this + 0x14);
    local_5c = uVar9;
LAB_013182fe:
    lVar12 = 0;
    local_60 = 0;
    lVar19 = (long)(iVar11 * 2) << 2;
    break;
  case 0x23:
  case 0x24:
  case 0x25:
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    local_60 = (uint)param_2[4] + local_5c * 0x100;
    lVar19 = (long)(int)((uVar10 - 0x23) * 2) << 2;
    lVar12 = (long)local_60;
    fVar21 = (float)((iVar15 << (bVar14 & 0x1f)) +
                    *(int *)(param_1 + (long)(int)(uVar10 - 0x23) * 4)) * *(float *)(this + 0x14);
    local_5c = (uint)CONCAT11(param_2[5],param_2[6]);
    fVar22 = (float)(int)((uVar9 << (bVar14 & 0x1f)) +
                         *(int *)(param_1 + (long)(int)(uVar10 - 0x23) * 4)) *
             *(float *)(this + 0x14);
    pbVar13 = param_2 + 7;
    break;
  case 0x26:
  case 0x27:
  case 0x28:
    fVar21 = *(float *)(this + 0x14);
    bVar14 = 0x10 - (char)*(undefined4 *)(param_1 + 0xc);
    iVar11 = *(int *)(param_1 + (long)(int)(uVar10 - 0x26) * 4);
    if ((*(int *)(this + 0xc0) == 0) || (*(int *)(this + 0xb8) < *(int *)(this + 0xc0))) {
      bVar7 = true;
      pushKDop(this,0,0xffffffff);
    }
    else {
      bVar7 = false;
    }
    lVar12 = (long)(int)((uVar10 - 0x26) * 2) * 4;
    phVar18 = this + lVar12 + 0x50;
    uVar23 = *(undefined4 *)(this + lVar12 + 0x50);
    phVar20 = this + lVar12 + 0x54;
    uVar24 = *(undefined4 *)(this + lVar12 + 0x54);
    *(float *)phVar18 = (float)((iVar15 << (bVar14 & 0x1f)) + iVar11) * fVar21;
    *(float *)phVar20 = (float)(int)((uVar9 << (bVar14 & 0x1f)) + iVar11) * fVar21;
    *(int *)(this + 0xb8) = *(int *)(this + 0xb8) + 1;
    queryMoppKDopGeometriesRecurse(this,param_1,param_2 + 3);
    *(int *)(this + 0xb8) = *(int *)(this + 0xb8) + -1;
    if (((!bVar7) || (this[0xc4] == (hkpMoppKDopGeometriesVirtualMachine)0x0)) ||
       (this[0xcc] != (hkpMoppKDopGeometriesVirtualMachine)0x0)) goto LAB_01318058;
    goto LAB_0131804f;
  case 0x29:
  case 0x2a:
  case 0x2b:
    bVar14 = param_2[4];
    bVar4 = param_2[6];
    fVar21 = *(float *)(this + 0x14);
    bVar5 = param_2[5];
    if ((*(int *)(this + 0xc0) == 0) || (*(int *)(this + 0xb8) < *(int *)(this + 0xc0))) {
      bVar7 = true;
      pushKDop(this,0,0xffffffff);
    }
    else {
      bVar7 = false;
    }
    lVar12 = (long)(int)((uVar10 - 0x29) * 2) * 4;
    phVar18 = this + lVar12 + 0x50;
    uVar23 = *(undefined4 *)(this + lVar12 + 0x50);
    phVar20 = this + lVar12 + 0x54;
    uVar24 = *(undefined4 *)(this + lVar12 + 0x54);
    *(float *)phVar18 = (float)(iVar15 * 0x10000 + uVar9 * 0x100 + local_5c) * fVar21;
    *(float *)phVar20 = (float)((uint)bVar5 * 0x100 + (uint)bVar14 * 0x10000 + (uint)bVar4) * fVar21
    ;
    *(int *)(this + 0xb8) = *(int *)(this + 0xb8) + 1;
    queryMoppKDopGeometriesRecurse(this,param_1,param_2 + 7);
    *(int *)(this + 0xb8) = *(int *)(this + 0xb8) + -1;
    if ((!bVar7) || (this[0xc4] == (hkpMoppKDopGeometriesVirtualMachine)0x0)) goto LAB_01318058;
LAB_0131804f:
    *(long *)(this + 0x48) = *(long *)(this + 0x48) + -0x70;
LAB_01318058:
    *(undefined4 *)phVar18 = uVar23;
    *(undefined4 *)phVar20 = uVar24;
    return;
  default:
    uVar9 = uVar10 - 0x30;
    *(uint *)(this + 0x30) = uVar9;
    goto LAB_01318941;
  case 0x50:
    uVar9 = (uint)(byte)uVar17;
    *(uint *)(this + 0x30) = uVar9;
    goto LAB_01318941;
  case 0x51:
    uVar9 = uVar9 + iVar15 * 0x100;
    *(uint *)(this + 0x30) = uVar9;
    goto LAB_01318941;
  case 0x52:
    uVar9 = uVar9 * 0x100 + local_5c + iVar15 * 0x10000;
    *(uint *)(this + 0x30) = uVar9;
LAB_01318941:
    iVar15 = *(int *)(param_1 + 0x10);
    *(uint *)(this + 0x30) = uVar9 + iVar15;
    addHit((uint)this,(uint *)(ulong)(uVar9 + iVar15));
    *(undefined4 *)(this + 0x30) = 0xffffffff;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    *(int *)((long)&local_48 + (ulong)(uVar10 - 0x60) * 4 + 4) = iVar15;
    goto LAB_013180ce;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    *(uint *)((long)&local_48 + (ulong)(uVar10 - 100) * 4 + 4) = iVar15 * 0x100 + uVar9;
    uVar16 = (ulong)param_2[4];
    uVar9 = (uint)bVar14;
    param_2 = param_2 + 3;
    goto LAB_013180ce;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar16 = (ulong)param_2[6];
    *(uint *)((long)&local_48 + (ulong)(uVar10 - 0x68) * 4 + 4) =
         local_5c * 0x100 + uVar9 * 0x10000 + iVar15 * 0x1000000 + (uint)param_2[4];
    uVar9 = (uint)param_2[5];
    param_2 = param_2 + 5;
LAB_013180ce:
    uVar23 = local_48._4_4_;
    if (param_1 != (hkpMoppKDopGeometriesVirtualMachineQuery *)&local_58) {
      local_58 = *(undefined8 *)param_1;
      local_50 = *(undefined8 *)(param_1 + 8);
      local_48 = *(undefined8 *)(param_1 + 0x10);
    }
    local_48 = CONCAT44(uVar23,(int)local_48);
    uVar17 = uVar16;
    uVar16 = (ulong)param_2[3];
    param_1 = (hkpMoppKDopGeometriesVirtualMachineQuery *)&local_58;
    uVar8 = (uint)param_2[2];
    uVar10 = uVar9;
    goto LAB_01317f5f;
  }
  uVar23 = *(undefined4 *)(this + lVar19 + 0x54);
  *(float *)(this + lVar19 + 0x54) = fVar21;
  queryMoppKDopGeometriesRecurse(this,param_1,pbVar13 + lVar12);
  *(undefined4 *)(this + lVar19 + 0x54) = uVar23;
  uVar23 = *(undefined4 *)(this + lVar19 + 0x50);
  *(float *)(this + lVar19 + 0x50) = fVar22;
  queryMoppKDopGeometriesRecurse(this,param_1,pbVar13 + lVar12 + -(long)(int)(local_60 - local_5c));
  *(undefined4 *)(this + lVar19 + 0x50) = uVar23;
  return;
}

