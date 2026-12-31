// hkpMoppAabbCastVirtualMachine::queryRayOnTree(hkpMoppAabbCastVirtualMachineQueryInt const*, unsigned char const*, hkpMoppAabbCastVirtualMachineQueryFloat*, int)  Linux 0x12c65f0

/* hkpMoppAabbCastVirtualMachine::queryRayOnTree(hkpMoppAabbCastVirtualMachineQueryInt const*,
   unsigned char const*, hkpMoppAabbCastVirtualMachineQueryFloat*, int) */

void __thiscall
hkpMoppAabbCastVirtualMachine::queryRayOnTree
          (hkpMoppAabbCastVirtualMachine *this,hkpMoppAabbCastVirtualMachineQueryInt *param_1,
          uchar *param_2,hkpMoppAabbCastVirtualMachineQueryFloat *param_3,int param_4)

{
  hkpMoppAabbCastVirtualMachineQueryInt *phVar1;
  hkpMoppAabbCastVirtualMachineQueryInt *phVar2;
  hkpMoppAabbCastVirtualMachineQueryInt *phVar3;
  byte *pbVar4;
  byte *pbVar5;
  hkpMoppAabbCastVirtualMachineQueryFloat *phVar6;
  hkLifoAllocator *phVar7;
  long *plVar8;
  long lVar9;
  float *pfVar10;
  code *pcVar11;
  hkpMoppAabbCastVirtualMachineQueryInt *phVar12;
  hkpMoppAabbCastVirtualMachineQueryInt *phVar13;
  hkpMoppAabbCastVirtualMachineQueryInt *phVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  char cVar18;
  uint uVar19;
  int iVar20;
  void *extraout_RAX;
  long lVar21;
  long lVar22;
  uint uVar23;
  int iVar24;
  ulong uVar25;
  long *plVar26;
  byte *pbVar27;
  void *pvVar28;
  int iVar29;
  uint uVar30;
  float fVar31;
  undefined8 *in_FS_OFFSET;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  long local_98;
  float fStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  int local_54;
  float local_50;
  int local_4c;
  int local_48 [6];
  
  uVar23 = (uint)param_2[2];
  uVar25 = (ulong)param_2[1];
  uVar30 = (uint)param_2[3];
  uVar19 = (uint)*param_2;
LAB_012c6637:
  if (0x70 < (byte)uVar19) {
switchD_012c6647_caseD_e:
    pcVar11 = (code *)swi(3);
    (*pcVar11)();
    return;
  }
  iVar24 = (int)uVar25;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar19) {
  case 0:
    goto switchD_012c6647_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    fVar37 = (float)uVar23;
    fVar33 = (float)iVar24;
    fVar31 = (float)uVar30;
    fVar34 = (float)(1 << ((byte)uVar19 & 0x1f));
    *(float *)param_3 = (*(float *)param_3 - fVar33) * fVar34;
    *(float *)(param_3 + 4) = (*(float *)(param_3 + 4) - fVar37) * fVar34;
    *(float *)(param_3 + 8) = (*(float *)(param_3 + 8) - fVar31) * fVar34;
    *(float *)(param_3 + 0xc) = (*(float *)(param_3 + 0xc) - 0.0) * fVar34;
    *(float *)(param_3 + 0x10) = (*(float *)(param_3 + 0x10) - fVar33) * fVar34;
    *(float *)(param_3 + 0x14) = (*(float *)(param_3 + 0x14) - fVar37) * fVar34;
    *(float *)(param_3 + 0x18) = (*(float *)(param_3 + 0x18) - fVar31) * fVar34;
    *(float *)(param_3 + 0x1c) = (*(float *)(param_3 + 0x1c) - 0.0) * fVar34;
    local_54 = uVar19 + *(int *)(param_1 + 0x24);
    local_78 = CONCAT44((*(float *)(param_1 + 4) + fVar37) * fVar34,
                        (*(float *)param_1 + fVar33) * fVar34);
    uStack_70 = CONCAT44((*(float *)(param_1 + 0xc) + 0.0) * fVar34,
                         (*(float *)(param_1 + 8) + fVar31) * fVar34);
    local_50 = *(float *)(param_1 + 0x28) * fVar34;
    phVar1 = param_1 + 0x10;
    phVar12 = param_1 + 0x14;
    phVar13 = param_1 + 0x18;
    phVar14 = param_1 + 0x1c;
    phVar2 = param_1 + 0x20;
    local_48[0] = *(int *)(param_1 + 0x30);
    phVar3 = param_1 + 0x2c;
    param_1 = (hkpMoppAabbCastVirtualMachineQueryInt *)&local_78;
    local_68 = CONCAT44(fVar34 * *(float *)phVar12,fVar34 * *(float *)phVar1);
    uStack_60 = CONCAT44(fVar34 * *(float *)phVar14,fVar34 * *(float *)phVar13);
    local_58 = fVar34 * *(float *)phVar2;
    local_4c = *(int *)phVar3;
    uVar19 = (uint)param_2[4];
    uVar25 = (ulong)param_2[5];
    uVar23 = (uint)param_2[6];
    uVar30 = (uint)param_2[7];
    param_2 = param_2 + 4;
    goto LAB_012c6637;
  case 5:
    param_2 = param_2 + uVar25 + 2;
    goto LAB_012c691f;
  case 6:
    param_2 = param_2 + (long)(int)(iVar24 * 0x100 + uVar23) + 3;
    goto LAB_012c691f;
  case 7:
    param_2 = param_2 + (ulong)(iVar24 * 0x10000 + uVar23 * 0x100 + uVar30) + 4;
    goto LAB_012c691f;
  case 8:
    param_2 = param_2 + (ulong)(iVar24 * 0x1000000 +
                               uVar23 * 0x10000 + uVar30 * 0x100 + (uint)param_2[4]) + 5;
    goto LAB_012c691f;
  case 9:
    if (param_1 != (hkpMoppAabbCastVirtualMachineQueryInt *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      uStack_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(undefined8 *)(param_1 + 0x10);
      uStack_60 = *(undefined8 *)(param_1 + 0x18);
      local_54 = *(int *)(param_1 + 0x24);
      local_4c = *(int *)(param_1 + 0x2c);
      local_58 = *(float *)(param_1 + 0x20);
      local_48[0] = *(int *)(param_1 + 0x30);
      local_50 = *(float *)(param_1 + 0x28);
    }
    local_4c = iVar24 + local_4c;
    uVar19 = (uint)param_2[2];
    uVar25 = (ulong)param_2[3];
    uVar23 = (uint)param_2[4];
    uVar30 = (uint)param_2[5];
    param_2 = param_2 + 2;
    param_1 = (hkpMoppAabbCastVirtualMachineQueryInt *)&local_78;
    goto LAB_012c6637;
  case 10:
    if (param_1 != (hkpMoppAabbCastVirtualMachineQueryInt *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      uStack_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(undefined8 *)(param_1 + 0x10);
      uStack_60 = *(undefined8 *)(param_1 + 0x18);
      local_54 = *(int *)(param_1 + 0x24);
      local_4c = *(int *)(param_1 + 0x2c);
      local_58 = *(float *)(param_1 + 0x20);
      local_48[0] = *(int *)(param_1 + 0x30);
      local_50 = *(float *)(param_1 + 0x28);
    }
    local_4c = iVar24 * 0x100 + uVar23 + local_4c;
    uVar19 = (uint)param_2[3];
    uVar25 = (ulong)param_2[4];
    uVar23 = (uint)param_2[5];
    uVar30 = (uint)param_2[6];
    param_2 = param_2 + 3;
    param_1 = (hkpMoppAabbCastVirtualMachineQueryInt *)&local_78;
    goto LAB_012c6637;
  case 0xb:
    if (param_1 != (hkpMoppAabbCastVirtualMachineQueryInt *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      uStack_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(undefined8 *)(param_1 + 0x10);
      uStack_60 = *(undefined8 *)(param_1 + 0x18);
      local_54 = *(int *)(param_1 + 0x24);
      local_58 = *(float *)(param_1 + 0x20);
      local_50 = *(float *)(param_1 + 0x28);
      local_48[0] = *(int *)(param_1 + 0x30);
    }
    local_4c = uVar30 * 0x100 + uVar23 * 0x10000 + iVar24 * 0x1000000 + (uint)param_2[4];
    uVar19 = (uint)param_2[5];
    uVar25 = (ulong)param_2[6];
    uVar23 = (uint)param_2[7];
    uVar30 = (uint)param_2[8];
    param_2 = param_2 + 5;
    param_1 = (hkpMoppAabbCastVirtualMachineQueryInt *)&local_78;
    goto LAB_012c6637;
  case 0xc:
    param_4 = (iVar24 << 8 | uVar23) << 9;
    goto LAB_012c7017;
  case 0xd:
    uVar19 = (uint)param_2[5];
    uVar25 = (ulong)param_2[6];
    uVar23 = (uint)param_2[7];
    uVar30 = (uint)param_2[8];
    param_2 = param_2 + 5;
    goto LAB_012c6637;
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
    goto switchD_012c6647_caseD_e;
  case 0x10:
  case 0x11:
  case 0x12:
    iVar20 = uVar19 - 0x10;
    lVar22 = (long)iVar20;
    fVar31 = *(float *)(param_3 + lVar22 * 4 + 0x10);
    fVar33 = (float)iVar24 + *(float *)(param_1 + lVar22 * 4 + 0x10);
    fVar37 = (float)uVar23 - *(float *)(param_1 + lVar22 * 4 + 0x10);
    fVar34 = *(float *)(param_3 + lVar22 * 4);
    break;
  case 0x13:
    iVar20 = 999;
    fVar31 = *(float *)(param_3 + 0x18) + *(float *)(param_3 + 0x14);
    fVar37 = *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x14) +
             *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x14);
    fVar33 = (float)iVar24 + (float)iVar24 + fVar37;
    fVar37 = ((float)uVar23 + (float)uVar23) - fVar37;
    fVar34 = *(float *)(param_3 + 8) + *(float *)(param_3 + 4);
    break;
  case 0x14:
    iVar20 = 999;
    fVar31 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x18);
    fVar33 = *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x14) +
             *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x14);
    fVar37 = (((float)uVar23 + (float)uVar23) - 255.0) - fVar33;
    fVar33 = (float)iVar24 + (float)iVar24 + -255.0 + fVar33;
    fVar34 = *(float *)(param_3 + 4) - *(float *)(param_3 + 8);
    break;
  case 0x15:
    iVar20 = 999;
    fVar31 = *(float *)(param_3 + 0x18) + *(float *)(param_3 + 0x10);
    fVar37 = *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x10) +
             *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x10);
    fVar33 = (float)iVar24 + (float)iVar24 + fVar37;
    fVar37 = ((float)uVar23 + (float)uVar23) - fVar37;
    fVar34 = *(float *)(param_3 + 8) + *(float *)param_3;
    break;
  case 0x16:
    iVar20 = 999;
    fVar31 = *(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x18);
    fVar33 = *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x10) +
             *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x10);
    fVar37 = (((float)uVar23 + (float)uVar23) - 255.0) - fVar33;
    fVar33 = (float)iVar24 + (float)iVar24 + -255.0 + fVar33;
    fVar34 = *(float *)param_3 - *(float *)(param_3 + 8);
    break;
  case 0x17:
    iVar20 = 999;
    fVar31 = *(float *)(param_3 + 0x14) + *(float *)(param_3 + 0x10);
    fVar37 = *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x10) +
             *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x10);
    fVar33 = (float)iVar24 + (float)iVar24 + fVar37;
    fVar37 = ((float)uVar23 + (float)uVar23) - fVar37;
    fVar34 = *(float *)(param_3 + 4) + *(float *)param_3;
    break;
  case 0x18:
    iVar20 = 999;
    fVar31 = *(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x14);
    fVar33 = *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x10) +
             *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x10);
    fVar37 = (((float)uVar23 + (float)uVar23) - 255.0) - fVar33;
    fVar33 = (float)iVar24 + (float)iVar24 + -255.0 + fVar33;
    fVar34 = *(float *)param_3 - *(float *)(param_3 + 4);
    break;
  case 0x19:
    iVar20 = 999;
    fVar31 = *(float *)(param_3 + 0x14) + *(float *)(param_3 + 0x10) + *(float *)(param_3 + 0x18);
    fVar33 = (float)iVar24 * 3.0 + *(float *)(param_1 + 0x20);
    fVar37 = (float)uVar23 * 3.0 - *(float *)(param_1 + 0x20);
    fVar34 = *(float *)(param_3 + 4) + *(float *)param_3 + *(float *)(param_3 + 8);
    break;
  case 0x1a:
    iVar20 = 999;
    fVar31 = (*(float *)(param_3 + 0x14) + *(float *)(param_3 + 0x10)) - *(float *)(param_3 + 0x18);
    fVar37 = ((float)uVar23 * 3.0 - 255.0) - *(float *)(param_1 + 0x20);
    fVar33 = *(float *)(param_1 + 0x20) + -255.0 + (float)iVar24 * 3.0;
    fVar34 = (*(float *)(param_3 + 4) + *(float *)param_3) - *(float *)(param_3 + 8);
    break;
  case 0x1b:
    iVar20 = 999;
    fVar31 = (*(float *)(param_3 + 0x18) + *(float *)(param_3 + 0x10)) - *(float *)(param_3 + 0x14);
    fVar37 = ((float)uVar23 * 3.0 - 255.0) - *(float *)(param_1 + 0x20);
    fVar33 = *(float *)(param_1 + 0x20) + -255.0 + (float)iVar24 * 3.0;
    fVar34 = (*(float *)(param_3 + 8) + *(float *)param_3) - *(float *)(param_3 + 4);
    break;
  case 0x1c:
    iVar20 = 999;
    fVar31 = (*(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x14)) - *(float *)(param_3 + 0x18);
    fVar37 = ((float)uVar23 * 3.0 - 510.0) - *(float *)(param_1 + 0x20);
    fVar33 = *(float *)(param_1 + 0x20) + -510.0 + (float)iVar24 * 3.0;
    fVar34 = (*(float *)param_3 - *(float *)(param_3 + 4)) - *(float *)(param_3 + 8);
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    iVar20 = uVar19 - 0x20;
    lVar22 = (long)iVar20;
    pbVar27 = param_2 + 3;
    iVar29 = 0;
    fVar31 = *(float *)(param_3 + lVar22 * 4 + 0x10);
    fVar37 = (float)iVar24 - *(float *)(param_1 + lVar22 * 4 + 0x10);
    fVar33 = (float)iVar24 + 1.0 + *(float *)(param_1 + lVar22 * 4 + 0x10);
    fVar34 = *(float *)(param_3 + lVar22 * 4);
    if (fVar34 < fVar37) goto LAB_012c6910;
    goto LAB_012c6b98;
  case 0x23:
  case 0x24:
  case 0x25:
    iVar20 = uVar19 - 0x23;
    lVar22 = (long)iVar20;
    fVar31 = *(float *)(param_3 + lVar22 * 4 + 0x10);
    fVar33 = (float)iVar24 + *(float *)(param_1 + lVar22 * 4 + 0x10);
    iVar29 = (uint)param_2[4] + uVar30 * 0x100;
    fVar37 = (float)uVar23 - *(float *)(param_1 + lVar22 * 4 + 0x10);
    fVar34 = *(float *)(param_3 + lVar22 * 4);
    pbVar27 = param_2 + 7;
    uVar23 = (uint)CONCAT11(param_2[5],param_2[6]);
    goto LAB_012c6907;
  case 0x26:
  case 0x27:
  case 0x28:
    param_2 = param_2 + 3;
    lVar22 = (long)(int)(uVar19 - 0x26);
    fVar31 = (float)iVar24 - *(float *)(param_1 + lVar22 * 4 + 0x10);
    fVar34 = (float)uVar23 + *(float *)(param_1 + lVar22 * 4 + 0x10);
    goto LAB_012c6d7f;
  case 0x29:
  case 0x2a:
  case 0x2b:
    pbVar27 = param_2 + 4;
    pbVar4 = param_2 + 6;
    lVar22 = (long)(int)(uVar19 - 0x29);
    pbVar5 = param_2 + 5;
    param_2 = param_2 + 7;
    fVar31 = ((float)(iVar24 * 0x10000 + uVar23 * 0x100 + uVar30) *
              *(float *)(param_1 + 0x28) * *(float *)(this + 0x20) -
             *(float *)(param_1 + lVar22 * 4)) - *(float *)(param_1 + lVar22 * 4 + 0x10);
    fVar34 = (*(float *)(param_1 + lVar22 * 4 + 0x10) - *(float *)(param_1 + lVar22 * 4)) +
             (float)((uint)*pbVar5 * 0x100 + (uint)*pbVar27 * 0x10000 + (uint)*pbVar4) *
             *(float *)(param_1 + 0x28) * *(float *)(this + 0x20);
