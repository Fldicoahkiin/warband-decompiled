// hkpMoppLongRayVirtualMachine::queryRayOnTree(hkpMoppLongRayVirtualMachine::QueryInt const*, unsigned char const*, hkpMoppLongRayVirtualMachine::QueryFloat*, int)  Linux 0x12d24d0

/* hkpMoppLongRayVirtualMachine::queryRayOnTree(hkpMoppLongRayVirtualMachine::QueryInt const*,
   unsigned char const*, hkpMoppLongRayVirtualMachine::QueryFloat*, int) */

void __thiscall
hkpMoppLongRayVirtualMachine::queryRayOnTree
          (hkpMoppLongRayVirtualMachine *this,QueryInt *param_1,uchar *param_2,QueryFloat *param_3,
          int param_4)

{
  int *piVar1;
  byte *pbVar2;
  byte *pbVar3;
  QueryInt *pQVar4;
  QueryInt *pQVar5;
  QueryFloat *pQVar6;
  undefined8 *puVar7;
  hkLifoAllocator *phVar8;
  long lVar9;
  code *pcVar10;
  QueryInt *pQVar11;
  QueryInt *pQVar12;
  QueryInt *pQVar13;
  float fVar14;
  float fVar15;
  char cVar16;
  uint uVar17;
  int iVar18;
  void *extraout_RAX;
  long *plVar19;
  long lVar20;
  ulong uVar21;
  byte *pbVar22;
  void *pvVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  float fVar27;
  undefined8 *in_FS_OFFSET;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 local_78;
  undefined8 uStack_70;
  int local_68;
  float local_64;
  int local_60;
  int local_5c;
  long *local_58;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (DAT_0487d550 == '\0') {
    hkpCheckKeycode();
    hkpProcessFlyingColors(&DAT_0487d550);
    if (DAT_0487d550 == '\0') {
switchD_012d2537_caseD_0:
      return;
    }
  }
  uVar21 = (ulong)param_2[1];
  uVar24 = (uint)param_2[2];
  uVar25 = (uint)param_2[3];
  uVar17 = (uint)*param_2;
LAB_012d251f:
  if (0x70 < (byte)uVar17) {
switchD_012d2537_caseD_e:
    pcVar10 = (code *)swi(3);
    (*pcVar10)();
    return;
  }
  iVar26 = (int)uVar21;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar17) {
  case 0:
    goto switchD_012d2537_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    fVar29 = (float)uVar24;
    fVar33 = (float)iVar26;
    fVar30 = (float)uVar25;
    fVar34 = (float)(1 << ((byte)uVar17 & 0x1f));
    *(float *)param_3 = (*(float *)param_3 - fVar33) * fVar34;
    *(float *)(param_3 + 4) = (*(float *)(param_3 + 4) - fVar29) * fVar34;
    *(float *)(param_3 + 8) = (*(float *)(param_3 + 8) - fVar30) * fVar34;
    *(float *)(param_3 + 0xc) = (*(float *)(param_3 + 0xc) - 0.0) * fVar34;
    *(float *)(param_3 + 0x10) = (*(float *)(param_3 + 0x10) - fVar33) * fVar34;
    *(float *)(param_3 + 0x14) = (*(float *)(param_3 + 0x14) - fVar29) * fVar34;
    *(float *)(param_3 + 0x18) = (*(float *)(param_3 + 0x18) - fVar30) * fVar34;
    *(float *)(param_3 + 0x1c) = (*(float *)(param_3 + 0x1c) - 0.0) * fVar34;
    fVar27 = *(float *)param_1;
    pQVar11 = param_1 + 4;
    pQVar12 = param_1 + 8;
    pQVar13 = param_1 + 0xc;
    pQVar4 = param_1 + 0x14;
    local_5c = *(int *)(param_1 + 0x1c);
    pQVar5 = param_1 + 0x18;
    local_68 = uVar17 + *(int *)(param_1 + 0x10);
    param_1 = (QueryInt *)&local_78;
    local_78 = CONCAT44((*(float *)pQVar11 + fVar29) * fVar34,(fVar27 + fVar33) * fVar34);
    uStack_70 = CONCAT44((*(float *)pQVar13 + 0.0) * fVar34,(*(float *)pQVar12 + fVar30) * fVar34);
    local_64 = fVar34 * *(float *)pQVar4;
    local_60 = *(int *)pQVar5;
    uVar17 = (uint)param_2[4];
    uVar21 = (ulong)param_2[5];
    uVar24 = (uint)param_2[6];
    uVar25 = (uint)param_2[7];
    param_2 = param_2 + 4;
    goto LAB_012d251f;
  case 5:
    param_2 = param_2 + uVar21 + 2;
    goto LAB_012d2770;
  case 6:
    param_2 = param_2 + (long)(int)(iVar26 * 0x100 + uVar24) + 3;
    goto LAB_012d2770;
  case 7:
    param_2 = param_2 + (ulong)(iVar26 * 0x10000 + uVar24 * 0x100 + uVar25) + 4;
    goto LAB_012d2770;
  case 8:
    param_2 = param_2 + (ulong)(iVar26 * 0x1000000 +
                               uVar24 * 0x10000 + uVar25 * 0x100 + (uint)param_2[4]) + 5;
    goto LAB_012d2770;
  case 9:
    if (param_1 != (QueryInt *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      uStack_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(int *)(param_1 + 0x10);
      local_60 = *(int *)(param_1 + 0x18);
      local_64 = *(float *)(param_1 + 0x14);
      local_5c = *(int *)(param_1 + 0x1c);
    }
    local_60 = iVar26 + local_60;
    uVar17 = (uint)param_2[2];
    uVar21 = (ulong)param_2[3];
    uVar24 = (uint)param_2[4];
    uVar25 = (uint)param_2[5];
    param_2 = param_2 + 2;
    param_1 = (QueryInt *)&local_78;
    goto LAB_012d251f;
  case 10:
    if (param_1 != (QueryInt *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      uStack_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(int *)(param_1 + 0x10);
      local_60 = *(int *)(param_1 + 0x18);
      local_64 = *(float *)(param_1 + 0x14);
      local_5c = *(int *)(param_1 + 0x1c);
    }
    local_60 = iVar26 * 0x100 + uVar24 + local_60;
    uVar17 = (uint)param_2[3];
    uVar21 = (ulong)param_2[4];
    uVar24 = (uint)param_2[5];
    uVar25 = (uint)param_2[6];
    param_2 = param_2 + 3;
    param_1 = (QueryInt *)&local_78;
    goto LAB_012d251f;
  case 0xb:
    if (param_1 != (QueryInt *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      uStack_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(int *)(param_1 + 0x10);
      local_64 = *(float *)(param_1 + 0x14);
      local_5c = *(int *)(param_1 + 0x1c);
    }
    local_60 = uVar25 * 0x100 + uVar24 * 0x10000 + iVar26 * 0x1000000 + (uint)param_2[4];
    uVar17 = (uint)param_2[5];
    uVar21 = (ulong)param_2[6];
    uVar24 = (uint)param_2[7];
    uVar25 = (uint)param_2[8];
    param_2 = param_2 + 5;
    param_1 = (QueryInt *)&local_78;
    goto LAB_012d251f;
  case 0xc:
    param_4 = (iVar26 << 8 | uVar24) << 9;
    goto LAB_012d2977;
  case 0xd:
    uVar17 = (uint)param_2[5];
    uVar21 = (ulong)param_2[6];
    uVar24 = (uint)param_2[7];
    uVar25 = (uint)param_2[8];
    param_2 = param_2 + 5;
    goto LAB_012d251f;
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
    goto switchD_012d2537_caseD_e;
  case 0x10:
  case 0x11:
  case 0x12:
    iVar18 = uVar17 - 0x10;
    fVar34 = (float)uVar24;
    fVar29 = (float)iVar26;
    fVar27 = *(float *)(param_3 + (long)iVar18 * 4);
    fVar30 = *(float *)(param_3 + (long)iVar18 * 4 + 0x10);
    break;
  case 0x13:
    iVar18 = 999;
    fVar27 = *(float *)(param_3 + 8) + *(float *)(param_3 + 4);
    fVar30 = *(float *)(param_3 + 0x18) + *(float *)(param_3 + 0x14);
    fVar29 = (float)iVar26 + (float)iVar26;
    fVar34 = (float)uVar24 + (float)uVar24;
    break;
  case 0x14:
    iVar18 = 999;
    fVar30 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x18);
    fVar29 = ((float)iVar26 + (float)iVar26) - 255.0;
    fVar34 = ((float)uVar24 + (float)uVar24) - 255.0;
    fVar27 = *(float *)(param_3 + 4) - *(float *)(param_3 + 8);
    break;
  case 0x15:
    iVar18 = 999;
    fVar27 = *(float *)(param_3 + 8) + *(float *)param_3;
    fVar30 = *(float *)(param_3 + 0x18) + *(float *)(param_3 + 0x10);
    fVar29 = (float)iVar26 + (float)iVar26;
    fVar34 = (float)uVar24 + (float)uVar24;
    break;
  case 0x16:
    iVar18 = 999;
    fVar30 = *(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x18);
    fVar29 = ((float)iVar26 + (float)iVar26) - 255.0;
    fVar34 = ((float)uVar24 + (float)uVar24) - 255.0;
    fVar27 = *(float *)param_3 - *(float *)(param_3 + 8);
    break;
  case 0x17:
    iVar18 = 999;
    fVar27 = *(float *)(param_3 + 4) + *(float *)param_3;
    fVar30 = *(float *)(param_3 + 0x14) + *(float *)(param_3 + 0x10);
    fVar29 = (float)iVar26 + (float)iVar26;
    fVar34 = (float)uVar24 + (float)uVar24;
    break;
  case 0x18:
    iVar18 = 999;
    fVar30 = *(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x14);
    fVar29 = ((float)iVar26 + (float)iVar26) - 255.0;
    fVar34 = ((float)uVar24 + (float)uVar24) - 255.0;
    fVar27 = *(float *)param_3 - *(float *)(param_3 + 4);
    break;
  case 0x19:
    iVar18 = 999;
    fVar29 = (float)iVar26 * 3.0;
    fVar34 = (float)uVar24 * 3.0;
    fVar30 = *(float *)(param_3 + 0x14) + *(float *)(param_3 + 0x10) + *(float *)(param_3 + 0x18);
    fVar27 = *(float *)(param_3 + 4) + *(float *)param_3 + *(float *)(param_3 + 8);
    break;
  case 0x1a:
    iVar18 = 999;
    fVar29 = (float)iVar26 * 3.0 - 255.0;
    fVar34 = (float)uVar24 * 3.0 - 255.0;
    fVar30 = (*(float *)(param_3 + 0x14) + *(float *)(param_3 + 0x10)) - *(float *)(param_3 + 0x18);
    fVar27 = (*(float *)(param_3 + 4) + *(float *)param_3) - *(float *)(param_3 + 8);
    break;
  case 0x1b:
    iVar18 = 999;
    fVar29 = (float)iVar26 * 3.0 - 255.0;
    fVar34 = (float)uVar24 * 3.0 - 255.0;
    fVar30 = (*(float *)(param_3 + 0x18) + *(float *)(param_3 + 0x10)) - *(float *)(param_3 + 0x14);
    fVar27 = (*(float *)(param_3 + 8) + *(float *)param_3) - *(float *)(param_3 + 4);
    break;
  case 0x1c:
    iVar18 = 999;
    fVar29 = (float)iVar26 * 3.0 - 510.0;
    fVar34 = (float)uVar24 * 3.0 - 510.0;
    fVar30 = (*(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x14)) - *(float *)(param_3 + 0x18);
    fVar27 = (*(float *)param_3 - *(float *)(param_3 + 4)) - *(float *)(param_3 + 8);
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    fVar34 = (float)iVar26;
    iVar18 = uVar17 - 0x20;
    pbVar22 = param_2 + 3;
    iVar26 = 0;
    fVar27 = *(float *)(param_3 + (long)iVar18 * 4);
    fVar30 = *(float *)(param_3 + (long)iVar18 * 4 + 0x10);
    fVar29 = fVar34 + 1.0;
    if (fVar27 < fVar34) goto LAB_012d29e0;
    goto LAB_012d2ce0;
  case 0x23:
  case 0x24:
  case 0x25:
    iVar18 = uVar17 - 0x23;
    fVar29 = (float)iVar26;
    fVar34 = (float)uVar24;
    fVar27 = *(float *)(param_3 + (long)iVar18 * 4);
    fVar30 = *(float *)(param_3 + (long)iVar18 * 4 + 0x10);
    iVar26 = (uint)param_2[4] + uVar25 * 0x100;
    pbVar22 = param_2 + 7;
    uVar24 = (uint)CONCAT11(param_2[5],param_2[6]);
    goto LAB_012d29d7;
  case 0x26:
  case 0x27:
  case 0x28:
    fVar30 = (float)iVar26;
    param_2 = param_2 + 3;
    fVar27 = (float)uVar24;
    lVar20 = (long)(int)(uVar17 - 0x26);
    goto LAB_012d2e92;
  case 0x29:
  case 0x2a:
  case 0x2b:
    pbVar22 = param_2 + 4;
    pbVar2 = param_2 + 6;
    lVar20 = (long)(int)(uVar17 - 0x29);
    pbVar3 = param_2 + 5;
    param_2 = param_2 + 7;
    fVar30 = (float)(iVar26 * 0x10000 + uVar24 * 0x100 + uVar25) *
             *(float *)(param_1 + 0x14) * *(float *)(this + 0x20) - *(float *)(param_1 + lVar20 * 4)
    ;
    fVar27 = (float)((uint)*pbVar3 * 0x100 + (uint)*pbVar22 * 0x10000 + (uint)*pbVar2) *
             *(float *)(param_1 + 0x14) * *(float *)(this + 0x20) - *(float *)(param_1 + lVar20 * 4)
    ;
LAB_012d2e92:
    fVar34 = *(float *)(param_3 + lVar20 * 4);
    fVar29 = *(float *)(param_3 + lVar20 * 4 + 0x10);
    if (fVar29 <= fVar34) {
      if (fVar27 < fVar29) {
        return;
      }
      if (fVar34 < fVar30) {
        return;
      }
      lVar20 = 1;
    }
    else {
      if (fVar27 < fVar34) {
        return;
      }
      if (fVar29 < fVar30) {
        return;
      }
      lVar20 = 0;
    }
    fVar33 = *(float *)param_3;
    fVar28 = *(float *)(param_3 + 4);
    fVar31 = *(float *)(param_3 + 8);
    fVar32 = *(float *)(param_3 + 0xc);
    fVar35 = *(float *)(param_3 + 0x10);
    fVar37 = *(float *)(param_3 + 0x14);
    fVar14 = *(float *)(param_3 + 0x18);
    fVar15 = *(float *)(param_3 + 0x1c);
    fVar36 = fVar34 - fVar27;
    if ((fVar29 - fVar27) * fVar36 < 0.0) {
      fVar36 = fVar36 / (fVar36 - (fVar29 - fVar27));
      pQVar6 = param_3 + (long)(1 - (int)lVar20) * 0x10;
      *(float *)pQVar6 = fVar36 * (fVar35 - fVar33) + fVar33;
      *(float *)(pQVar6 + 4) = fVar36 * (fVar37 - fVar28) + fVar28;
      *(float *)(pQVar6 + 8) = fVar36 * (fVar14 - fVar31) + fVar31;
      *(float *)(pQVar6 + 0xc) = fVar36 * (fVar15 - fVar32) + fVar32;
    }
    fVar34 = fVar34 - fVar30;
    if ((fVar29 - fVar30) * fVar34 < 0.0) {
      fVar34 = fVar34 / (fVar34 - (fVar29 - fVar30));
      pQVar6 = param_3 + lVar20 * 0x10;
      *(float *)pQVar6 = fVar34 * (fVar35 - fVar33) + fVar33;
      *(float *)(pQVar6 + 4) = fVar34 * (fVar37 - fVar28) + fVar28;
      *(float *)(pQVar6 + 8) = fVar34 * (fVar14 - fVar31) + fVar31;
      *(float *)(pQVar6 + 0xc) = fVar34 * (fVar15 - fVar32) + fVar32;
    }
    goto LAB_012d2770;
  default:
    uVar21 = (ulong)(uVar17 - 0x30);
  case 0x50:
    goto switchD_012d2537_caseD_50;
  case 0x51:
    uVar21 = (ulong)(iVar26 * 0x100 + uVar24);
    goto switchD_012d2537_caseD_50;
  case 0x52:
    uVar21 = (ulong)(iVar26 * 0x10000 + uVar24 * 0x100 + uVar25);
    goto switchD_012d2537_caseD_50;
  case 0x53:
    uVar21 = (ulong)((uint)param_2[4] + uVar24 * 0x10000 + iVar26 * 0x1000000 + uVar25 * 0x100);
switchD_012d2537_caseD_50:
    puVar7 = *(undefined8 **)(this + 0x58);
    fVar27 = (float)((param_4 >> 9) << 8 & *(uint *)(this + 0x98) |
                    (int)uVar21 + *(int *)(param_1 + 0x18));
    if ((puVar7 != (undefined8 *)0x0) &&
       (cVar16 = (**(code **)*puVar7)(puVar7,this + 0x30,*(undefined8 *)(this + 0x90),fVar27),
       cVar16 == '\0')) {
      return;
    }
    phVar8 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar23 = *(void **)(phVar8 + 0x18);
    if ((*(int *)(phVar8 + 0x10) < 0x200) || (*(ulong *)(phVar8 + 0x20) < (long)pvVar23 + 0x200U)) {
      hkLifoAllocator::allocateFromNewSlab(phVar8,0x200);
      pvVar23 = extraout_RAX;
    }
    else {
      *(ulong *)(phVar8 + 0x18) = (long)pvVar23 + 0x200U;
    }
    plVar19 = (long *)(**(code **)(**(long **)(this + 0x90) + 0x30))
                                (*(long **)(this + 0x90),fVar27,pvVar23);
    if (*(long *)(this + 0x78) == 0) {
      uStack_40 = *(long *)(this + 0x88);
      local_48 = *(undefined8 *)(uStack_40 + 0x10);
      local_58 = plVar19;
      fStack_50 = fVar27;
      (**(code **)(*plVar19 + 0x40))(plVar19,this + 0x30,&local_58,*(undefined8 *)(this + 0x80));
      *(undefined4 *)(this + 0x74) = *(undefined4 *)(*(long *)(this + 0x80) + 8);
    }
    else {
      piVar1 = (int *)(*(long *)(this + 0x78) + 0x40);
      *piVar1 = *piVar1 + 1;
      cVar16 = (**(code **)(*plVar19 + 0x38))(plVar19,this + 0x30,*(undefined8 *)(this + 0x78));
      *(int *)(*(long *)(this + 0x78) + 0x40) = *(int *)(*(long *)(this + 0x78) + 0x40) + -1;
      if (cVar16 != '\0') {
        lVar20 = *(long *)(this + 0x78);
        this[0x70] = (hkpMoppLongRayVirtualMachine)0x1;
        *(undefined4 *)(this + 0x74) = *(undefined4 *)(lVar20 + 0x10);
        *(float *)(lVar20 + 0x20 + (long)*(int *)(lVar20 + 0x40) * 4) = fVar27;
      }
    }
    phVar8 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar8 + 0x10) < 0x200) || (*(long *)(phVar8 + 0x18) != (long)pvVar23 + 0x200))
       || (pvVar23 == *(void **)(phVar8 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar8,pvVar23,0x200);
      return;
    }
    *(void **)(phVar8 + 0x18) = pvVar23;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    (&local_5c)[uVar17 - 0x60] = iVar26;
    goto LAB_012d2ff6;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    param_2 = param_2 + 3;
    (&local_5c)[uVar17 - 100] = iVar26 * 0x100 + uVar24;
    goto LAB_012d2ff6;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    pbVar22 = param_2 + 4;
    param_2 = param_2 + 5;
    (&local_5c)[uVar17 - 0x68] =
         uVar25 * 0x100 + uVar24 * 0x10000 + iVar26 * 0x1000000 + (uint)*pbVar22;
