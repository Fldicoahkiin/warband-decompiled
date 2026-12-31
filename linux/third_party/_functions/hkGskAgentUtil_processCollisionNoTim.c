// hkGskAgentUtil_processCollisionNoTim(hkpAgent3Input const&, hkpAgentEntry*, void*, hkpGskCache&, hkpGskManifold&, hkVector4f&, int, hkpProcessCollisionOutput&)  Linux 0x12c3d30

/* hkGskAgentUtil_processCollisionNoTim(hkpAgent3Input const&, hkpAgentEntry*, void*, hkpGskCache&,
   hkpGskManifold&, hkVector4f&, int, hkpProcessCollisionOutput&) */

void hkGskAgentUtil_processCollisionNoTim
               (hkpAgent3Input *param_1,hkpAgentEntry *param_2,void *param_3,hkpGskCache *param_4,
               hkpGskManifold *param_5,hkVector4f *param_6,int param_7,
               hkpProcessCollisionOutput *param_8)

{
  hkpGskManifold hVar1;
  hkpGskManifold hVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  ushort uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  float *pfVar32;
  long lVar33;
  undefined8 *puVar34;
  uint uVar35;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  ulong local_1b8;
  undefined8 uStack_1b0;
  hkpAgent3Input *local_1a8;
  undefined8 local_1a0;
  long *local_198;
  long *local_190;
  undefined4 local_188;
  float local_178 [64];
  undefined8 local_78;
  undefined8 uStack_70;
  ulong local_68;
  ulong uStack_60;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined8 local_48;
  undefined8 local_40;
  
  local_198 = (long *)**(undefined8 **)param_1;
  local_190 = (long *)**(undefined8 **)(param_1 + 8);
  local_1a8 = param_1 + 0x30;
  local_1a0 = (*(undefined8 **)param_1)[2];
  local_188 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x10);
  *(byte *)((long)param_3 + 0xb) = *(byte *)((long)param_3 + 0xb) & 0xef;
  iVar29 = hkpGsk::getClosestPoint
                     ((GetClosesetPointInput *)&local_1a8,param_4,param_6,(hkVector4f *)&local_1c8);
  if (iVar29 == 1) {
    if (param_5[2] == (hkpGskManifold)0x0) {
      return;
    }
    goto LAB_012c3f6b;
  }
  local_1b8 = *(ulong *)param_6;
  uStack_1b0 = *(ulong *)(param_6 + 8);
  if (*(char *)((long)local_190 + 0xc) == '\x02') {
    iVar29 = (**(code **)(*local_190 + 0x78))
                       (local_190,param_4 + (ulong)(byte)param_4[8] * 2,param_4 + 9,&local_1c8,
                        *(undefined8 *)(*(long *)(param_1 + 8) + 0x10),local_198,
                        *(undefined8 *)(*(long *)param_1 + 0x10),&local_1b8);
LAB_012c40bf:
    if (iVar29 == 0) {
LAB_012c3f6b:
      hkGskManifold_cleanup(param_5,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_8 + 8));
      return;
    }
    if (iVar29 == 1) {
      *(byte *)((long)param_3 + 0xb) = *(byte *)((long)param_3 + 0xb) | 0x10;
    }
  }
  else if ((*(char *)((long)local_198 + 0xc) == '\x02') &&
          (*(char *)((long)local_198 + 0x1e) != '\x06')) {
    uStack_1b0._4_4_ = *(undefined4 *)(param_6 + 0xc);
    uStack_1b0._0_4_ = *(uint *)(param_6 + 8) ^ 0x80000000;
    local_1b8 = *(ulong *)param_6 ^ 0x8000000080000000;
    iVar29 = (**(code **)(*local_198 + 0x78))
                       (local_198,param_4,param_4 + 8,&local_1c8,
                        *(undefined8 *)(*(long *)param_1 + 0x10),local_190,
                        *(undefined8 *)(*(long *)(param_1 + 8) + 0x10),&local_1b8);
    local_1b8 = local_1b8 ^ 0x8000000080000000;
    uStack_1b0 = CONCAT44(uStack_1b0._4_4_,(uint)uStack_1b0) ^ 0x80000000;
    goto LAB_012c40bf;
  }
  uVar30 = hkGskManifold_doesPointExistAndResort(param_5,param_4);
  hVar1 = param_5[2];
  puVar3 = *(undefined8 **)param_8;
  uVar35 = uVar30 & 1;
  uVar30 = uVar30 & 2 | param_7;
  puVar34 = puVar3;
  if (uVar35 < (byte)hVar1) {
    local_50 = *(float *)(*(long *)(param_1 + 0x18) + 0x10);
    plVar4 = *(long **)(param_1 + 8);
    plVar5 = *(long **)param_1;
    plVar6 = (long *)*plVar5;
    plVar7 = (long *)*plVar4;
    local_58 = *(float *)(plVar6 + 3);
    local_54 = *(float *)(plVar7 + 3);
    local_4c = local_54 + local_58 + local_50;
    local_4c = local_4c * local_4c;
    local_78 = *(undefined8 *)param_6;
    uStack_70 = *(undefined8 *)(param_6 + 8);
    local_68 = local_1b8;
    uStack_60 = uStack_1b0;
    if (hVar1 != (hkpGskManifold)0x0) {
      (**(code **)(*plVar6 + 0x58))(plVar6,param_5 + (ulong)(byte)hVar1 * 8 + 4,*param_5,local_178);
      hVar2 = *param_5;
      pfVar32 = (float *)plVar5[2];
      iVar29 = (byte)hVar2 - 1;
      fVar9 = *pfVar32;
      fVar10 = pfVar32[1];
      fVar11 = pfVar32[2];
      fVar12 = pfVar32[3];
      fVar13 = pfVar32[4];
      fVar14 = pfVar32[5];
      fVar15 = pfVar32[6];
      fVar16 = pfVar32[7];
      fVar17 = pfVar32[8];
      fVar18 = pfVar32[9];
      fVar19 = pfVar32[10];
      fVar20 = pfVar32[0xb];
      fVar21 = pfVar32[0xc];
      fVar22 = pfVar32[0xd];
      fVar23 = pfVar32[0xe];
      fVar24 = pfVar32[0xf];
      lVar33 = (long)iVar29 << 4;
      do {
        iVar29 = iVar29 + -1;
        fVar25 = *(float *)((long)local_178 + lVar33);
        fVar26 = *(float *)((long)local_178 + lVar33 + 4);
        fVar27 = *(float *)((long)local_178 + lVar33 + 8);
        *(float *)((long)local_178 + lVar33) =
             fVar25 * fVar9 + fVar26 * fVar13 + fVar27 * fVar17 + fVar21;
        *(float *)((long)local_178 + lVar33 + 4) =
             fVar25 * fVar10 + fVar26 * fVar14 + fVar27 * fVar18 + fVar22;
        *(float *)((long)local_178 + lVar33 + 8) =
             fVar25 * fVar11 + fVar26 * fVar15 + fVar27 * fVar19 + fVar23;
        *(float *)((long)local_178 + lVar33 + 0xc) =
             fVar25 * fVar12 + fVar26 * fVar16 + fVar27 * fVar20 + fVar24;
        lVar33 = lVar33 + -0x10;
      } while (-1 < iVar29);
      (**(code **)(*plVar7 + 0x58))
                (plVar7,param_5 + (ulong)(byte)hVar1 * 8 + 4 + (ulong)(byte)hVar2 * 2,param_5[1],
                 local_178 + (long)(int)(uint)(byte)hVar2 * 4);
      pfVar32 = (float *)plVar4[2];
      fVar9 = *pfVar32;
      fVar10 = pfVar32[1];
      fVar11 = pfVar32[2];
      fVar12 = pfVar32[3];
      fVar13 = pfVar32[4];
      fVar14 = pfVar32[5];
      fVar15 = pfVar32[6];
      fVar16 = pfVar32[7];
      fVar17 = pfVar32[8];
      fVar18 = pfVar32[9];
      fVar19 = pfVar32[10];
      fVar20 = pfVar32[0xb];
      fVar21 = pfVar32[0xc];
      fVar22 = pfVar32[0xd];
      fVar23 = pfVar32[0xe];
      fVar24 = pfVar32[0xf];
      iVar29 = (byte)param_5[1] - 1;
      pfVar32 = local_178 + (long)(int)(uint)(byte)hVar2 * 4 + (long)iVar29 * 4;
      do {
        fVar25 = *pfVar32;
        fVar26 = pfVar32[1];
        fVar27 = pfVar32[2];
        *pfVar32 = fVar25 * fVar9 + fVar26 * fVar13 + fVar27 * fVar17 + fVar21;
        pfVar32[1] = fVar25 * fVar10 + fVar26 * fVar14 + fVar27 * fVar18 + fVar22;
        pfVar32[2] = fVar25 * fVar11 + fVar26 * fVar15 + fVar27 * fVar19 + fVar23;
        pfVar32[3] = fVar25 * fVar12 + fVar26 * fVar16 + fVar27 * fVar20 + fVar24;
        pfVar32 = pfVar32 + -4;
        iVar29 = iVar29 + -1;
      } while (-1 < iVar29);
      local_40 = 0;
      local_48 = 0;
    }
    uVar31 = hkGskManifold_verifyAndGetPoints
                       (param_5,local_178,uVar35,param_8,*(undefined8 *)(param_1 + 0x20));
    puVar34 = *(undefined8 **)param_8;
    uVar30 = uVar30 | uVar31;
  }
  *(undefined4 *)((long)puVar34 + 0x24) = 0;
  *puVar34 = local_1c8;
  puVar34[1] = uStack_1c0;
  puVar34[2] = local_1b8;
  puVar34[3] = uStack_1b0;
  if (uVar35 != 0) {
    *(uint *)(puVar34 + 4) = (uint)*(ushort *)(param_5 + 6);
    *(long *)param_8 = *(long *)param_8 + 0x30;
    goto LAB_012c3e6b;
  }
  lVar33 = *(long *)(param_1 + 0x18);
  pfVar32 = (float *)(*(long *)(lVar33 + 0x70) + 4);
  if ((uint)(byte)param_4[8] + (uint)(byte)param_4[9] != 4) {
    pfVar32 = (float *)(*(long *)(lVar33 + 0x70) + 8);
  }
  if ((*pfVar32 <= *(float *)(param_6 + 0xc)) && (uVar30 == 0)) goto LAB_012c3e6b;
  iVar29 = hkGskManifold_addPoint
                     (param_5,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8),lVar33,param_8,
                      param_4,puVar34,puVar3,*(undefined8 *)(param_1 + 0x20),
                      *(char *)(lVar33 + 0x88) != '\0');
  if (iVar29 != 4) {
    puVar34 = puVar3;
    if (iVar29 != 5) {
      if (iVar29 == 6) {
        *(long *)param_8 = *(long *)param_8 + -0x30;
      }
      else {
        puVar34 = puVar3 + (long)iVar29 * 6;
      }
    }
    goto LAB_012c3e6b;
  }
  if (*(int *)(puVar34 + 4) == 0xffff) {
    if ((*(long *)(param_8 + 0x3090) == 0) || (param_2 == (hkpAgentEntry *)0x0)) {
      uVar28 = (**(code **)(**(long **)(param_1 + 0x20) + 0x28))
                         (*(long **)(param_1 + 0x20),*(undefined8 *)param_1,
                          *(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),param_8,
                          param_4,puVar34);
      *(uint *)(puVar34 + 4) = (uint)uVar28;
      if (uVar28 == 0xffff) goto LAB_012c437c;
      *(ushort *)(param_5 + 6) = uVar28;
    }
    else {
      iVar29 = (**(code **)(**(long **)(param_1 + 0x20) + 0x30))(*(long **)(param_1 + 0x20),1);
      if (iVar29 != 0) {
LAB_012c437c:
        hkGskManifold_removePoint(param_5,0);
        puVar34 = puVar3;
        goto LAB_012c3e6b;
      }
      puVar8 = (ulong *)**(long **)(param_8 + 0x3090);
      **(long **)(param_8 + 0x3090) = (long)(puVar8 + 3);
      *puVar8 = (ulong)puVar34;
      puVar8[2] = (ulong)param_3;
      puVar8[1] = (ulong)param_2;
    }
  }
  *(long *)param_8 = *(long *)param_8 + 0x30;
LAB_012c3e6b:
  if ((*(long *)(param_8 + 0x3090) != 0) && (puVar34 < *(undefined8 **)param_8)) {
    **(ulong **)(*(long *)(param_8 + 0x3090) + 8) = (ulong)puVar34;
    *(long *)(*(long *)(param_8 + 0x3090) + 8) = *(long *)(*(long *)(param_8 + 0x3090) + 8) + 8;
  }
  return;
}

