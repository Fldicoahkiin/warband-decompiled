// FUN_100759ff0  macOS 0x100759ff0

void FUN_100759ff0(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  float *pfVar9;
  code *pcVar10;
  char cVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  float fVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 *puVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 local_270 [24];
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar5 = **(long **)(param_1 + 0x10);
  local_258 = *param_3;
  uStack_250 = param_3[1];
  local_248 = param_3[2];
  uStack_240 = param_3[3];
  puVar6 = *(undefined8 **)(param_1 + 0x38);
  puVar14 = param_2;
  puVar23 = param_2;
  if (puVar6 != param_2) {
    do {
      puVar13 = puVar14;
      if (puVar13 == (undefined8 *)0x0) {
        FUN_1007f0e10(local_270,local_238,0x200);
        FUN_1008177c0(local_270,"Parent hkpCdBody not found");
        iVar12 = FUN_100812210(0x68a784a,local_238,
                               "../../Physics2012/Internal/Collide/StaticCompound/hkpStaticCompoundShape_Internals.inl"
                               ,0x224);
        if (iVar12 != 0) {
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        FUN_1007f0eb0(local_270);
        puVar14 = *(undefined8 **)(param_1 + 0x38);
        goto LAB_10075a0c2;
      }
      puVar14 = (undefined8 *)puVar13[3];
      puVar23 = puVar13;
    } while ((undefined8 *)puVar13[3] != puVar6);
    puVar14 = puVar6;
  }
LAB_10075a0c2:
  uVar19 = 0;
  if (*(uint *)(puVar23 + 1) != 0xffffffff) {
    uVar19 = *(uint *)(puVar23 + 1);
  }
  uVar17 = *(int *)(param_1 + 0x18) << (*(byte *)(lVar5 + 0x28) & 0x1f) | uVar19;
  *puVar14 = *puVar23;
  *(uint *)(puVar14 + 1) = uVar17;
  puVar6 = *(undefined8 **)(param_1 + 0x38);
  puVar23[3] = puVar6[3];
  puVar23[2] = puVar6[2];
  uVar7 = *puVar6;
  puVar23[1] = puVar6[1];
  *puVar23 = uVar7;
  plVar8 = *(long **)(param_1 + 0x10);
  puVar6 = (undefined8 *)plVar8[7];
  if (puVar6 != (undefined8 *)0x0) {
    cVar11 = (**(code **)*puVar6)(puVar6,plVar8 + 2,*plVar8 + 0x20,uVar17);
    if (cVar11 == '\0') goto LAB_10075a55c;
  }
  if (*(char *)(param_1 + 0x28) == '\0') goto LAB_10075a1a1;
  lVar15 = *(long *)(param_1 + 0x20);
  uVar4 = *(uint *)(lVar15 + 0xc);
  if ((uVar4 & 0x10) != 0) goto LAB_10075a55c;
  if (uVar19 < 0x25) {
    if ((uVar4 & 0x20) != 0) {
      if (uVar19 < 0xd) {
        bVar18 = (char)uVar19 + 0xb;
      }
      else {
        lVar15 = lVar15 + 0x20;
        bVar18 = (char)uVar19 - 0xd;
      }
      bVar18 = (1 << (bVar18 & 0x1f) & *(uint *)(lVar15 + 0xc) & 0xc0ffffff) == 0;
LAB_10075a199:
      if (bVar18 == 0) goto LAB_10075a55c;
    }
  }
  else if ((uVar4 & 0x40) != 0) {
    bVar18 = FUN_1007884c0(lVar5 + 0x50,uVar17);
    bVar18 = bVar18 ^ 1;
    goto LAB_10075a199;
  }
LAB_10075a1a1:
  if (*(char *)(param_1 + 0x29) != '\0') {
    lVar5 = *(long *)(param_1 + 0x20);
    fVar24 = *(float *)(lVar5 + 0x10);
    fVar1 = *(float *)(lVar5 + 0x14);
    fVar2 = *(float *)(lVar5 + 0x18);
    fVar3 = *(float *)(lVar5 + 0x1c);
    fVar16 = *(float *)(lVar5 + 0x20);
    fVar25 = *(float *)(lVar5 + 0x24);
    fVar26 = *(float *)(lVar5 + 0x28);
    pfVar9 = (float *)param_2[2];
    fVar20 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                    0x7f000000U - (int)fVar16);
    fVar21 = (float)((int)((int)fVar25 + 0x7f800000U ^ (uint)fVar25) >> 0x1f &
                    0x7f000000U - (int)fVar25);
    fVar22 = (float)((int)((int)fVar26 + 0x7f800000U ^ (uint)fVar26) >> 0x1f &
                    0x7f000000U - (int)fVar26);
    fVar20 = (2.0 - fVar16 * fVar20) * fVar20;
    fVar21 = (2.0 - fVar25 * fVar21) * fVar21;
    fVar22 = (2.0 - fVar26 * fVar22) * fVar22;
    fVar20 = (2.0 - fVar16 * fVar20) * fVar20;
    fVar21 = (2.0 - fVar25 * fVar21) * fVar21;
    fVar22 = (2.0 - fVar26 * fVar22) * fVar22;
    fVar20 = (pfVar9[2] * (float)uStack_250 +
             pfVar9[1] * local_258._4_4_ + *pfVar9 * (float)local_258) *
             (2.0 - fVar16 * fVar20) * fVar20;
    fVar21 = (pfVar9[6] * (float)uStack_250 +
             pfVar9[5] * local_258._4_4_ + pfVar9[4] * (float)local_258) *
             (2.0 - fVar25 * fVar21) * fVar21;
    fVar26 = ((float)uStack_250 * pfVar9[10] +
             local_258._4_4_ * pfVar9[9] + (float)local_258 * pfVar9[8]) *
             (2.0 - fVar26 * fVar22) * fVar22;
    fVar25 = fVar26 * fVar26 + fVar21 * fVar21 + fVar20 * fVar20;
    fVar16 = 0.0;
    if (0.0 < fVar25) {
      fVar22 = fVar25 * 0.5;
      fVar16 = (float)(0x5f375a86U - ((int)fVar25 >> 1) & (int)fVar25 + 0x7f800000 >> 0x1f);
      fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar22 * fVar16;
      fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar22 * fVar16;
      fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar22 * fVar16;
    }
    fVar20 = fVar16 * fVar20;
    fVar21 = fVar16 * fVar21;
    fVar16 = fVar16 * fVar26;
    fVar25 = fVar3 * fVar3 - 0.5;
    fVar27 = fVar2 * fVar16 + fVar1 * fVar21 + fVar24 * fVar20;
    fVar26 = fVar3 * (fVar1 * fVar16 - fVar2 * fVar21) + fVar24 * fVar27 + fVar25 * fVar20;
    fVar22 = fVar3 * (fVar2 * fVar20 - fVar16 * fVar24) +
             (float)((ulong)*(undefined8 *)(lVar5 + 0x10) >> 0x20) * fVar27 + fVar25 * fVar21;
    fVar24 = fVar3 * (fVar24 * fVar21 - fVar1 * fVar20) + fVar2 * fVar27 + fVar25 * fVar16;
    fVar26 = fVar26 + fVar26;
    fVar22 = fVar22 + fVar22;
    fVar24 = fVar24 + fVar24;
    pfVar9 = (float *)param_2[2];
    local_258 = CONCAT44(pfVar9[9] * fVar24 + pfVar9[5] * fVar22 + pfVar9[1] * fVar26,
                         pfVar9[8] * fVar24 + pfVar9[4] * fVar22 + *pfVar9 * fVar26);
    uStack_250 = CONCAT44(fVar24 * pfVar9[0xb] + fVar22 * pfVar9[7] + pfVar9[3] * fVar26,
                          pfVar9[10] * fVar24 + pfVar9[6] * fVar22 + pfVar9[2] * fVar26);
  }
  (**(code **)**(undefined8 **)(param_1 + 0x30))
            (*(undefined8 **)(param_1 + 0x30),param_2,&local_258);
LAB_10075a55c:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

