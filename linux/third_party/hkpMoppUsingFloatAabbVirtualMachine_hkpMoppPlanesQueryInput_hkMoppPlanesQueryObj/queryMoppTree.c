// hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput, hkMoppPlanesQueryObject>::queryMoppTree(hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput, hkMoppPlanesQueryObject>::hkpMoppUsingFloatAabbVirtualMachineQueryInt const*, unsigned char const*, hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput, hkMoppPlanesQueryObject>::hkpMoppTempAabb&)  Linux 0x12d3e90

/* hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,
   hkMoppPlanesQueryObject>::queryMoppTree(hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,
   hkMoppPlanesQueryObject>::hkpMoppUsingFloatAabbVirtualMachineQueryInt const*, unsigned char
   const*, hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,
   hkMoppPlanesQueryObject>::hkpMoppTempAabb&) */

void __thiscall
hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObject>::queryMoppTree
          (hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObject>
           *this,hkpMoppUsingFloatAabbVirtualMachineQueryInt *param_1,uchar *param_2,
          hkpMoppTempAabb *param_3)

{
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObject> *phVar1;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObject> *phVar2;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObject> *phVar3;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObject> *phVar4;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObject> *phVar5;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObject> *phVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte bVar9;
  byte bVar10;
  undefined4 uVar11;
  long *plVar12;
  code *pcVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint uVar20;
  int iVar21;
  long lVar22;
  byte bVar23;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObject> *phVar24;
  int iVar25;
  ulong uVar26;
  ulong uVar27;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObject> *phVar28;
  byte *pbVar29;
  uint uVar30;
  uint uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  int local_80;
  int local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  phVar1 = this + 0x40;
  bVar23 = param_2[2];
  bVar9 = param_2[3];
  uVar20 = (uint)*param_2;
  uVar26 = (ulong)param_2[1];
  while( true ) {
    uVar27 = (ulong)bVar9;
    if (0x6b < (byte)uVar20) break;
    uVar31 = (uint)bVar23;
    iVar25 = (int)uVar26;
    uVar30 = (uint)bVar9;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(uVar20) {
    case 0:
      goto switchD_012d3eee_caseD_0;
    case 1:
    case 2:
    case 3:
    case 4:
      bVar23 = (byte)*(int *)(param_1 + 0x14);
      uVar27 = (ulong)param_2[5];
      local_70 = CONCAT44((uVar31 << (bVar23 & 0x1f)) + *(int *)(param_1 + 0xc),
                          (iVar25 << (bVar23 & 0x1f)) + *(int *)(param_1 + 8));
      local_68 = CONCAT44(*(int *)(param_1 + 0x14) - uVar20,
                          (uVar30 << (bVar23 & 0x1f)) + *(int *)(param_1 + 0x10));
      local_78 = CONCAT44(*(undefined4 *)(param_1 + 4),(int)local_78);
      local_78 = *(undefined8 *)param_1;
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
      uVar20 = (uint)param_2[4];
      param_2 = param_2 + 4;
      break;
    case 5:
      param_2 = param_2 + uVar26 + 2;
      uVar20 = (uint)*param_2;
      uVar27 = (ulong)param_2[1];
      break;
    case 6:
      param_2 = param_2 + (long)(int)(iVar25 * 0x100 + uVar31) + 3;
      uVar20 = (uint)*param_2;
      uVar27 = (ulong)param_2[1];
      break;
    case 7:
      param_2 = param_2 + (ulong)(iVar25 * 0x10000 + (uint)CONCAT11(bVar23,bVar9)) + 4;
      uVar20 = (uint)*param_2;
      uVar27 = (ulong)param_2[1];
      break;
    case 8:
      param_2 = param_2 + (ulong)(iVar25 * 0x1000000 +
                                 uVar31 * 0x10000 + uVar30 * 0x100 + (uint)param_2[4]) + 5;
      uVar20 = (uint)*param_2;
      uVar27 = (ulong)param_2[1];
      break;
    case 9:
      if (param_1 != (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78) {
        local_78 = *(undefined8 *)param_1;
        local_70 = *(undefined8 *)(param_1 + 8);
        local_68 = *(undefined8 *)(param_1 + 0x10);
      }
      local_78 = CONCAT44(local_78._4_4_,(int)local_78 + iVar25);
      param_2 = param_2 + 2;
      uVar20 = (uint)bVar23;
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
      break;
    case 10:
      if (param_1 != (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78) {
        local_78 = *(undefined8 *)param_1;
        local_70 = *(undefined8 *)(param_1 + 8);
        local_68 = *(undefined8 *)(param_1 + 0x10);
      }
      local_78 = CONCAT44(local_78._4_4_,(int)local_78 + iVar25 * 0x100 + uVar31);
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
      uVar20 = (uint)bVar9;
      uVar27 = (ulong)param_2[4];
      param_2 = param_2 + 3;
      break;
    case 0xb:
      if (param_1 != (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78) {
        local_78 = *(undefined8 *)param_1;
        local_70 = *(undefined8 *)(param_1 + 8);
        local_68 = *(undefined8 *)(param_1 + 0x10);
      }
      uVar20 = (uint)param_2[5];
      local_78 = CONCAT44(local_78._4_4_,
                          uVar30 * 0x100 + uVar31 * 0x10000 + iVar25 * 0x1000000 + (uint)param_2[4])
      ;
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
      uVar27 = (ulong)param_2[6];
      param_2 = param_2 + 5;
      break;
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
      goto switchD_012d3eee_caseD_c;
    case 0x10:
    case 0x11:
    case 0x12:
      lVar22 = (long)(int)(uVar20 - 0x10);
      local_58 = *(undefined8 *)param_3;
      uStack_50 = *(undefined8 *)(param_3 + 8);
      local_48 = *(undefined8 *)(param_3 + 0x10);
      uStack_40 = *(undefined8 *)(param_3 + 0x18);
      *(float *)(param_3 + lVar22 * 4 + 0x10) =
           (float)((iVar25 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                  *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
      uVar20 = 0;
      *(float *)((long)&local_58 + lVar22 * 4) =
           (float)(int)((uVar31 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                       *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
      pbVar29 = param_2 + 4;
      goto LAB_012d41d8;
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
      local_58 = *(undefined8 *)param_3;
      uStack_50 = *(undefined8 *)(param_3 + 8);
      pbVar29 = param_2 + 4;
      param_2 = pbVar29 + uVar27;
      local_48 = *(undefined8 *)(param_3 + 0x10);
      uStack_40 = *(undefined8 *)(param_3 + 0x18);
      queryMoppTree(this,param_1,pbVar29,(hkpMoppTempAabb *)&local_58);
      uVar20 = (uint)*param_2;
      uVar27 = (ulong)param_2[1];
      break;
    case 0x20:
    case 0x21:
    case 0x22:
      uVar11 = *(undefined4 *)(param_1 + 0x14);
      lVar22 = (long)(int)(uVar20 - 0x20);
      fVar40 = *(float *)(this + 0x14);
      local_58 = *(undefined8 *)param_3;
      uStack_50 = *(undefined8 *)(param_3 + 8);
      iVar21 = *(int *)(param_1 + lVar22 * 4 + 8);
      local_48 = *(undefined8 *)(param_3 + 0x10);
      uStack_40 = *(undefined8 *)(param_3 + 0x18);
      uVar20 = 0;
      *(float *)((long)&local_58 + lVar22 * 4) =
           (float)((iVar25 << ((byte)uVar11 & 0x1f)) + iVar21) * fVar40;
      *(float *)(param_3 + lVar22 * 4 + 0x10) =
           (float)(iVar21 + (iVar25 + 1 << ((byte)uVar11 & 0x1f))) * fVar40;
      pbVar29 = param_2 + 3;
      uVar27 = (ulong)bVar23;
      goto LAB_012d41d8;
    case 0x23:
    case 0x24:
    case 0x25:
      lVar22 = (long)(int)(uVar20 - 0x23);
      local_58 = *(undefined8 *)param_3;
      uStack_50 = *(undefined8 *)(param_3 + 8);
      local_48 = *(undefined8 *)(param_3 + 0x10);
      uStack_40 = *(undefined8 *)(param_3 + 0x18);
      *(float *)(param_3 + lVar22 * 4 + 0x10) =
           (float)((iVar25 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                  *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
      bVar23 = param_2[6];
      uVar20 = (uint)CONCAT11(bVar9,param_2[4]);
      *(float *)((long)&local_58 + lVar22 * 4) =
           (float)(int)((uVar31 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                       *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
      pbVar29 = param_2 + 7;
      uVar27 = (ulong)CONCAT11(param_2[5],bVar23);
LAB_012d41d8:
      while( true ) {
        param_2 = pbVar29 + (int)uVar20;
        bVar23 = *param_2;
        if (5 < bVar23 - 0x26) break;
        if (bVar23 < 0x29) {
          lVar22 = (long)(int)(bVar23 - 0x26);
          *(float *)(param_3 + lVar22 * 4) =
               (float)(int)(((uint)pbVar29[(long)(int)uVar20 + 1] <<
                            ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                           *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
          *(float *)(param_3 + lVar22 * 4 + 0x10) =
               (float)(int)(((uint)pbVar29[(long)(int)uVar20 + 2] <<
                            ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                           *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
          uVar20 = uVar20 + 3;
        }
        else {
          pbVar7 = pbVar29 + (long)(int)uVar20 + 1;
          pbVar8 = pbVar29 + (long)(int)uVar20 + 4;
          lVar22 = (long)(int)(bVar23 - 0x29);
          *(float *)(param_3 + lVar22 * 4) =
               (float)((uint)pbVar7[1] * 0x100 + (uint)*pbVar7 * 0x10000 + (uint)pbVar7[2]) *
               *(float *)(this + 0x14);
          *(float *)(param_3 + lVar22 * 4 + 0x10) =
               (float)((uint)pbVar8[1] * 0x100 + (uint)*pbVar8 * 0x10000 + (uint)pbVar8[2]) *
               *(float *)(this + 0x14);
          uVar20 = uVar20 + 7;
        }
      }
      while( true ) {
        iVar25 = (int)uVar27;
        pbVar7 = pbVar29 + iVar25;
        bVar23 = *pbVar7;
        if (5 < bVar23 - 0x26) break;
        if (bVar23 < 0x29) {
          lVar22 = (long)(int)(bVar23 - 0x26);
          uVar11 = *(undefined4 *)(param_1 + 0x14);
          uVar27 = (ulong)(iVar25 + 3);
          iVar21 = *(int *)(param_1 + lVar22 * 4 + 8);
          fVar40 = *(float *)(this + 0x14);
          bVar23 = pbVar29[(long)iVar25 + 2];
          *(float *)((long)&local_58 + lVar22 * 4) =
               (float)(int)(((uint)pbVar29[(long)iVar25 + 1] << ((byte)uVar11 & 0x1f)) + iVar21) *
               fVar40;
          *(float *)((long)&local_48 + lVar22 * 4) =
               (float)(int)(((uint)bVar23 << ((byte)uVar11 & 0x1f)) + iVar21) * fVar40;
        }
        else {
          pbVar7 = pbVar29 + (long)iVar25 + 1;
          fVar40 = *(float *)(this + 0x14);
          pbVar8 = pbVar29 + (long)iVar25 + 4;
          lVar22 = (long)(int)(bVar23 - 0x29);
          uVar27 = (ulong)(iVar25 + 7);
          bVar23 = pbVar8[1];
          bVar9 = *pbVar8;
          bVar10 = pbVar8[2];
          *(float *)((long)&local_58 + lVar22 * 4) =
               (float)((uint)pbVar7[1] * 0x100 + (uint)*pbVar7 * 0x10000 + (uint)pbVar7[2]) * fVar40
          ;
          *(float *)((long)&local_48 + lVar22 * 4) =
               (float)((uint)bVar23 * 0x100 + (uint)bVar9 * 0x10000 + (uint)bVar10) * fVar40;
        }
      }
      phVar2 = this + 0x240;
      local_80 = *(int *)(this + 0x34) + -1;
      fVar40 = (float)local_58 + (float)local_48;
      fVar41 = local_58._4_4_ + local_48._4_4_;
      fVar42 = (float)uStack_50 + (float)uStack_40;
      fVar43 = (float)local_48 - (float)local_58;
      fVar44 = local_48._4_4_ - local_58._4_4_;
      fVar45 = (float)uStack_40 - (float)uStack_50;
      if (local_80 < 0) {
LAB_012d4a24:
        hkpMoppFindAllVirtualMachine::queryOnTree
                  ((hkpMoppFindAllVirtualMachine *)(this + 0x20),
                   (hkpMoppFindAllVirtualMachineQuery *)param_1,pbVar7);
        local_7c = 1;
        local_80 = *(int *)(this + 0x34) + -1;
        fVar40 = *(float *)param_3 + *(float *)(param_3 + 0x10);
        fVar41 = *(float *)(param_3 + 4) + *(float *)(param_3 + 0x14);
        fVar42 = *(float *)(param_3 + 8) + *(float *)(param_3 + 0x18);
        fVar43 = *(float *)(param_3 + 0x10) - *(float *)param_3;
        fVar44 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 4);
        fVar45 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 8);
        if (-1 < local_80) goto LAB_012d472c;
      }
      else {
        uVar20 = 0xf;
        phVar24 = phVar2;
        phVar28 = phVar1;
        iVar25 = local_80;
        do {
          phVar3 = this + (long)(phVar24 + (0x250 - (long)phVar2));
          phVar4 = this + (long)(phVar24 + (0x260 - (long)phVar2));
          lVar22 = (long)phVar28 - (long)phVar1;
          phVar5 = this + lVar22 + 0x50;
          phVar6 = this + lVar22 + 0x60;
          fVar36 = *(float *)phVar24 * fVar43 + *(float *)phVar3 * fVar44 +
                   *(float *)phVar4 * fVar45;
          fVar37 = *(float *)(phVar24 + 4) * fVar43 + *(float *)(phVar3 + 4) * fVar44 +
                   *(float *)(phVar4 + 4) * fVar45;
          fVar38 = *(float *)(phVar24 + 8) * fVar43 + *(float *)(phVar3 + 8) * fVar44 +
                   *(float *)(phVar4 + 8) * fVar45;
          fVar39 = *(float *)(phVar24 + 0xc) * fVar43 + *(float *)(phVar3 + 0xc) * fVar44 +
                   *(float *)(phVar4 + 0xc) * fVar45;
          phVar3 = this + lVar22 + 0x70;
          fVar32 = *(float *)phVar28 * fVar40 + *(float *)phVar5 * fVar41 +
                   *(float *)phVar6 * fVar42 + *(float *)phVar3;
          fVar33 = *(float *)(phVar28 + 4) * fVar40 + *(float *)(phVar5 + 4) * fVar41 +
                   *(float *)(phVar6 + 4) * fVar42 + *(float *)(phVar3 + 4);
          fVar34 = *(float *)(phVar28 + 8) * fVar40 + *(float *)(phVar5 + 8) * fVar41 +
                   *(float *)(phVar6 + 8) * fVar42 + *(float *)(phVar3 + 8);
          fVar35 = *(float *)(phVar28 + 0xc) * fVar40 + *(float *)(phVar5 + 0xc) * fVar41 +
                   *(float *)(phVar6 + 0xc) * fVar42 + *(float *)(phVar3 + 0xc);
          auVar18._4_4_ = -(uint)(fVar33 - fVar37 < 0.0);
          auVar18._0_4_ = -(uint)(fVar32 - fVar36 < 0.0);
          auVar18._8_4_ = -(uint)(fVar34 - fVar38 < 0.0);
          auVar18._12_4_ = -(uint)(fVar35 - fVar39 < 0.0);
          iVar21 = movmskps((int)lVar22,auVar18);
          if (iVar21 != 0xf) {
            local_7c = 0;
            fVar40 = *(float *)param_3 + *(float *)(param_3 + 0x10);
            fVar41 = *(float *)(param_3 + 4) + *(float *)(param_3 + 0x14);
            fVar42 = *(float *)(param_3 + 8) + *(float *)(param_3 + 0x18);
            fVar43 = *(float *)(param_3 + 0x10) - *(float *)param_3;
            fVar44 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 4);
            fVar45 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 8);
            goto LAB_012d472c;
          }
          iVar25 = iVar25 + -1;
          phVar28 = phVar28 + 0x40;
          phVar24 = phVar24 + 0x40;
          auVar16._4_4_ = -(uint)(fVar33 + fVar37 < 0.0);
          auVar16._0_4_ = -(uint)(fVar32 + fVar36 < 0.0);
          auVar16._8_4_ = -(uint)(fVar34 + fVar38 < 0.0);
          auVar16._12_4_ = -(uint)(fVar35 + fVar39 < 0.0);
          uVar31 = movmskps(0xf,auVar16);
          uVar20 = uVar20 & uVar31;
        } while (iVar25 != -1);
        if (uVar20 == 0xf) goto LAB_012d4a24;
        local_7c = 2;
        fVar40 = *(float *)param_3 + *(float *)(param_3 + 0x10);
        fVar41 = *(float *)(param_3 + 4) + *(float *)(param_3 + 0x14);
        fVar42 = *(float *)(param_3 + 8) + *(float *)(param_3 + 0x18);
        fVar43 = *(float *)(param_3 + 0x10) - *(float *)param_3;
        fVar44 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 4);
        fVar45 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 8);
LAB_012d472c:
        uVar20 = 0xf;
        phVar24 = phVar2;
        phVar28 = phVar1;
        do {
          phVar3 = this + (long)(phVar24 + (0x250 - (long)phVar2));
          phVar4 = this + (long)(phVar24 + (0x260 - (long)phVar2));
          lVar22 = (long)phVar28 - (long)phVar1;
          phVar5 = this + lVar22 + 0x50;
          phVar6 = this + lVar22 + 0x60;
          fVar36 = *(float *)phVar24 * fVar43 + *(float *)phVar3 * fVar44 +
                   *(float *)phVar4 * fVar45;
          fVar37 = *(float *)(phVar24 + 4) * fVar43 + *(float *)(phVar3 + 4) * fVar44 +
                   *(float *)(phVar4 + 4) * fVar45;
          fVar38 = *(float *)(phVar24 + 8) * fVar43 + *(float *)(phVar3 + 8) * fVar44 +
                   *(float *)(phVar4 + 8) * fVar45;
          fVar39 = *(float *)(phVar24 + 0xc) * fVar43 + *(float *)(phVar3 + 0xc) * fVar44 +
                   *(float *)(phVar4 + 0xc) * fVar45;
          phVar3 = this + lVar22 + 0x70;
          fVar32 = *(float *)phVar28 * fVar40 + *(float *)phVar5 * fVar41 +
                   *(float *)phVar6 * fVar42 + *(float *)phVar3;
          fVar33 = *(float *)(phVar28 + 4) * fVar40 + *(float *)(phVar5 + 4) * fVar41 +
                   *(float *)(phVar6 + 4) * fVar42 + *(float *)(phVar3 + 4);
          fVar34 = *(float *)(phVar28 + 8) * fVar40 + *(float *)(phVar5 + 8) * fVar41 +
                   *(float *)(phVar6 + 8) * fVar42 + *(float *)(phVar3 + 8);
          fVar35 = *(float *)(phVar28 + 0xc) * fVar40 + *(float *)(phVar5 + 0xc) * fVar41 +
                   *(float *)(phVar6 + 0xc) * fVar42 + *(float *)(phVar3 + 0xc);
          auVar19._4_4_ = -(uint)(fVar33 - fVar37 < 0.0);
          auVar19._0_4_ = -(uint)(fVar32 - fVar36 < 0.0);
          auVar19._8_4_ = -(uint)(fVar34 - fVar38 < 0.0);
          auVar19._12_4_ = -(uint)(fVar35 - fVar39 < 0.0);
          iVar25 = movmskps((int)lVar22,auVar19);
          if (iVar25 != 0xf) goto LAB_012d4800;
          phVar28 = phVar28 + 0x40;
          phVar24 = phVar24 + 0x40;
          auVar15._4_4_ = -(uint)(fVar33 + fVar37 < 0.0);
          auVar15._0_4_ = -(uint)(fVar32 + fVar36 < 0.0);
          auVar15._8_4_ = -(uint)(fVar34 + fVar38 < 0.0);
          auVar15._12_4_ = -(uint)(fVar35 + fVar39 < 0.0);
          uVar31 = movmskps(0xf,auVar15);
          uVar20 = uVar20 & uVar31;
          local_80 = local_80 + -1;
        } while (-1 < local_80);
        if (uVar20 != 0xf) {
          if (local_7c == 2) {
            queryMoppTree(this,param_1,pbVar7,(hkpMoppTempAabb *)&local_58);
            uVar20 = (uint)*param_2;
            uVar27 = (ulong)param_2[1];
          }
          else {
            uVar20 = (uint)*param_2;
            uVar27 = (ulong)param_2[1];
          }
          break;
        }
      }
      hkpMoppFindAllVirtualMachine::queryOnTree
                ((hkpMoppFindAllVirtualMachine *)(this + 0x20),
                 (hkpMoppFindAllVirtualMachineQuery *)param_1,param_2);
LAB_012d4800:
      if (local_7c != 2) {
        return;
      }
      *(undefined8 *)param_3 = local_58;
      *(undefined8 *)(param_3 + 8) = uStack_50;
      *(undefined8 *)(param_3 + 0x10) = local_48;
      *(undefined8 *)(param_3 + 0x18) = uStack_40;
      uVar20 = (uint)*pbVar7;
      uVar27 = (ulong)pbVar7[1];
      param_2 = pbVar7;
      break;
    case 0x26:
    case 0x27:
    case 0x28:
      pbVar29 = param_2 + 3;
      lVar22 = (long)(int)(uVar20 - 0x26);
      *(float *)(param_3 + lVar22 * 4) =
           (float)((iVar25 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                  *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
      *(float *)(param_3 + lVar22 * 4 + 0x10) =
           (float)(int)((uVar31 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                       *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
      goto LAB_012d4490;
    case 0x29:
    case 0x2a:
    case 0x2b:
      *(float *)(param_3 + (long)(int)(uVar20 - 0x29) * 4) =
           (float)(iVar25 * 0x10000 + uVar31 * 0x100 + uVar30) * *(float *)(this + 0x14);
      pbVar29 = param_2 + 7;
      *(float *)(param_3 + (long)(int)(uVar20 - 0x29) * 4 + 0x10) =
           (float)((uint)param_2[5] * 0x100 + (uint)param_2[4] * 0x10000 + (uint)param_2[6]) *
           *(float *)(this + 0x14);
LAB_012d4490:
      if (5 < (byte)(*pbVar29 - 0x26)) {
        phVar2 = this + 0x240;
        iVar25 = *(int *)(this + 0x34) + -1;
        fVar40 = *(float *)param_3 + *(float *)(param_3 + 0x10);
        fVar41 = *(float *)(param_3 + 4) + *(float *)(param_3 + 0x14);
        fVar42 = *(float *)(param_3 + 8) + *(float *)(param_3 + 0x18);
        fVar43 = *(float *)(param_3 + 0x10) - *(float *)param_3;
        fVar44 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 4);
        fVar45 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 8);
        if (iVar25 < 0) {
LAB_012d49e4:
          hkpMoppFindAllVirtualMachine::queryOnTree
                    ((hkpMoppFindAllVirtualMachine *)(this + 0x20),
                     (hkpMoppFindAllVirtualMachineQuery *)param_1,pbVar29);
          return;
        }
        uVar20 = 0xf;
        phVar24 = phVar1;
        phVar28 = phVar2;
        do {
          phVar3 = this + (long)(phVar28 + (0x250 - (long)phVar2));
          phVar4 = this + (long)(phVar28 + (0x260 - (long)phVar2));
          lVar22 = (long)phVar24 - (long)phVar1;
          phVar5 = this + lVar22 + 0x50;
          phVar6 = this + lVar22 + 0x60;
          fVar36 = *(float *)phVar28 * fVar43 + *(float *)phVar3 * fVar44 +
                   *(float *)phVar4 * fVar45;
          fVar37 = *(float *)(phVar28 + 4) * fVar43 + *(float *)(phVar3 + 4) * fVar44 +
                   *(float *)(phVar4 + 4) * fVar45;
          fVar38 = *(float *)(phVar28 + 8) * fVar43 + *(float *)(phVar3 + 8) * fVar44 +
                   *(float *)(phVar4 + 8) * fVar45;
          fVar39 = *(float *)(phVar28 + 0xc) * fVar43 + *(float *)(phVar3 + 0xc) * fVar44 +
                   *(float *)(phVar4 + 0xc) * fVar45;
          phVar3 = this + lVar22 + 0x70;
          fVar32 = *(float *)phVar24 * fVar40 + *(float *)phVar5 * fVar41 +
                   *(float *)phVar6 * fVar42 + *(float *)phVar3;
          fVar33 = *(float *)(phVar24 + 4) * fVar40 + *(float *)(phVar5 + 4) * fVar41 +
                   *(float *)(phVar6 + 4) * fVar42 + *(float *)(phVar3 + 4);
          fVar34 = *(float *)(phVar24 + 8) * fVar40 + *(float *)(phVar5 + 8) * fVar41 +
                   *(float *)(phVar6 + 8) * fVar42 + *(float *)(phVar3 + 8);
          fVar35 = *(float *)(phVar24 + 0xc) * fVar40 + *(float *)(phVar5 + 0xc) * fVar41 +
                   *(float *)(phVar6 + 0xc) * fVar42 + *(float *)(phVar3 + 0xc);
          auVar17._4_4_ = -(uint)(fVar33 - fVar37 < 0.0);
          auVar17._0_4_ = -(uint)(fVar32 - fVar36 < 0.0);
          auVar17._8_4_ = -(uint)(fVar34 - fVar38 < 0.0);
          auVar17._12_4_ = -(uint)(fVar35 - fVar39 < 0.0);
          iVar21 = movmskps((int)lVar22,auVar17);
          if (iVar21 != 0xf) {
            return;
          }
          iVar25 = iVar25 + -1;
          phVar24 = phVar24 + 0x40;
          phVar28 = phVar28 + 0x40;
          auVar14._4_4_ = -(uint)(fVar33 + fVar37 < 0.0);
          auVar14._0_4_ = -(uint)(fVar32 + fVar36 < 0.0);
          auVar14._8_4_ = -(uint)(fVar34 + fVar38 < 0.0);
          auVar14._12_4_ = -(uint)(fVar35 + fVar39 < 0.0);
          uVar31 = movmskps(0xf,auVar14);
          uVar20 = uVar20 & uVar31;
        } while (iVar25 != -1);
        if (uVar20 == 0xf) goto LAB_012d49e4;
      }
      uVar20 = (uint)*pbVar29;
      uVar27 = (ulong)pbVar29[1];
      param_2 = pbVar29;
      break;
    default:
      uVar31 = uVar20 - 0x30;
      goto LAB_012d3f01;
    case 0x50:
      uVar31 = (uint)(byte)uVar26;
      goto LAB_012d3f01;
    case 0x51:
      uVar31 = uVar31 + iVar25 * 0x100;
      goto LAB_012d3f01;
    case 0x52:
      uVar31 = (uint)CONCAT11(bVar23,bVar9) + iVar25 * 0x10000;
      goto LAB_012d3f01;
    case 0x53:
      uVar31 = uVar30 * 0x100 + (uint)param_2[4] + uVar31 * 0x10000 + iVar25 * 0x1000000;
LAB_012d3f01:
      plVar12 = *(long **)this;
      iVar25 = *(int *)param_1;
      uVar20 = *(uint *)(plVar12 + 1);
      if (uVar20 == (*(uint *)((long)plVar12 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar12,4)
        ;
        uVar20 = *(uint *)(plVar12 + 1);
      }
      *(uint *)(plVar12 + 1) = uVar20 + 1;
      *(uint *)(*plVar12 + (long)(int)uVar20 * 4) = uVar31 + iVar25;
switchD_012d3eee_caseD_0:
      return;
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
      pbVar29 = param_2 + 2;
      *(int *)((long)&local_78 + (ulong)(uVar20 - 0x60) * 4 + 4) = iVar25;
      goto LAB_012d3f68;
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
      pbVar29 = param_2 + 3;
      *(uint *)((long)&local_78 + (ulong)(uVar20 - 100) * 4 + 4) = iVar25 * 0x100 + uVar31;
      goto LAB_012d3f68;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
      pbVar29 = param_2 + 5;
      *(uint *)((long)&local_78 + (ulong)(uVar20 - 0x68) * 4 + 4) =
           uVar30 * 0x100 + uVar31 * 0x10000 + iVar25 * 0x1000000 + (uint)param_2[4];
LAB_012d3f68:
      uVar11 = local_78._4_4_;
      if (param_1 != (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78) {
        local_78 = *(undefined8 *)param_1;
        local_70 = *(undefined8 *)(param_1 + 8);
        local_68 = *(undefined8 *)(param_1 + 0x10);
      }
      local_78 = CONCAT44(uVar11,(int)local_78);
      uVar27 = (ulong)pbVar29[1];
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
      uVar20 = (uint)*pbVar29;
      param_2 = pbVar29;
    }
    bVar23 = param_2[2];
    bVar9 = param_2[3];
    uVar26 = uVar27;
  }
switchD_012d3eee_caseD_c:
  pcVar13 = (code *)swi(3);
  (*pcVar13)();
  return;
}