LAB_012c6d7f:
    fVar37 = *(float *)(param_3 + lVar22 * 4);
    fVar33 = *(float *)(param_3 + lVar22 * 4 + 0x10);
    if (fVar33 <= fVar37) {
      if (fVar34 < fVar33) {
        return;
      }
      if (fVar37 < fVar31) {
        return;
      }
      lVar22 = 1;
    }
    else {
      if (fVar34 < fVar37) {
        return;
      }
      if (fVar33 < fVar31) {
        return;
      }
      lVar22 = 0;
    }
    fVar15 = *(float *)param_3;
    fVar32 = *(float *)(param_3 + 4);
    fVar35 = *(float *)(param_3 + 8);
    fVar36 = *(float *)(param_3 + 0xc);
    fVar39 = fVar37 - fVar34;
    fVar38 = *(float *)(param_3 + 0x10);
    fVar40 = *(float *)(param_3 + 0x14);
    fVar16 = *(float *)(param_3 + 0x18);
    fVar17 = *(float *)(param_3 + 0x1c);
    if ((fVar33 - fVar34) * fVar39 < 0.0) {
      fVar39 = fVar39 / (fVar39 - (fVar33 - fVar34));
      phVar6 = param_3 + (long)(1 - (int)lVar22) * 0x10;
      *(float *)phVar6 = fVar39 * (fVar38 - fVar15) + fVar15;
      *(float *)(phVar6 + 4) = fVar39 * (fVar40 - fVar32) + fVar32;
      *(float *)(phVar6 + 8) = fVar39 * (fVar16 - fVar35) + fVar35;
      *(float *)(phVar6 + 0xc) = fVar39 * (fVar17 - fVar36) + fVar36;
    }
    fVar37 = fVar37 - fVar31;
    if ((fVar33 - fVar31) * fVar37 < 0.0) {
      fVar37 = fVar37 / (fVar37 - (fVar33 - fVar31));
      phVar6 = param_3 + lVar22 * 0x10;
      *(float *)phVar6 = fVar37 * (fVar38 - fVar15) + fVar15;
      *(float *)(phVar6 + 4) = fVar37 * (fVar40 - fVar32) + fVar32;
      *(float *)(phVar6 + 8) = fVar37 * (fVar16 - fVar35) + fVar35;
      *(float *)(phVar6 + 0xc) = fVar37 * (fVar17 - fVar36) + fVar36;
    }
    goto LAB_012c691f;
  default:
    uVar25 = (ulong)(uVar19 - 0x30);
  case 0x50:
    goto switchD_012c6647_caseD_50;
  case 0x51:
    uVar25 = (ulong)(iVar24 * 0x100 + uVar23);
    goto switchD_012c6647_caseD_50;
  case 0x52:
    uVar25 = (ulong)(iVar24 * 0x10000 + uVar23 * 0x100 + uVar30);
    goto switchD_012c6647_caseD_50;
  case 0x53:
    uVar25 = (ulong)((uint)param_2[4] + uVar23 * 0x10000 + iVar24 * 0x1000000 + uVar30 * 0x100);