LAB_012d2ff6:
    if (param_1 != (QueryInt *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      uStack_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(int *)(param_1 + 0x10);
      local_64 = *(float *)(param_1 + 0x14);
      local_60 = *(int *)(param_1 + 0x18);
    }
    uVar17 = (uint)*param_2;
    uVar21 = (ulong)param_2[1];
    uVar24 = (uint)param_2[2];
    uVar25 = (uint)param_2[3];
    param_1 = (QueryInt *)&local_78;
    goto LAB_012d251f;
  case 0x70:
    param_4 = uVar25 * 0x100 + uVar24 * 0x10000 + iVar26 * 0x1000000 + (uint)param_2[4];
LAB_012d2977:
    param_2 = (uchar *)((long)param_4 + *(long *)(*(long *)(this + 0x18) + 0x20));
    goto LAB_012d2770;
  }
  pbVar22 = param_2 + 4;
  iVar26 = 0;
  uVar24 = uVar25;
LAB_012d29d7:
  if (fVar34 <= fVar27) {
LAB_012d2ce0:
    lVar20 = (long)(int)uVar24;
    param_2 = pbVar22 + lVar20;
    if ((fVar30 <= fVar29) || (fVar27 <= fVar29)) {
      fVar33 = *(float *)param_3;
      fVar28 = *(float *)(param_3 + 4);
      local_58 = *(long **)param_3;
      fStack_50 = *(float *)(param_3 + 8);
      fStack_4c = *(float *)(param_3 + 0xc);
      fVar35 = fVar27 - fVar29;
      fVar31 = *(float *)(param_3 + 0x10);
      local_48 = *(undefined8 *)(param_3 + 0x10);
      fVar32 = *(float *)(param_3 + 0x18);
      uStack_40 = *(long *)(param_3 + 0x18);
      fVar37 = fVar30 - fVar29;
      fVar27 = fVar27 - fVar34;
      fVar30 = fVar30 - fVar34;
      if (fVar37 <= fVar35) {
        if (fVar30 * fVar27 < 0.0) {
          fVar27 = fVar27 / (fVar27 - fVar30);
          local_48 = CONCAT44(fVar27 * (*(float *)(param_3 + 0x14) - fVar28) + fVar28,
                              fVar27 * (fVar31 - fVar33) + fVar33);
          uStack_40 = CONCAT44(fVar27 * (*(float *)(param_3 + 0x1c) - fStack_4c) + fStack_4c,
                               fVar27 * (fVar32 - fStack_50) + fStack_50);
        }
        queryRayOnTree(this,param_1,param_2,(QueryFloat *)&local_58,param_4);
        if (fVar37 * fVar35 < 0.0) {
          fVar35 = fVar35 / (fVar35 - fVar37);
          *(float *)param_3 =
               fVar35 * (*(float *)(param_3 + 0x10) - *(float *)param_3) + *(float *)param_3;
          *(float *)(param_3 + 4) =
               fVar35 * (*(float *)(param_3 + 0x14) - *(float *)(param_3 + 4)) +
               *(float *)(param_3 + 4);
          *(float *)(param_3 + 8) =
               fVar35 * (*(float *)(param_3 + 0x18) - *(float *)(param_3 + 8)) +
               *(float *)(param_3 + 8);
          *(float *)(param_3 + 0xc) =
               fVar35 * (*(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0xc)) +
               *(float *)(param_3 + 0xc);
        }
        fVar27 = *(float *)(this + 0x74);
        if (fVar27 < 1.0) {
          lVar9 = *(long *)(this + 0x18);
          fVar28 = (fVar27 * (*(float *)(this + 0x40) - *(float *)(this + 0x30)) +
                   *(float *)(this + 0x30)) - *(float *)(lVar9 + 0x10);
          fVar31 = (fVar27 * (*(float *)(this + 0x44) - *(float *)(this + 0x34)) +
                   *(float *)(this + 0x34)) - *(float *)(lVar9 + 0x14);
          fVar32 = (fVar27 * (*(float *)(this + 0x48) - *(float *)(this + 0x38)) +
                   *(float *)(this + 0x38)) - *(float *)(lVar9 + 0x18);
          fVar30 = (fVar27 * (*(float *)(this + 0x4c) - *(float *)(this + 0x3c)) +
                   *(float *)(this + 0x3c)) - *(float *)(lVar9 + 0x1c);
          *(float *)(param_3 + 0x10) = fVar28;
          *(float *)(param_3 + 0x14) = fVar31;
          *(float *)(param_3 + 0x18) = fVar32;
          *(float *)(param_3 + 0x1c) = fVar30;
          fVar27 = *(float *)(param_1 + 0x14);
          fVar28 = fVar27 * fVar28;
          fVar31 = fVar27 * fVar31;
          fVar32 = fVar27 * fVar32;
          fVar27 = fVar27 * fVar30;
          *(float *)(param_3 + 0x10) = fVar28;
          *(float *)(param_3 + 0x14) = fVar31;
          *(float *)(param_3 + 0x18) = fVar32;
          *(float *)(param_3 + 0x1c) = fVar27;
          fVar30 = *(float *)(param_1 + 4);
          fVar34 = *(float *)(param_1 + 8);
          fVar33 = *(float *)(param_1 + 0xc);
          *(float *)(param_3 + 0x10) = fVar28 - *(float *)param_1;
          *(float *)(param_3 + 0x14) = fVar31 - fVar30;
          *(float *)(param_3 + 0x18) = fVar32 - fVar34;
          *(float *)(param_3 + 0x1c) = fVar27 - fVar33;
          if ((iVar18 < 3) && (fVar29 < *(float *)(param_3 + (long)iVar18 * 4 + 0x10))) {
            return;
          }
        }
        param_2 = param_2 + (iVar26 - lVar20);
      }
      else {
        if (fVar37 * fVar35 < 0.0) {
          fVar35 = fVar35 / (fVar35 - fVar37);
          local_48 = CONCAT44(fVar35 * (*(float *)(param_3 + 0x14) - fVar28) + fVar28,
                              fVar35 * (fVar31 - fVar33) + fVar33);
          uStack_40 = CONCAT44(fVar35 * (*(float *)(param_3 + 0x1c) - fStack_4c) + fStack_4c,
                               fVar35 * (fVar32 - fStack_50) + fStack_50);
        }
        queryRayOnTree(this,param_1,param_2 + (iVar26 - lVar20),(QueryFloat *)&local_58,param_4);
        if (fVar30 * fVar27 < 0.0) {
          fVar27 = fVar27 / (fVar27 - fVar30);
          *(float *)param_3 =
               fVar27 * (*(float *)(param_3 + 0x10) - *(float *)param_3) + *(float *)param_3;
          *(float *)(param_3 + 4) =
               fVar27 * (*(float *)(param_3 + 0x14) - *(float *)(param_3 + 4)) +
               *(float *)(param_3 + 4);
          *(float *)(param_3 + 8) =
               fVar27 * (*(float *)(param_3 + 0x18) - *(float *)(param_3 + 8)) +
               *(float *)(param_3 + 8);
          *(float *)(param_3 + 0xc) =
               fVar27 * (*(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0xc)) +
               *(float *)(param_3 + 0xc);
        }
        fVar27 = *(float *)(this + 0x74);
        if (fVar27 < 1.0) {
          lVar20 = *(long *)(this + 0x18);
          fVar28 = (fVar27 * (*(float *)(this + 0x40) - *(float *)(this + 0x30)) +
                   *(float *)(this + 0x30)) - *(float *)(lVar20 + 0x10);
          fVar31 = (fVar27 * (*(float *)(this + 0x44) - *(float *)(this + 0x34)) +
                   *(float *)(this + 0x34)) - *(float *)(lVar20 + 0x14);
          fVar32 = (fVar27 * (*(float *)(this + 0x48) - *(float *)(this + 0x38)) +
                   *(float *)(this + 0x38)) - *(float *)(lVar20 + 0x18);
          fVar30 = (fVar27 * (*(float *)(this + 0x4c) - *(float *)(this + 0x3c)) +
                   *(float *)(this + 0x3c)) - *(float *)(lVar20 + 0x1c);
          *(float *)(param_3 + 0x10) = fVar28;
          *(float *)(param_3 + 0x14) = fVar31;
          *(float *)(param_3 + 0x18) = fVar32;
          *(float *)(param_3 + 0x1c) = fVar30;
          fVar27 = *(float *)(param_1 + 0x14);
          fVar28 = fVar27 * fVar28;
          fVar31 = fVar27 * fVar31;
          fVar32 = fVar27 * fVar32;
          fVar27 = fVar27 * fVar30;
          *(float *)(param_3 + 0x10) = fVar28;
          *(float *)(param_3 + 0x14) = fVar31;
          *(float *)(param_3 + 0x18) = fVar32;
          *(float *)(param_3 + 0x1c) = fVar27;
          fVar30 = *(float *)(param_1 + 4);
          fVar29 = *(float *)(param_1 + 8);
          fVar33 = *(float *)(param_1 + 0xc);
          *(float *)(param_3 + 0x10) = fVar28 - *(float *)param_1;
          *(float *)(param_3 + 0x14) = fVar31 - fVar30;
          *(float *)(param_3 + 0x18) = fVar32 - fVar29;
          *(float *)(param_3 + 0x1c) = fVar27 - fVar33;
          if ((iVar18 < 3) &&
             (*(float *)(param_3 + (long)iVar18 * 4 + 0x10) <= fVar34 &&
              fVar34 != *(float *)(param_3 + (long)iVar18 * 4 + 0x10))) {
            return;
          }
        }
      }
    }
  }
  else {
LAB_012d29e0:
    if (fVar34 <= fVar30) goto LAB_012d2ce0;
    param_2 = pbVar22 + iVar26;
  }
LAB_012d2770:
  uVar17 = (uint)*param_2;
  uVar21 = (ulong)param_2[1];
  uVar24 = (uint)param_2[2];
  uVar25 = (uint)param_2[3];
  goto LAB_012d251f;
}

