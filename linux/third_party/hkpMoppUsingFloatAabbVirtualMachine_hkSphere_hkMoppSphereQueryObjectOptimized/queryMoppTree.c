// hkpMoppUsingFloatAabbVirtualMachine<hkSphere, hkMoppSphereQueryObjectOptimized>::queryMoppTree(hkpMoppUsingFloatAabbVirtualMachine<hkSphere, hkMoppSphereQueryObjectOptimized>::hkpMoppUsingFloatAabbVirtualMachineQueryInt const*, unsigned char const*, hkpMoppUsingFloatAabbVirtualMachine<hkSphere, hkMoppSphereQueryObjectOptimized>::hkpMoppTempAabb&)  Linux 0x12d6200

/* hkpMoppUsingFloatAabbVirtualMachine<hkSphere,
   hkMoppSphereQueryObjectOptimized>::queryMoppTree(hkpMoppUsingFloatAabbVirtualMachine<hkSphere,
   hkMoppSphereQueryObjectOptimized>::hkpMoppUsingFloatAabbVirtualMachineQueryInt const*, unsigned
   char const*, hkpMoppUsingFloatAabbVirtualMachine<hkSphere,
   hkMoppSphereQueryObjectOptimized>::hkpMoppTempAabb&) */

void __thiscall
hkpMoppUsingFloatAabbVirtualMachine<hkSphere,hkMoppSphereQueryObjectOptimized>::queryMoppTree
          (hkpMoppUsingFloatAabbVirtualMachine<hkSphere,hkMoppSphereQueryObjectOptimized> *this,
          hkpMoppUsingFloatAabbVirtualMachineQueryInt *param_1,uchar *param_2,
          hkpMoppTempAabb *param_3)