switchD_012c6647_caseD_50:
    fVar31 = (float)((param_4 >> 9) << 8 & *(uint *)(this + 0x48) |
                    (int)uVar25 + *(int *)(param_1 + 0x2c));
    lVar22 = *(long *)(**(long **)(*(long *)(this + 0x40) + 0x40) + 0x58);
    plVar26 = (long *)0x0;
    if (lVar22 != 0) {
      plVar26 = (long *)(lVar22 + 0x18);
    }
    phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar28 = *(void **)(phVar7 + 0x18);
    if ((*(int *)(phVar7 + 0x10) < 0x200) || (*(ulong *)(phVar7 + 0x20) < (long)pvVar28 + 0x200U)) {
      hkLifoAllocator::allocateFromNewSlab(phVar7,0x200);
      pvVar28 = extraout_RAX;
    }
    else {
      *(ulong *)(phVar7 + 0x18) = (long)pvVar28 + 0x200U;
    }
    lVar21 = (**(code **)(*plVar26 + 0x30))(plVar26,fVar31,pvVar28);
    lVar22 = *(long *)(this + 0x40);
    plVar8 = *(long **)(*(long *)(lVar22 + 0x30) + 0x18);
    cVar18 = (**(code **)(*plVar8 + 0x38))
                       (plVar8,*(long *)(lVar22 + 0x30),*(undefined8 *)(lVar22 + 0x38),
                        *(undefined8 *)(lVar22 + 0x40),plVar26,fVar31);
    if (cVar18 != '\0') {
      lVar22 = *(long *)(this + 0x40);
      uStack_80 = *(long *)(lVar22 + 0x40);
      local_88 = *(undefined8 *)(uStack_80 + 0x10);
      lVar9 = **(long **)(lVar22 + 0x30);
      local_98 = lVar21;
      fStack_90 = fVar31;
      (**(code **)(lVar9 + 0xc60 +
                  (ulong)*(byte *)((ulong)*(byte *)(lVar21 + 0xc) + 0x2b0 +
                                  lVar9 + (long)*(int *)(this + 0x24) * 0x23) * 0x28))
                (*(undefined8 *)(lVar22 + 0x38),&local_98,*(long **)(lVar22 + 0x30),
                 *(undefined8 *)(this + 0x30),*(undefined8 *)(this + 0x38));
      fVar31 = *(float *)(this + 0x28);
      if (*(float *)(*(long *)(this + 0x30) + 8) <= *(float *)(this + 0x28)) {
        fVar31 = *(float *)(*(long *)(this + 0x30) + 8);
      }
      *(float *)(this + 0x28) = fVar31;
    }
    phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar7 + 0x10) < 0x200) || (*(long *)(phVar7 + 0x18) != (long)pvVar28 + 0x200))
       || (pvVar28 == *(void **)(phVar7 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar7,pvVar28,0x200);
      return;
    }
    *(void **)(phVar7 + 0x18) = pvVar28;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    local_48[uVar19 - 0x60] = iVar24;
    goto LAB_012c6ece;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    param_2 = param_2 + 3;
    local_48[uVar19 - 100] = iVar24 * 0x100 + uVar23;
    goto LAB_012c6ece;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    pbVar27 = param_2 + 4;
    param_2 = param_2 + 5;
    local_48[uVar19 - 0x68] =
         uVar30 * 0x100 + uVar23 * 0x10000 + iVar24 * 0x1000000 + (uint)*pbVar27;
