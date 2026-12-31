// hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput, hkMoppPlanesQueryObjectOptimized>::queryMoppTree(hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput, hkMoppPlanesQueryObjectOptimized>::hkpMoppUsingFloatAabbVirtualMachineQueryInt const*, unsigned char const*, hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput, hkMoppPlanesQueryObjectOptimized>::hkpMoppTempAabb&)  Linux 0x12d4ac0

/* hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,
   hkMoppPlanesQueryObjectOptimized>::queryMoppTree(hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,
   hkMoppPlanesQueryObjectOptimized>::hkpMoppUsingFloatAabbVirtualMachineQueryInt const*, unsigned
   char const*, hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,
   hkMoppPlanesQueryObjectOptimized>::hkpMoppTempAabb&) */

void __thiscall
hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObjectOptimized>::
queryMoppTree(hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObjectOptimized>
              *this,hkpMoppUsingFloatAabbVirtualMachineQueryInt *param_1,uchar *param_2,
             hkpMoppTempAabb *param_3)

{
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObjectOptimized>
  *phVar1;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObjectOptimized>
  *phVar2;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObjectOptimized>
  *phVar3;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObjectOptimized>
  *phVar4;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObjectOptimized>
  *phVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  byte bVar9;
  undefined4 uVar10;
  long *plVar11;
  code *pcVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint uVar19;
  uint uVar20;
  int iVar21;
  long lVar22;
  byte bVar23;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObjectOptimized>
  *phVar24;
  int iVar25;
  ulong uVar26;
  ulong uVar27;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObjectOptimized>
  *phVar28;
  uint uVar29;
  byte *pbVar30;
  float fVar31;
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
  bVar8 = param_2[3];
  uVar19 = (uint)*param_2;
  uVar26 = (ulong)param_2[1];
  while( true ) {
    uVar27 = (ulong)bVar8;
    if (0x6b < (byte)uVar19) break;
    uVar29 = (uint)bVar23;
    iVar25 = (int)uVar26;
    uVar20 = (uint)bVar8;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(uVar19) {
    case 0:
      goto switchD_012d4b26_caseD_0;
    case 1:
    case 2:
    case 3:
    case 4:
      bVar23 = (byte)*(int *)(param_1 + 0x14);
      uVar27 = (ulong)param_2[5];
      local_70 = CONCAT44((uVar29 << (bVar23 & 0x1f)) + *(int *)(param_1 + 0xc),
                          (iVar25 << (bVar23 & 0x1f)) + *(int *)(param_1 + 8));
      local_68 = CONCAT44(*(int *)(param_1 + 0x14) - uVar19,
                          (uVar20 << (bVar23 & 0x1f)) + *(int *)(param_1 + 0x10));
      local_78 = CONCAT44(*(undefined4 *)(param_1 + 4),(int)local_78);
      local_78 = *(undefined8 *)param_1;
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
      uVar19 = (uint)param_2[4];
      param_2 = param_2 + 4;
      break;
    case 5:
      param_2 = param_2 + uVar26 + 2;
      uVar19 = (uint)*param_2;
      uVar27 = (ulong)param_2[1];
      break;
    case 6:
      param_2 = param_2 + (long)(int)(iVar25 * 0x100 + uVar29) + 3;
      uVar19 = (uint)*param_2;
      uVar27 = (ulong)param_2[1];
      break;
    case 7:
      param_2 = param_2 + (ulong)(iVar25 * 0x10000 + (uint)CONCAT11(bVar23,bVar8)) + 4;
      uVar19 = (uint)*param_2;
      uVar27 = (ulong)param_2[1];
      break;
    case 8:
      param_2 = param_2 + (ulong)(iVar25 * 0x1000000 +
                                 uVar29 * 0x10000 + uVar20 * 0x100 + (uint)param_2[4]) + 5;
      uVar19 = (uint)*param_2;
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
      uVar19 = (uint)bVar23;
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
      break;
    case 10:
      if (param_1 != (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78) {
        local_78 = *(undefined8 *)param_1;
        local_70 = *(undefined8 *)(param_1 + 8);
        local_68 = *(undefined8 *)(param_1 + 0x10);
      }
      local_78 = CONCAT44(local_78._4_4_,(int)local_78 + iVar25 * 0x100 + uVar29);
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
      uVar19 = (uint)bVar8;
      uVar27 = (ulong)param_2[4];
      param_2 = param_2 + 3;
      break;
    case 0xb:
      if (param_1 != (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78) {
        local_78 = *(undefined8 *)param_1;
        local_70 = *(undefined8 *)(param_1 + 8);
        local_68 = *(undefined8 *)(param_1 + 0x10);
      }
      uVar19 = (uint)param_2[5];
      local_78 = CONCAT44(local_78._4_4_,
                          uVar20 * 0x100 + uVar29 * 0x10000 + iVar25 * 0x1000000 + (uint)param_2[4])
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
      goto switchD_012d4b26_caseD_c;
    case 0x10:
    case 0x11:
    case 0x12:
      lVar22 = (long)(int)(uVar19 - 0x10);
      local_58 = *(undefined8 *)param_3;
      uStack_50 = *(undefined8 *)(param_3 + 8);
      local_48 = *(undefined8 *)(param_3 + 0x10);
      uStack_40 = *(undefined8 *)(param_3 + 0x18);
      *(float *)(param_3 + lVar22 * 4 + 0x10) =
           (float)((iVar25 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                  *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
      uVar19 = 0;
      *(float *)((long)&local_58 + lVar22 * 4) =
           (float)(int)((uVar29 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                       *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
      pbVar30 = param_2 + 4;
      goto LAB_012d4e48;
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
      pbVar30 = param_2 + 4;
      param_2 = pbVar30 + uVar27;
      local_48 = *(undefined8 *)(param_3 + 0x10);
      uStack_40 = *(undefined8 *)(param_3 + 0x18);
      queryMoppTree(this,param_1,pbVar30,(hkpMoppTempAabb *)&local_58);
      uVar19 = (uint)*param_2;
      uVar27 = (ulong)param_2[1];
      break;
    case 0x20:
    case 0x21:
    case 0x22:
      uVar10 = *(undefined4 *)(param_1 + 0x14);
      lVar22 = (long)(int)(uVar19 - 0x20);
      fVar39 = *(float *)(this + 0x14);
      local_58 = *(undefined8 *)param_3;
      uStack_50 = *(undefined8 *)(param_3 + 8);
      iVar21 = *(int *)(param_1 + lVar22 * 4 + 8);
      local_48 = *(undefined8 *)(param_3 + 0x10);
      uStack_40 = *(undefined8 *)(param_3 + 0x18);
      uVar19 = 0;
      *(float *)((long)&local_58 + lVar22 * 4) =
           (float)((iVar25 << ((byte)uVar10 & 0x1f)) + iVar21) * fVar39;
      *(float *)(param_3 + lVar22 * 4 + 0x10) =
           (float)(iVar21 + (iVar25 + 1 << ((byte)uVar10 & 0x1f))) * fVar39;
      pbVar30 = param_2 + 3;
      uVar27 = (ulong)bVar23;
      goto LAB_012d4e48;
    case 0x23:
    case 0x24:
    case 0x25:
      lVar22 = (long)(int)(uVar19 - 0x23);
      local_58 = *(undefined8 *)param_3;
      uStack_50 = *(undefined8 *)(param_3 + 8);
      local_48 = *(undefined8 *)(param_3 + 0x10);
      uStack_40 = *(undefined8 *)(param_3 + 0x18);
      *(float *)(param_3 + lVar22 * 4 + 0x10) =
           (float)((iVar25 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                  *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
      bVar23 = param_2[6];
      uVar19 = (uint)CONCAT11(bVar8,param_2[4]);
      *(float *)((long)&local_58 + lVar22 * 4) =
           (float)(int)((uVar29 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                       *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
      pbVar30 = param_2 + 7;
      uVar27 = (ulong)CONCAT11(param_2[5],bVar23);
LAB_012d4e48:
      while( true ) {
        param_2 = pbVar30 + (int)uVar19;
        bVar23 = *param_2;
        if (5 < bVar23 - 0x26) break;
        if (bVar23 < 0x29) {
          lVar22 = (long)(int)(bVar23 - 0x26);
          *(float *)(param_3 + lVar22 * 4) =
               (float)(int)(((uint)pbVar30[(long)(int)uVar19 + 1] <<
                            ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                           *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
          *(float *)(param_3 + lVar22 * 4 + 0x10) =
               (float)(int)(((uint)pbVar30[(long)(int)uVar19 + 2] <<
                            ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                           *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
          uVar19 = uVar19 + 3;
        }
        else {
          pbVar6 = pbVar30 + (long)(int)uVar19 + 1;
          pbVar7 = pbVar30 + (long)(int)uVar19 + 4;
          lVar22 = (long)(int)(bVar23 - 0x29);
          *(float *)(param_3 + lVar22 * 4) =
               (float)((uint)pbVar6[1] * 0x100 + (uint)*pbVar6 * 0x10000 + (uint)pbVar6[2]) *
               *(float *)(this + 0x14);
          *(float *)(param_3 + lVar22 * 4 + 0x10) =
               (float)((uint)pbVar7[1] * 0x100 + (uint)*pbVar7 * 0x10000 + (uint)pbVar7[2]) *
               *(float *)(this + 0x14);
          uVar19 = uVar19 + 7;
        }
      }
      while( true ) {
        iVar25 = (int)uVar27;
        pbVar6 = pbVar30 + iVar25;
        bVar23 = *pbVar6;
        if (5 < bVar23 - 0x26) break;
        if (bVar23 < 0x29) {
          lVar22 = (long)(int)(bVar23 - 0x26);
          uVar10 = *(undefined4 *)(param_1 + 0x14);
          uVar27 = (ulong)(iVar25 + 3);
          iVar21 = *(int *)(param_1 + lVar22 * 4 + 8);
          fVar39 = *(float *)(this + 0x14);
          bVar23 = pbVar30[(long)iVar25 + 2];
          *(float *)((long)&local_58 + lVar22 * 4) =
               (float)(int)(((uint)pbVar30[(long)iVar25 + 1] << ((byte)uVar10 & 0x1f)) + iVar21) *
               fVar39;
          *(float *)((long)&local_48 + lVar22 * 4) =
               (float)(int)(((uint)bVar23 << ((byte)uVar10 & 0x1f)) + iVar21) * fVar39;
        }
        else {
          pbVar6 = pbVar30 + (long)iVar25 + 1;
          fVar39 = *(float *)(this + 0x14);
          pbVar7 = pbVar30 + (long)iVar25 + 4;
          lVar22 = (long)(int)(bVar23 - 0x29);
          uVar27 = (ulong)(iVar25 + 7);
          bVar23 = pbVar7[1];
          bVar8 = *pbVar7;
          bVar9 = pbVar7[2];
          *(float *)((long)&local_58 + lVar22 * 4) =
               (float)((uint)pbVar6[1] * 0x100 + (uint)*pbVar6 * 0x10000 + (uint)pbVar6[2]) * fVar39
          ;
          *(float *)((long)&local_48 + lVar22 * 4) =
               (float)((uint)bVar23 * 0x100 + (uint)bVar8 * 0x10000 + (uint)bVar9) * fVar39;
        }
      }
      phVar2 = this + 0x240;
      local_80 = *(int *)(this + 0x34) + -1;
      fVar39 = (float)local_58 + (float)local_48;
      fVar40 = local_58._4_4_ + local_48._4_4_;
      fVar41 = (float)uStack_50 + (float)uStack_40;
      fVar42 = (float)local_48 - (float)local_58;
      fVar43 = local_48._4_4_ - local_58._4_4_;
      fVar44 = (float)uStack_40 - (float)uStack_50;
      if (local_80 < 0) {
LAB_012d571d:
        hkpMoppFindAllVirtualMachine::queryOnTreeLeft
                  ((hkpMoppFindAllVirtualMachine *)(this + 0x20),
                   (hkpMoppFindAllVirtualMachineQuery *)param_1,pbVar6);
        hkpMoppFindAllVirtualMachine::queryOnTreeRight
                  ((hkpMoppFindAllVirtualMachine *)(this + 0x20),
                   (hkpMoppFindAllVirtualMachineQuery *)param_1,pbVar6);
        local_7c = 1;
        local_80 = *(int *)(this + 0x34) + -1;
        fVar39 = *(float *)param_3 + *(float *)(param_3 + 0x10);
        fVar40 = *(float *)(param_3 + 4) + *(float *)(param_3 + 0x14);
        fVar41 = *(float *)(param_3 + 8) + *(float *)(param_3 + 0x18);
        fVar42 = *(float *)(param_3 + 0x10) - *(float *)param_3;
        fVar43 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 4);
        fVar44 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 8);
        if (-1 < local_80) goto LAB_012d53d9;
      }
      else {
        uVar19 = 0xf;
        phVar24 = phVar1;
        phVar28 = phVar2;
        iVar25 = local_80;
        do {
          phVar3 = this + (long)(phVar28 + (0x250 - (long)phVar2));
          phVar4 = this + (long)(phVar28 + (0x260 - (long)phVar2));
          phVar5 = this + (long)(phVar28 + (0x270 - (long)phVar2));
          fVar31 = *(float *)phVar28 * fVar42 + *(float *)phVar3 * fVar43 +
                   *(float *)phVar4 * fVar44 + *(float *)phVar5;
          fVar32 = *(float *)(phVar28 + 4) * fVar42 + *(float *)(phVar3 + 4) * fVar43 +
                   *(float *)(phVar4 + 4) * fVar44 + *(float *)(phVar5 + 4);
          fVar33 = *(float *)(phVar28 + 8) * fVar42 + *(float *)(phVar3 + 8) * fVar43 +
                   *(float *)(phVar4 + 8) * fVar44 + *(float *)(phVar5 + 8);
          fVar34 = *(float *)(phVar28 + 0xc) * fVar42 + *(float *)(phVar3 + 0xc) * fVar43 +
                   *(float *)(phVar4 + 0xc) * fVar44 + *(float *)(phVar5 + 0xc);
          lVar22 = (long)phVar24 - (long)phVar1;
          phVar3 = this + lVar22 + 0x50;
          phVar4 = this + lVar22 + 0x60;
          phVar5 = this + lVar22 + 0x70;
          fVar35 = *(float *)phVar24 * fVar39 + *(float *)phVar3 * fVar40 +
                   *(float *)phVar4 * fVar41 + *(float *)phVar5;
          fVar36 = *(float *)(phVar24 + 4) * fVar39 + *(float *)(phVar3 + 4) * fVar40 +
                   *(float *)(phVar4 + 4) * fVar41 + *(float *)(phVar5 + 4);
          fVar37 = *(float *)(phVar24 + 8) * fVar39 + *(float *)(phVar3 + 8) * fVar40 +
                   *(float *)(phVar4 + 8) * fVar41 + *(float *)(phVar5 + 8);
          fVar38 = *(float *)(phVar24 + 0xc) * fVar39 + *(float *)(phVar3 + 0xc) * fVar40 +
                   *(float *)(phVar4 + 0xc) * fVar41 + *(float *)(phVar5 + 0xc);
          auVar17._4_4_ = -(uint)(fVar36 - fVar32 < 0.0);
          auVar17._0_4_ = -(uint)(fVar35 - fVar31 < 0.0);
          auVar17._8_4_ = -(uint)(fVar37 - fVar33 < 0.0);
          auVar17._12_4_ = -(uint)(fVar38 - fVar34 < 0.0);
          iVar21 = movmskps((int)lVar22,auVar17);
          if (iVar21 != 0xf) {
            local_7c = 0;
            fVar39 = *(float *)param_3 + *(float *)(param_3 + 0x10);
            fVar40 = *(float *)(param_3 + 4) + *(float *)(param_3 + 0x14);
            fVar41 = *(float *)(param_3 + 8) + *(float *)(param_3 + 0x18);
            fVar42 = *(float *)(param_3 + 0x10) - *(float *)param_3;
            fVar43 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 4);
            fVar44 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 8);
            goto LAB_012d53d9;
          }
          iVar25 = iVar25 + -1;
          phVar24 = phVar24 + 0x40;
          phVar28 = phVar28 + 0x40;
          auVar15._4_4_ = -(uint)(fVar32 + fVar36 < 0.0);
          auVar15._0_4_ = -(uint)(fVar31 + fVar35 < 0.0);
          auVar15._8_4_ = -(uint)(fVar33 + fVar37 < 0.0);
          auVar15._12_4_ = -(uint)(fVar34 + fVar38 < 0.0);
          uVar20 = movmskps(0xf,auVar15);
          uVar19 = uVar19 & uVar20;
        } while (iVar25 != -1);
        if (uVar19 == 0xf) goto LAB_012d571d;
        local_7c = 2;
        fVar39 = *(float *)param_3 + *(float *)(param_3 + 0x10);
        fVar40 = *(float *)(param_3 + 4) + *(float *)(param_3 + 0x14);
        fVar41 = *(float *)(param_3 + 8) + *(float *)(param_3 + 0x18);
        fVar42 = *(float *)(param_3 + 0x10) - *(float *)param_3;
        fVar43 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 4);
        fVar44 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 8);
LAB_012d53d9:
        uVar19 = 0xf;
        phVar24 = phVar1;
        phVar28 = phVar2;
        do {
          phVar3 = this + (long)(phVar28 + (0x250 - (long)phVar2));
          phVar4 = this + (long)(phVar28 + (0x260 - (long)phVar2));
          phVar5 = this + (long)(phVar28 + (0x270 - (long)phVar2));
          fVar31 = *(float *)phVar28 * fVar42 + *(float *)phVar3 * fVar43 +
                   *(float *)phVar4 * fVar44 + *(float *)phVar5;
          fVar32 = *(float *)(phVar28 + 4) * fVar42 + *(float *)(phVar3 + 4) * fVar43 +
                   *(float *)(phVar4 + 4) * fVar44 + *(float *)(phVar5 + 4);
          fVar33 = *(float *)(phVar28 + 8) * fVar42 + *(float *)(phVar3 + 8) * fVar43 +
                   *(float *)(phVar4 + 8) * fVar44 + *(float *)(phVar5 + 8);
          fVar34 = *(float *)(phVar28 + 0xc) * fVar42 + *(float *)(phVar3 + 0xc) * fVar43 +
                   *(float *)(phVar4 + 0xc) * fVar44 + *(float *)(phVar5 + 0xc);
          lVar22 = (long)phVar24 - (long)phVar1;
          phVar3 = this + lVar22 + 0x50;
          phVar4 = this + lVar22 + 0x60;
          phVar5 = this + lVar22 + 0x70;
          fVar35 = *(float *)phVar24 * fVar39 + *(float *)phVar3 * fVar40 +
                   *(float *)phVar4 * fVar41 + *(float *)phVar5;
          fVar36 = *(float *)(phVar24 + 4) * fVar39 + *(float *)(phVar3 + 4) * fVar40 +
                   *(float *)(phVar4 + 4) * fVar41 + *(float *)(phVar5 + 4);
          fVar37 = *(float *)(phVar24 + 8) * fVar39 + *(float *)(phVar3 + 8) * fVar40 +
                   *(float *)(phVar4 + 8) * fVar41 + *(float *)(phVar5 + 8);
          fVar38 = *(float *)(phVar24 + 0xc) * fVar39 + *(float *)(phVar3 + 0xc) * fVar40 +
                   *(float *)(phVar4 + 0xc) * fVar41 + *(float *)(phVar5 + 0xc);
          auVar18._4_4_ = -(uint)(fVar36 - fVar32 < 0.0);
          auVar18._0_4_ = -(uint)(fVar35 - fVar31 < 0.0);
          auVar18._8_4_ = -(uint)(fVar37 - fVar33 < 0.0);
          auVar18._12_4_ = -(uint)(fVar38 - fVar34 < 0.0);
          iVar25 = movmskps((int)lVar22,auVar18);
          if (iVar25 != 0xf) goto LAB_012d54b8;
          phVar24 = phVar24 + 0x40;
          phVar28 = phVar28 + 0x40;
          auVar14._4_4_ = -(uint)(fVar32 + fVar36 < 0.0);
          auVar14._0_4_ = -(uint)(fVar31 + fVar35 < 0.0);
          auVar14._8_4_ = -(uint)(fVar33 + fVar37 < 0.0);
          auVar14._12_4_ = -(uint)(fVar34 + fVar38 < 0.0);
          uVar20 = movmskps(0xf,auVar14);
          uVar19 = uVar19 & uVar20;
          local_80 = local_80 + -1;
        } while (-1 < local_80);
        if (uVar19 != 0xf) {
          if (local_7c == 2) {
            queryMoppTree(this,param_1,pbVar6,(hkpMoppTempAabb *)&local_58);
            uVar19 = (uint)*param_2;
            uVar27 = (ulong)param_2[1];
          }
          else {
            uVar19 = (uint)*param_2;
            uVar27 = (ulong)param_2[1];
          }
          break;
        }
      }
      hkpMoppFindAllVirtualMachine::queryOnTreeLeft
                ((hkpMoppFindAllVirtualMachine *)(this + 0x20),
                 (hkpMoppFindAllVirtualMachineQuery *)param_1,param_2);
      hkpMoppFindAllVirtualMachine::queryOnTreeRight
                ((hkpMoppFindAllVirtualMachine *)(this + 0x20),
                 (hkpMoppFindAllVirtualMachineQuery *)param_1,param_2);
LAB_012d54b8:
      if (local_7c != 2) {
        return;
      }
      *(undefined8 *)param_3 = local_58;
      *(undefined8 *)(param_3 + 8) = uStack_50;
      *(undefined8 *)(param_3 + 0x10) = local_48;
      *(undefined8 *)(param_3 + 0x18) = uStack_40;
      uVar19 = (uint)*pbVar6;
      uVar27 = (ulong)pbVar6[1];
      param_2 = pbVar6;
      break;
    case 0x26:
    case 0x27:
    case 0x28:
      pbVar30 = param_2 + 3;
      lVar22 = (long)(int)(uVar19 - 0x26);
      *(float *)(param_3 + lVar22 * 4) =
           (float)((iVar25 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                  *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
      *(float *)(param_3 + lVar22 * 4 + 0x10) =
           (float)(int)((uVar29 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                       *(int *)(param_1 + lVar22 * 4 + 8)) * *(float *)(this + 0x14);
      goto LAB_012d5121;
    case 0x29:
    case 0x2a:
    case 0x2b:
      *(float *)(param_3 + (long)(int)(uVar19 - 0x29) * 4) =
           (float)(iVar25 * 0x10000 + uVar29 * 0x100 + uVar20) * *(float *)(this + 0x14);
      pbVar30 = param_2 + 7;
      *(float *)(param_3 + (long)(int)(uVar19 - 0x29) * 4 + 0x10) =
           (float)((uint)param_2[5] * 0x100 + (uint)param_2[4] * 0x10000 + (uint)param_2[6]) *
           *(float *)(this + 0x14);
LAB_012d5121:
      if (5 < (byte)(*pbVar30 - 0x26)) {
        phVar2 = this + 0x240;
        iVar25 = *(int *)(this + 0x34) + -1;
        fVar39 = *(float *)param_3 + *(float *)(param_3 + 0x10);
        fVar40 = *(float *)(param_3 + 4) + *(float *)(param_3 + 0x14);
        fVar41 = *(float *)(param_3 + 8) + *(float *)(param_3 + 0x18);
        fVar42 = *(float *)(param_3 + 0x10) - *(float *)param_3;
        fVar43 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 4);
        fVar44 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 8);
        if (iVar25 < 0) {
LAB_012d56cc:
          hkpMoppFindAllVirtualMachine::queryOnTreeLeft
                    ((hkpMoppFindAllVirtualMachine *)(this + 0x20),
                     (hkpMoppFindAllVirtualMachineQuery *)param_1,pbVar30);
          hkpMoppFindAllVirtualMachine::queryOnTreeRight
                    ((hkpMoppFindAllVirtualMachine *)(this + 0x20),
                     (hkpMoppFindAllVirtualMachineQuery *)param_1,pbVar30);
          return;
        }
        uVar19 = 0xf;
        phVar24 = phVar1;
        phVar28 = phVar2;
        do {
          phVar3 = this + (long)(phVar28 + (0x250 - (long)phVar2));
          phVar4 = this + (long)(phVar28 + (0x260 - (long)phVar2));
          phVar5 = this + (long)(phVar28 + (0x270 - (long)phVar2));
          fVar31 = *(float *)phVar28 * fVar42 + *(float *)phVar3 * fVar43 +
                   *(float *)phVar4 * fVar44 + *(float *)phVar5;
          fVar32 = *(float *)(phVar28 + 4) * fVar42 + *(float *)(phVar3 + 4) * fVar43 +
                   *(float *)(phVar4 + 4) * fVar44 + *(float *)(phVar5 + 4);
          fVar33 = *(float *)(phVar28 + 8) * fVar42 + *(float *)(phVar3 + 8) * fVar43 +
                   *(float *)(phVar4 + 8) * fVar44 + *(float *)(phVar5 + 8);
          fVar34 = *(float *)(phVar28 + 0xc) * fVar42 + *(float *)(phVar3 + 0xc) * fVar43 +
                   *(float *)(phVar4 + 0xc) * fVar44 + *(float *)(phVar5 + 0xc);
          lVar22 = (long)phVar24 - (long)phVar1;
          phVar3 = this + lVar22 + 0x50;
          phVar4 = this + lVar22 + 0x60;
          phVar5 = this + lVar22 + 0x70;
          fVar35 = *(float *)phVar24 * fVar39 + *(float *)phVar3 * fVar40 +
                   *(float *)phVar4 * fVar41 + *(float *)phVar5;
          fVar36 = *(float *)(phVar24 + 4) * fVar39 + *(float *)(phVar3 + 4) * fVar40 +
                   *(float *)(phVar4 + 4) * fVar41 + *(float *)(phVar5 + 4);
          fVar37 = *(float *)(phVar24 + 8) * fVar39 + *(float *)(phVar3 + 8) * fVar40 +
                   *(float *)(phVar4 + 8) * fVar41 + *(float *)(phVar5 + 8);
          fVar38 = *(float *)(phVar24 + 0xc) * fVar39 + *(float *)(phVar3 + 0xc) * fVar40 +
                   *(float *)(phVar4 + 0xc) * fVar41 + *(float *)(phVar5 + 0xc);
          auVar16._4_4_ = -(uint)(fVar36 - fVar32 < 0.0);
          auVar16._0_4_ = -(uint)(fVar35 - fVar31 < 0.0);
          auVar16._8_4_ = -(uint)(fVar37 - fVar33 < 0.0);
          auVar16._12_4_ = -(uint)(fVar38 - fVar34 < 0.0);
          iVar21 = movmskps((int)lVar22,auVar16);
          if (iVar21 != 0xf) {
            return;
          }
          iVar25 = iVar25 + -1;
          phVar24 = phVar24 + 0x40;
          phVar28 = phVar28 + 0x40;
          auVar13._4_4_ = -(uint)(fVar32 + fVar36 < 0.0);
          auVar13._0_4_ = -(uint)(fVar31 + fVar35 < 0.0);
          auVar13._8_4_ = -(uint)(fVar33 + fVar37 < 0.0);
          auVar13._12_4_ = -(uint)(fVar34 + fVar38 < 0.0);
          uVar20 = movmskps(0xf,auVar13);
          uVar19 = uVar19 & uVar20;
        } while (iVar25 != -1);
        if (uVar19 == 0xf) goto LAB_012d56cc;
      }
      uVar19 = (uint)*pbVar30;
      uVar27 = (ulong)pbVar30[1];
      param_2 = pbVar30;
      break;
    default:
      uVar29 = uVar19 - 0x30;
      goto LAB_012d4b40;
    case 0x50:
      uVar29 = (uint)(byte)uVar26;
      goto LAB_012d4b40;
    case 0x51:
      uVar29 = uVar29 + iVar25 * 0x100;
      goto LAB_012d4b40;
    case 0x52:
      uVar29 = (uint)CONCAT11(bVar23,bVar8) + iVar25 * 0x10000;
      goto LAB_012d4b40;
    case 0x53:
      uVar29 = uVar20 * 0x100 + (uint)param_2[4] + uVar29 * 0x10000 + iVar25 * 0x1000000;
LAB_012d4b40:
      iVar25 = *(int *)param_1;
      plVar11 = *(long **)this;
      uVar19 = *(uint *)(plVar11 + 1);
      if (uVar19 == (*(uint *)((long)plVar11 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar11,4)
        ;
        uVar19 = *(uint *)(plVar11 + 1);
      }
      *(uint *)(plVar11 + 1) = uVar19 + 1;
      *(uint *)(*plVar11 + (long)(int)uVar19 * 4) = uVar29 + iVar25;
switchD_012d4b26_caseD_0:
      return;
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
      pbVar30 = param_2 + 2;
      *(int *)((long)&local_78 + (ulong)(uVar19 - 0x60) * 4 + 4) = iVar25;
      goto LAB_012d4ba7;
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
      pbVar30 = param_2 + 3;
      *(uint *)((long)&local_78 + (ulong)(uVar19 - 100) * 4 + 4) = iVar25 * 0x100 + uVar29;
      goto LAB_012d4ba7;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
      pbVar30 = param_2 + 5;
      *(uint *)((long)&local_78 + (ulong)(uVar19 - 0x68) * 4 + 4) =
           uVar20 * 0x100 + uVar29 * 0x10000 + iVar25 * 0x1000000 + (uint)param_2[4];
LAB_012d4ba7:
      uVar10 = local_78._4_4_;
      if (param_1 != (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78) {
        local_78 = *(undefined8 *)param_1;
        local_70 = *(undefined8 *)(param_1 + 8);
        local_68 = *(undefined8 *)(param_1 + 0x10);
      }
      local_78 = CONCAT44(uVar10,(int)local_78);
      uVar27 = (ulong)pbVar30[1];
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
      uVar19 = (uint)*pbVar30;
      param_2 = pbVar30;
    }
    bVar23 = param_2[2];
    bVar8 = param_2[3];
    uVar26 = uVar27;
  }
switchD_012d4b26_caseD_c:
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
}