{
  hkpMoppFindAllVirtualMachine *this_00;
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  code *pcVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint uVar12;
  long lVar13;
  byte bVar14;
  ulong uVar15;
  ulong uVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  float fVar25;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  this_00 = (hkpMoppFindAllVirtualMachine *)(this + 0x20);
  bVar14 = param_2[2];
  bVar4 = param_2[3];
  uVar12 = (uint)*param_2;
  uVar15 = (ulong)param_2[1];
  while( true ) {
    uVar16 = (ulong)bVar4;
    if (0x6b < (byte)uVar12) break;
    uVar20 = (uint)bVar14;
    iVar18 = (int)uVar15;
    uVar19 = (uint)bVar4;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(uVar12) {
    case 0:
      goto switchD_012d6257_caseD_0;
    case 1:
    case 2:
    case 3:
    case 4:
      bVar14 = (byte)*(int *)(param_1 + 0x14);
      uVar16 = (ulong)param_2[5];
      local_70 = CONCAT44((uVar20 << (bVar14 & 0x1f)) + *(int *)(param_1 + 0xc),
                          (iVar18 << (bVar14 & 0x1f)) + *(int *)(param_1 + 8));
      local_68 = CONCAT44(*(int *)(param_1 + 0x14) - uVar12,
                          (uVar19 << (bVar14 & 0x1f)) + *(int *)(param_1 + 0x10));
      local_78 = CONCAT44(*(undefined4 *)(param_1 + 4),(int)local_78);
      local_78 = *(undefined8 *)param_1;
      uVar12 = (uint)param_2[4];
      param_2 = param_2 + 4;
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
      break;
    case 5:
      param_2 = param_2 + uVar15 + 2;
      uVar12 = (uint)*param_2;
      uVar16 = (ulong)param_2[1];
      break;
    case 6:
      param_2 = param_2 + (long)(int)(iVar18 * 0x100 + uVar20) + 3;
      uVar12 = (uint)*param_2;
      uVar16 = (ulong)param_2[1];
      break;
    case 7:
      param_2 = param_2 + (ulong)(iVar18 * 0x10000 + (uint)CONCAT11(bVar14,bVar4)) + 4;
      uVar12 = (uint)*param_2;
      uVar16 = (ulong)param_2[1];
      break;
    case 8:
      param_2 = param_2 + (ulong)(iVar18 * 0x1000000 +
                                 uVar20 * 0x10000 + uVar19 * 0x100 + (uint)param_2[4]) + 5;
      uVar12 = (uint)*param_2;
      uVar16 = (ulong)param_2[1];
      break;
    case 9:
      if (param_1 != (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78) {
        local_78 = *(undefined8 *)param_1;
        local_70 = *(undefined8 *)(param_1 + 8);
        local_68 = *(undefined8 *)(param_1 + 0x10);
      }
      local_78 = CONCAT44(local_78._4_4_,(int)local_78 + iVar18);
      param_2 = param_2 + 2;
      uVar12 = (uint)bVar14;
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
      break;
    case 10:
      if (param_1 != (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78) {
        local_78 = *(undefined8 *)param_1;
        local_70 = *(undefined8 *)(param_1 + 8);
        local_68 = *(undefined8 *)(param_1 + 0x10);
      }
      local_78 = CONCAT44(local_78._4_4_,(int)local_78 + iVar18 * 0x100 + uVar20);
      uVar12 = (uint)bVar4;
      uVar16 = (ulong)param_2[4];
      param_2 = param_2 + 3;
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
      break;
    case 0xb:
      if (param_1 != (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78) {
        local_78 = *(undefined8 *)param_1;
        local_70 = *(undefined8 *)(param_1 + 8);
        local_68 = *(undefined8 *)(param_1 + 0x10);
      }
      uVar12 = (uint)param_2[5];
      local_78 = CONCAT44(local_78._4_4_,
                          uVar19 * 0x100 + uVar20 * 0x10000 + iVar18 * 0x1000000 + (uint)param_2[4])
      ;
      uVar16 = (ulong)param_2[6];
      param_2 = param_2 + 5;
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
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
      goto switchD_012d6257_caseD_c;
    case 0x10:
    case 0x11:
    case 0x12:
      uVar19 = 0;
      lVar13 = (long)(int)(uVar12 - 0x10);
      local_58 = *(undefined8 *)param_3;
      uStack_50 = *(undefined8 *)(param_3 + 8);
      local_48 = *(undefined8 *)(param_3 + 0x10);
      uStack_40 = *(undefined8 *)(param_3 + 0x18);
      *(float *)(param_3 + lVar13 * 4 + 0x10) =
           (float)((iVar18 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                  *(int *)(param_1 + lVar13 * 4 + 8)) * *(float *)(this + 0x14);
      *(float *)((long)&local_58 + lVar13 * 4) =
           (float)(int)((uVar20 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                       *(int *)(param_1 + lVar13 * 4 + 8)) * *(float *)(this + 0x14);
      pbVar17 = param_2 + 4;
      goto LAB_012d6558;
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
      pbVar17 = param_2 + 4;
      param_2 = pbVar17 + uVar16;
      local_48 = *(undefined8 *)(param_3 + 0x10);
      uStack_40 = *(undefined8 *)(param_3 + 0x18);
      queryMoppTree(this,param_1,pbVar17,(hkpMoppTempAabb *)&local_58);
      uVar12 = (uint)*param_2;
      uVar16 = (ulong)param_2[1];
      break;
    case 0x20:
    case 0x21:
    case 0x22:
      uVar6 = *(undefined4 *)(param_1 + 0x14);
      uVar19 = 0;
      lVar13 = (long)(int)(uVar12 - 0x20);
      fVar27 = *(float *)(this + 0x14);
      local_58 = *(undefined8 *)param_3;
      uStack_50 = *(undefined8 *)(param_3 + 8);
      iVar7 = *(int *)(param_1 + lVar13 * 4 + 8);
      local_48 = *(undefined8 *)(param_3 + 0x10);
      uStack_40 = *(undefined8 *)(param_3 + 0x18);
      *(float *)((long)&local_58 + lVar13 * 4) =
           (float)((iVar18 << ((byte)uVar6 & 0x1f)) + iVar7) * fVar27;
      *(float *)(param_3 + lVar13 * 4 + 0x10) =
           (float)(iVar7 + (iVar18 + 1 << ((byte)uVar6 & 0x1f))) * fVar27;
      pbVar17 = param_2 + 3;
      uVar16 = (ulong)bVar14;
      goto LAB_012d6558;
    case 0x23:
    case 0x24:
    case 0x25:
      lVar13 = (long)(int)(uVar12 - 0x23);
      local_58 = *(undefined8 *)param_3;
      uStack_50 = *(undefined8 *)(param_3 + 8);
      local_48 = *(undefined8 *)(param_3 + 0x10);
      uStack_40 = *(undefined8 *)(param_3 + 0x18);
      *(float *)(param_3 + lVar13 * 4 + 0x10) =
           (float)((iVar18 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                  *(int *)(param_1 + lVar13 * 4 + 8)) * *(float *)(this + 0x14);
      uVar19 = (uint)CONCAT11(bVar4,param_2[4]);
      bVar14 = param_2[6];
      *(float *)((long)&local_58 + lVar13 * 4) =
           (float)(int)((uVar20 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                       *(int *)(param_1 + lVar13 * 4 + 8)) * *(float *)(this + 0x14);
      pbVar17 = param_2 + 7;
      uVar16 = (ulong)CONCAT11(param_2[5],bVar14);
LAB_012d6558:
      while( true ) {
        pbVar1 = pbVar17 + (int)uVar19;
        bVar14 = *pbVar1;
        if (5 < bVar14 - 0x26) break;
        if (bVar14 < 0x29) {
          lVar13 = (long)(int)(bVar14 - 0x26);
          *(float *)(param_3 + lVar13 * 4) =
               (float)(int)(((uint)pbVar17[(long)(int)uVar19 + 1] <<
                            ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                           *(int *)(param_1 + lVar13 * 4 + 8)) * *(float *)(this + 0x14);
          *(float *)(param_3 + lVar13 * 4 + 0x10) =
               (float)(int)(((uint)pbVar17[(long)(int)uVar19 + 2] <<
                            ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                           *(int *)(param_1 + lVar13 * 4 + 8)) * *(float *)(this + 0x14);
          uVar19 = uVar19 + 3;
        }
        else {
          pbVar1 = pbVar17 + (long)(int)uVar19 + 1;
          lVar13 = (long)(int)(bVar14 - 0x29);
          pbVar2 = pbVar17 + (long)(int)uVar19 + 4;
          *(float *)(param_3 + lVar13 * 4) =
               (float)((uint)pbVar1[1] * 0x100 + (uint)*pbVar1 * 0x10000 + (uint)pbVar1[2]) *
               *(float *)(this + 0x14);
          *(float *)(param_3 + lVar13 * 4 + 0x10) =
               (float)((uint)pbVar2[1] * 0x100 + (uint)*pbVar2 * 0x10000 + (uint)pbVar2[2]) *
               *(float *)(this + 0x14);
          uVar19 = uVar19 + 7;
        }
      }
      while( true ) {
        iVar18 = (int)uVar16;
        param_2 = pbVar17 + iVar18;
        bVar14 = *param_2;
        if (5 < bVar14 - 0x26) break;
        if (bVar14 < 0x29) {
          lVar13 = (long)(int)(bVar14 - 0x26);
          uVar6 = *(undefined4 *)(param_1 + 0x14);
          uVar16 = (ulong)(iVar18 + 3);
          iVar7 = *(int *)(param_1 + lVar13 * 4 + 8);
          fVar27 = *(float *)(this + 0x14);
          bVar14 = pbVar17[(long)iVar18 + 2];
          *(float *)((long)&local_58 + lVar13 * 4) =
               (float)(int)(((uint)pbVar17[(long)iVar18 + 1] << ((byte)uVar6 & 0x1f)) + iVar7) *
               fVar27;
          *(float *)((long)&local_48 + lVar13 * 4) =
               (float)(int)(((uint)bVar14 << ((byte)uVar6 & 0x1f)) + iVar7) * fVar27;
        }
        else {
          pbVar2 = pbVar17 + (long)iVar18 + 1;
          fVar27 = *(float *)(this + 0x14);
          lVar13 = (long)(int)(bVar14 - 0x29);
          uVar16 = (ulong)(iVar18 + 7);
          pbVar3 = pbVar17 + (long)iVar18 + 4;
          bVar14 = *pbVar3;
          bVar4 = pbVar3[1];
          bVar5 = pbVar3[2];
          *(float *)((long)&local_58 + lVar13 * 4) =
               (float)((uint)pbVar2[1] * 0x100 + (uint)*pbVar2 * 0x10000 + (uint)pbVar2[2]) * fVar27
          ;
          *(float *)((long)&local_48 + lVar13 * 4) =
               (float)((uint)bVar4 * 0x100 + (uint)bVar14 * 0x10000 + (uint)bVar5) * fVar27;
        }
      }
      iVar18 = 0;
      fVar27 = *(float *)(this + 0x40);
      fVar28 = *(float *)(this + 0x44);
      fVar33 = *(float *)(this + 0x48);
      fVar30 = *(float *)(this + 0x4c);
      fVar34 = ((float)local_58 + (float)local_48) - fVar27;
      fVar35 = (local_58._4_4_ + local_48._4_4_) - fVar28;
      auVar21._4_4_ = local_48._4_4_ - local_58._4_4_;
      auVar21._0_4_ = (float)local_48 - (float)local_58;
      auVar21._8_4_ = (float)uStack_40 - (float)uStack_50;
      auVar21._12_4_ = uStack_40._4_4_ - uStack_50._4_4_;
      fVar25 = ABS(fVar34);
      fVar29 = ABS(fVar35);
      fVar32 = ABS(((float)uStack_50 + (float)uStack_40) - fVar33);
      auVar10._8_4_ = fVar32;
      auVar10._0_8_ = CONCAT44(fVar35,fVar34) & 0x7fffffff7fffffff;
      auVar10._12_4_ = ABS((uStack_50._4_4_ + uStack_40._4_4_) - fVar30);
      auVar24 = minps(auVar21,auVar10);
      fVar34 = auVar24._0_4_ - fVar25;
      fVar35 = auVar24._4_4_ - fVar29;
      fVar31 = auVar24._8_4_ - fVar32;
      fVar26 = fVar30 * fVar30;
      if ((fVar31 * fVar31 + fVar35 * fVar35 + fVar34 * fVar34 <= fVar26) &&
         (iVar18 = 2, fVar25 = ((float)local_48 - (float)local_58) + fVar25,
         fVar29 = (local_48._4_4_ - local_58._4_4_) + fVar29,
         fVar32 = ((float)uStack_40 - (float)uStack_50) + fVar32,
         fVar32 * fVar32 + fVar29 * fVar29 + fVar25 * fVar25 < fVar26)) {
        hkpMoppFindAllVirtualMachine::queryOnTreeLeft
                  (this_00,(hkpMoppFindAllVirtualMachineQuery *)param_1,param_2);
        hkpMoppFindAllVirtualMachine::queryOnTreeRight
                  (this_00,(hkpMoppFindAllVirtualMachineQuery *)param_1,param_2);
        fVar27 = *(float *)(this + 0x40);
        fVar28 = *(float *)(this + 0x44);
        fVar33 = *(float *)(this + 0x48);
        fVar30 = *(float *)(this + 0x4c);
        iVar18 = 1;
        fVar26 = fVar30 * fVar30;
      }
      auVar22._0_4_ = *(float *)(param_3 + 0x10) - *(float *)param_3;
      auVar22._4_4_ = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 4);
      auVar22._8_4_ = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 8);
      auVar22._12_4_ = *(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0xc);
      fVar27 = (*(float *)param_3 + *(float *)(param_3 + 0x10)) - fVar27;
      fVar28 = (*(float *)(param_3 + 4) + *(float *)(param_3 + 0x14)) - fVar28;
      fVar34 = ABS(fVar27);
      fVar25 = ABS(fVar28);
      fVar35 = ABS((*(float *)(param_3 + 8) + *(float *)(param_3 + 0x18)) - fVar33);
      auVar11._8_4_ = fVar35;
      auVar11._0_8_ = CONCAT44(fVar28,fVar27) & 0x7fffffff7fffffff;
      auVar11._12_4_ = ABS((*(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x1c)) - fVar30);
      auVar24 = minps(auVar22,auVar11);
      fVar27 = auVar24._0_4_ - fVar34;
      fVar28 = auVar24._4_4_ - fVar25;
      fVar33 = auVar24._8_4_ - fVar35;
      if (fVar33 * fVar33 + fVar28 * fVar28 + fVar27 * fVar27 <= fVar26) {
        fVar34 = auVar22._0_4_ + fVar34;
        fVar25 = auVar22._4_4_ + fVar25;
        if (fVar26 <= (auVar22._8_4_ + fVar35) * (auVar22._8_4_ + fVar35) +
                      fVar25 * fVar25 + fVar34 * fVar34) {
          if (iVar18 == 2) {
            queryMoppTree(this,param_1,param_2,(hkpMoppTempAabb *)&local_58);
            uVar12 = (uint)*pbVar1;
            uVar16 = (ulong)pbVar1[1];
            param_2 = pbVar1;
          }
          else {
            uVar12 = (uint)*pbVar1;
            uVar16 = (ulong)pbVar1[1];
            param_2 = pbVar1;
          }
          break;
        }
        hkpMoppFindAllVirtualMachine::queryOnTreeLeft
                  (this_00,(hkpMoppFindAllVirtualMachineQuery *)param_1,pbVar1);
        hkpMoppFindAllVirtualMachine::queryOnTreeRight
                  (this_00,(hkpMoppFindAllVirtualMachineQuery *)param_1,pbVar1);
      }
      if (iVar18 != 2) {
        return;
      }
      *(undefined8 *)param_3 = local_58;
      *(undefined8 *)(param_3 + 8) = uStack_50;
      *(float *)(param_3 + 0x10) = (float)local_48;
      *(float *)(param_3 + 0x14) = local_48._4_4_;
      *(float *)(param_3 + 0x18) = (float)uStack_40;
      *(float *)(param_3 + 0x1c) = uStack_40._4_4_;
      uVar12 = (uint)*param_2;
      uVar16 = (ulong)param_2[1];
      break;
    case 0x26:
    case 0x27:
    case 0x28:
      pbVar17 = param_2 + 3;
      lVar13 = (long)(int)(uVar12 - 0x26);
      *(float *)(param_3 + lVar13 * 4) =
           (float)((iVar18 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                  *(int *)(param_1 + lVar13 * 4 + 8)) * *(float *)(this + 0x14);
      *(float *)(param_3 + lVar13 * 4 + 0x10) =
           (float)(int)((uVar20 << ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f)) +
                       *(int *)(param_1 + lVar13 * 4 + 8)) * *(float *)(this + 0x14);
      goto LAB_012d6833;
    case 0x29:
    case 0x2a:
    case 0x2b:
      *(float *)(param_3 + (long)(int)(uVar12 - 0x29) * 4) =
           (float)(iVar18 * 0x10000 + uVar20 * 0x100 + uVar19) * *(float *)(this + 0x14);
      pbVar17 = param_2 + 7;
      *(float *)(param_3 + (long)(int)(uVar12 - 0x29) * 4 + 0x10) =
           (float)((uint)param_2[5] * 0x100 + (uint)param_2[4] * 0x10000 + (uint)param_2[6]) *
           *(float *)(this + 0x14);
LAB_012d6833:
      uVar12 = (uint)*pbVar17;
      if (5 < (byte)(*pbVar17 - 0x26)) {
        fVar33 = *(float *)(param_3 + 0x10) - *(float *)param_3;
        fVar34 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 4);
        fVar35 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 8);
        fVar27 = *(float *)(this + 0x4c);
        fVar28 = (*(float *)param_3 + *(float *)(param_3 + 0x10)) - *(float *)(this + 0x40);
        fVar30 = (*(float *)(param_3 + 4) + *(float *)(param_3 + 0x14)) - *(float *)(this + 0x44);
        auVar23._4_4_ = fVar34;
        auVar23._0_4_ = fVar33;
        auVar23._8_4_ = fVar35;
        auVar23._12_4_ = *(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0xc);
        fVar29 = ABS(fVar28);
        fVar31 = ABS(fVar30);
        fVar32 = ABS((*(float *)(param_3 + 8) + *(float *)(param_3 + 0x18)) -
                     *(float *)(this + 0x48));
        auVar24._8_4_ = fVar32;
        auVar24._0_8_ = CONCAT44(fVar30,fVar28) & 0x7fffffff7fffffff;
        auVar24._12_4_ = ABS((*(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x1c)) - fVar27);
        auVar24 = minps(auVar23,auVar24);
        fVar28 = auVar24._0_4_ - fVar29;
        fVar30 = auVar24._4_4_ - fVar31;
        fVar25 = auVar24._8_4_ - fVar32;
        if (fVar27 * fVar27 < fVar25 * fVar25 + fVar30 * fVar30 + fVar28 * fVar28) {
          return;
        }
        fVar33 = fVar33 + fVar29;
        fVar34 = fVar34 + fVar31;
        fVar35 = fVar35 + fVar32;
        if (fVar35 * fVar35 + fVar34 * fVar34 + fVar33 * fVar33 < fVar27 * fVar27) {
          hkpMoppFindAllVirtualMachine::queryOnTreeLeft
                    ((hkpMoppFindAllVirtualMachine *)(this + 0x20),
                     (hkpMoppFindAllVirtualMachineQuery *)param_1,pbVar17);
          hkpMoppFindAllVirtualMachine::queryOnTreeRight
                    ((hkpMoppFindAllVirtualMachine *)(this + 0x20),
                     (hkpMoppFindAllVirtualMachineQuery *)param_1,pbVar17);
          return;
        }
      }
      uVar16 = (ulong)pbVar17[1];
      param_2 = pbVar17;
      break;
    default:
      uVar20 = uVar12 - 0x30;
      goto LAB_012d6271;
    case 0x50:
      uVar20 = (uint)(byte)uVar15;
      goto LAB_012d6271;
    case 0x51:
      uVar20 = uVar20 + iVar18 * 0x100;
      goto LAB_012d6271;
    case 0x52:
      uVar20 = (uint)CONCAT11(bVar14,bVar4) + iVar18 * 0x10000;
      goto LAB_012d6271;
    case 0x53:
      uVar20 = uVar19 * 0x100 + (uint)param_2[4] + uVar20 * 0x10000 + iVar18 * 0x1000000;
LAB_012d6271:
      plVar8 = *(long **)this;
      iVar18 = *(int *)param_1;
      uVar12 = *(uint *)(plVar8 + 1);
      if (uVar12 == (*(uint *)((long)plVar8 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar8,4);
        uVar12 = *(uint *)(plVar8 + 1);
      }
      *(uint *)(plVar8 + 1) = uVar12 + 1;
      *(uint *)(*plVar8 + (long)(int)uVar12 * 4) = uVar20 + iVar18;
switchD_012d6257_caseD_0:
      return;
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
      pbVar17 = param_2 + 2;
      *(int *)((long)&local_78 + (ulong)(uVar12 - 0x60) * 4 + 4) = iVar18;
      goto LAB_012d62d8;
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
      pbVar17 = param_2 + 3;
      *(uint *)((long)&local_78 + (ulong)(uVar12 - 100) * 4 + 4) = iVar18 * 0x100 + uVar20;
      goto LAB_012d62d8;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
      pbVar17 = param_2 + 5;
      *(uint *)((long)&local_78 + (ulong)(uVar12 - 0x68) * 4 + 4) =
           uVar19 * 0x100 + uVar20 * 0x10000 + iVar18 * 0x1000000 + (uint)param_2[4];
LAB_012d62d8:
      uVar6 = local_78._4_4_;
      if (param_1 != (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78) {
        local_78 = *(undefined8 *)param_1;
        local_70 = *(undefined8 *)(param_1 + 8);
        local_68 = *(undefined8 *)(param_1 + 0x10);
      }
      local_78 = CONCAT44(uVar6,(int)local_78);
      uVar16 = (ulong)pbVar17[1];
      uVar12 = (uint)*pbVar17;
      param_2 = pbVar17;
      param_1 = (hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_78;
    }
    bVar14 = param_2[2];
    bVar4 = param_2[3];
    uVar15 = uVar16;
  }
switchD_012d6257_caseD_c:
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