LAB_012c6ece:
    if (param_1 != (hkpMoppAabbCastVirtualMachineQueryInt *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      uStack_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(undefined8 *)(param_1 + 0x10);
      uStack_60 = *(undefined8 *)(param_1 + 0x18);
      local_54 = *(int *)(param_1 + 0x24);
      local_58 = *(float *)(param_1 + 0x20);
      local_50 = *(float *)(param_1 + 0x28);
      local_4c = *(int *)(param_1 + 0x2c);
    }
    uVar19 = (uint)*param_2;
    uVar25 = (ulong)param_2[1];
    uVar23 = (uint)param_2[2];
    uVar30 = (uint)param_2[3];
    param_1 = (hkpMoppAabbCastVirtualMachineQueryInt *)&local_78;
    goto LAB_012c6637;
  case 0x70:
    param_4 = uVar30 * 0x100 + uVar23 * 0x10000 + iVar24 * 0x1000000 + (uint)param_2[4];
LAB_012c7017:
    param_2 = (uchar *)((long)param_4 + *(long *)(*(long *)(this + 0x18) + 0x20));
    goto LAB_012c691f;
  }
  pbVar27 = param_2 + 4;
  iVar29 = 0;
  uVar23 = uVar30;
LAB_012c6907:
  if (fVar37 <= fVar34) {
LAB_012c6b98:
    lVar22 = (long)(int)uVar23;
    param_2 = pbVar27 + lVar22;
    if ((fVar31 <= fVar33) || (fVar34 <= fVar33)) {
      fVar15 = *(float *)param_3;
      fVar32 = *(float *)(param_3 + 4);
      local_98 = *(long *)param_3;
      fStack_90 = *(float *)(param_3 + 8);
      fStack_8c = *(float *)(param_3 + 0xc);
      fVar38 = fVar34 - fVar33;
      fVar35 = *(float *)(param_3 + 0x10);
      local_88 = *(undefined8 *)(param_3 + 0x10);
      fVar36 = *(float *)(param_3 + 0x18);
      uStack_80 = *(long *)(param_3 + 0x18);
      fVar40 = fVar31 - fVar33;
      fVar34 = fVar34 - fVar37;
      fVar31 = fVar31 - fVar37;
      if (fVar40 <= fVar38) {
        if (fVar31 * fVar34 < 0.0) {
          fVar34 = fVar34 / (fVar34 - fVar31);
          local_88 = CONCAT44(fVar34 * (*(float *)(param_3 + 0x14) - fVar32) + fVar32,
                              fVar34 * (fVar35 - fVar15) + fVar15);
          uStack_80 = CONCAT44(fVar34 * (*(float *)(param_3 + 0x1c) - fStack_8c) + fStack_8c,
                               fVar34 * (fVar36 - fStack_90) + fStack_90);
        }
        queryRayOnTree(this,param_1,param_2,(hkpMoppAabbCastVirtualMachineQueryFloat *)&local_98,
                       param_4);
        if (fVar40 * fVar38 < 0.0) {
          fVar38 = fVar38 / (fVar38 - fVar40);
          *(float *)param_3 =
               fVar38 * (*(float *)(param_3 + 0x10) - *(float *)param_3) + *(float *)param_3;
          *(float *)(param_3 + 4) =
               fVar38 * (*(float *)(param_3 + 0x14) - *(float *)(param_3 + 4)) +
               *(float *)(param_3 + 4);
          *(float *)(param_3 + 8) =
               fVar38 * (*(float *)(param_3 + 0x18) - *(float *)(param_3 + 8)) +
               *(float *)(param_3 + 8);
          *(float *)(param_3 + 0xc) =
               fVar38 * (*(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0xc)) +
               *(float *)(param_3 + 0xc);
        }
        fVar31 = *(float *)(this + 0x28);
        if (fVar31 < *(float *)(this + 0x2c)) {
          pfVar10 = *(float **)(this + 0x40);
          *(float *)(this + 0x2c) = fVar31;
          lVar21 = *(long *)(this + 0x18);
          fVar32 = (fVar31 * (pfVar10[4] - *pfVar10) + *pfVar10) - *(float *)(lVar21 + 0x10);
          fVar35 = (fVar31 * (pfVar10[5] - pfVar10[1]) + pfVar10[1]) - *(float *)(lVar21 + 0x14);
          fVar36 = (fVar31 * (pfVar10[6] - pfVar10[2]) + pfVar10[2]) - *(float *)(lVar21 + 0x18);
          fVar34 = (fVar31 * (pfVar10[7] - pfVar10[3]) + pfVar10[3]) - *(float *)(lVar21 + 0x1c);
          *(float *)(param_3 + 0x10) = fVar32;
          *(float *)(param_3 + 0x14) = fVar35;
          *(float *)(param_3 + 0x18) = fVar36;
          *(float *)(param_3 + 0x1c) = fVar34;
          fVar31 = *(float *)(param_1 + 0x28);
          fVar32 = fVar31 * fVar32;
          fVar35 = fVar31 * fVar35;
          fVar36 = fVar31 * fVar36;
          fVar31 = fVar31 * fVar34;
          *(float *)(param_3 + 0x10) = fVar32;
          *(float *)(param_3 + 0x14) = fVar35;
          *(float *)(param_3 + 0x18) = fVar36;
          *(float *)(param_3 + 0x1c) = fVar31;
          fVar34 = *(float *)(param_1 + 4);
          fVar37 = *(float *)(param_1 + 8);
          fVar15 = *(float *)(param_1 + 0xc);
          *(float *)(param_3 + 0x10) = fVar32 - *(float *)param_1;
          *(float *)(param_3 + 0x14) = fVar35 - fVar34;
          *(float *)(param_3 + 0x18) = fVar36 - fVar37;
          *(float *)(param_3 + 0x1c) = fVar31 - fVar15;
          if ((iVar20 < 3) && (fVar33 < *(float *)(param_3 + (long)iVar20 * 4 + 0x10))) {
            return;
          }
        }
        param_2 = param_2 + (iVar29 - lVar22);
      }
      else {
        if (fVar40 * fVar38 < 0.0) {
          fVar38 = fVar38 / (fVar38 - fVar40);
          local_88 = CONCAT44(fVar38 * (*(float *)(param_3 + 0x14) - fVar32) + fVar32,
                              fVar38 * (fVar35 - fVar15) + fVar15);
          uStack_80 = CONCAT44(fVar38 * (*(float *)(param_3 + 0x1c) - fStack_8c) + fStack_8c,
                               fVar38 * (fVar36 - fStack_90) + fStack_90);
        }
        queryRayOnTree(this,param_1,param_2 + (iVar29 - lVar22),
                       (hkpMoppAabbCastVirtualMachineQueryFloat *)&local_98,param_4);
        if (fVar31 * fVar34 < 0.0) {
          fVar34 = fVar34 / (fVar34 - fVar31);
          *(float *)param_3 =
               fVar34 * (*(float *)(param_3 + 0x10) - *(float *)param_3) + *(float *)param_3;
          *(float *)(param_3 + 4) =
               fVar34 * (*(float *)(param_3 + 0x14) - *(float *)(param_3 + 4)) +
               *(float *)(param_3 + 4);
          *(float *)(param_3 + 8) =
               fVar34 * (*(float *)(param_3 + 0x18) - *(float *)(param_3 + 8)) +
               *(float *)(param_3 + 8);
          *(float *)(param_3 + 0xc) =
               fVar34 * (*(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0xc)) +
               *(float *)(param_3 + 0xc);
        }
        fVar31 = *(float *)(this + 0x28);
        if (fVar31 < *(float *)(this + 0x2c)) {
          pfVar10 = *(float **)(this + 0x40);
          *(float *)(this + 0x2c) = fVar31;
          lVar22 = *(long *)(this + 0x18);
          fVar32 = (fVar31 * (pfVar10[4] - *pfVar10) + *pfVar10) - *(float *)(lVar22 + 0x10);
          fVar35 = (fVar31 * (pfVar10[5] - pfVar10[1]) + pfVar10[1]) - *(float *)(lVar22 + 0x14);
          fVar36 = (fVar31 * (pfVar10[6] - pfVar10[2]) + pfVar10[2]) - *(float *)(lVar22 + 0x18);
          fVar34 = (fVar31 * (pfVar10[7] - pfVar10[3]) + pfVar10[3]) - *(float *)(lVar22 + 0x1c);
          *(float *)(param_3 + 0x10) = fVar32;
          *(float *)(param_3 + 0x14) = fVar35;
          *(float *)(param_3 + 0x18) = fVar36;
          *(float *)(param_3 + 0x1c) = fVar34;
          fVar31 = *(float *)(param_1 + 0x28);
          fVar32 = fVar31 * fVar32;
          fVar35 = fVar31 * fVar35;
          fVar36 = fVar31 * fVar36;
          fVar31 = fVar31 * fVar34;
          *(float *)(param_3 + 0x10) = fVar32;
          *(float *)(param_3 + 0x14) = fVar35;
          *(float *)(param_3 + 0x18) = fVar36;
          *(float *)(param_3 + 0x1c) = fVar31;
          fVar34 = *(float *)(param_1 + 4);
          fVar33 = *(float *)(param_1 + 8);
          fVar15 = *(float *)(param_1 + 0xc);
          *(float *)(param_3 + 0x10) = fVar32 - *(float *)param_1;
          *(float *)(param_3 + 0x14) = fVar35 - fVar34;
          *(float *)(param_3 + 0x18) = fVar36 - fVar33;
          *(float *)(param_3 + 0x1c) = fVar31 - fVar15;
          if ((iVar20 < 3) &&
             (*(float *)(param_3 + (long)iVar20 * 4 + 0x10) <= fVar37 &&
              fVar37 != *(float *)(param_3 + (long)iVar20 * 4 + 0x10))) {
switchD_012c6647_caseD_0:
            return;
          }
        }
      }
    }
  }
  else {
LAB_012c6910:
    if (fVar37 <= fVar31) goto LAB_012c6b98;
    param_2 = pbVar27 + iVar29;
  }
LAB_012c691f:
  uVar19 = (uint)*param_2;
  uVar25 = (ulong)param_2[1];
  uVar23 = (uint)param_2[2];
  uVar30 = (uint)param_2[3];
  goto LAB_012c6637;
}

